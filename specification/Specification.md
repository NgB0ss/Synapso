-приложение заметок, которые будут поддерживать любые форматы, базовые форматы:
- видео
- аудио
- `.md`
- файлы исходного кода
- истории переписок с LLM (обработанный '.json', или ссылка на чат (зависит от пользователя (?)))
	- Дополнительно:
		- хранилища из обсидиана
# Architecture && design

## Architecture
### Actors
1. Пользователь: использует synapso по его прямому назначению - хранит там файлы, читает их, ставит зависимости от 1 к другому и тому подобное. Пользователь подключает плагины комьюнити на свой страх и риск. Может как подключать, так и удалять обновлять плагины (обновлять, в плане, как скачивать новую версию). 
2. Разработчик плагинов комьюнити: пользуется API, вытащенным наружу архитектуры synapso. Распространяет свои плагины. Плагинам комьюнити строго запрещено выходить в сеть, запрещено удалять заметки, запрещено изменять заметки. Контролируется средой исполнения (песочница, где нет доступа к сети и тп. только локально)
3. Разработчик плагинов self-developping: нет запретов в написании плагинов в виде ограничений, как у разработчиков плагинов комьюнити - доступ к сети, все остальное все еще запрещено (то же самое, что и у комьюнити разрабботчиков). Будут разрабатываться, как и обычный код - создание - отладка - ревью - прод.

### Use-cases
1. Выбор места хранилища (локально)
2. Создать заметку из любого файла указанного в перечне
	1. Создать видео заметку (сгенерировать транскрипцию)
	2. Создать аудио заметку (сгенерировать транскрипцию)
	3. Создать '.md' заметку
	4. Создать заметку с исходным кодом
	5. Создать заметку из чата с LLM
3. Создать ссылочную связь между заметками
4. Поиск заметок
	1. Поиск по хеш-тэгам
	2. Поиск по названию
	3. Поиск по пути
	4. Поиск по связности
		1. Поиск того, что ссылается на эту заметку
		2. Поиск того, на что ссылается эта заметка
5. Цитирование
	1. Процитировать заметку
	2. Поиск цитаты в заметке из другой заметки
	3. Поиск по цитате по всем заметкам
6. Изменить заметку из любого файла указанного в перечне (кроме LLM)
	1. Изменить '.md' заметку
	2. Изменить заметку с исходным кодом
	3. ЗАМЕНИТЬ видео заметку (с текстом, который был сгенерирован до обновления плагина)
	4. ЗАМЕНИТЬ аудио заметку (с текстом, который был сгенерирован до обновления плагина)
7. Перегенерация транскрипции
	1. После обновления плагина
	2. После изменения исходного файла
8. Перекомпиляция ссылок (по согласию пользователя)
	1. После изменения транскрипта (по тайм-кодам)
	2. После обновления плагина транскрипции
9. Удалить заметку из любого файла указанного в перечне
10. Достать заметку из корзины
11. Прочитать уже написанную до этого заметку
	1. Посмотреть видео (+ транскрипция видео)
	2. Прослушать аудио (+ транскрипция аудио)
	3. Просмотреть '.md' заметку
	4. Просмотреть заметку с исходным кодом
	5. Просмотреть заметку из чата с LLM
12. Получить транскрипцию аудио/видео формата
	1. Получить транскрипцию аудио формата
	2. Получить транскрипцию видео формата
13. Работа с плагинами
	1. Импортировать плагин
	2. Подключить плагин
	3. Обновить плагин
	4. Отключить плагин
	5. Удалить плагин
14. Изменения, связанные с обновлением плагинов транскрипции
	1. Пометить устаревшие транскрипции и изменить их (по согласию пользователя)
15. ***Дополнительно:***
	1. Если буду делать SynapsoSync, то: авторизация, регистрация, смена пароля.

### Components + starts in modules
***Что будет бизнес-логикой в этом проекте? - построение графа заметок, интерпретирование ссылок в графические зависимости, получение транскрипции видео/аудио, цитирования***.

`Note: думаю буду пользоваться MVC`
#### Какие вообще будут компоненты (плоский список)
1. Command dispatcher
2. Presentetor notes
3. Presentator references
4. Plugins checker && Apply
5. Transcriptions audio/video notes
6. Transcriptions audio/video notes engine
7. Vault notes 
8. Vault references && quote
9. Vault transcriptions
10. Graph compiler
11. Parser 
12. Output
	1. Модуль вывода графических связей (ссылки + цитаты, after presentator)
		1. Модули - На каждом типе устройства (телефон/пк + возможно Linux/Wndws/Anroid)
	2. Модуль вывода той или иной заметки (view, after presentator)
		1. Модули - На каждой ОП (Andoid, Linux/Windows)
13. Controller input
	1. Модули - на каждой ОП (Android, Linux/Wndws)
14. API
15. Message buss
16. Input facade
```
Note: API - не монолит, либо один компонент с проверкой прав, либо два разных фассада.
```
#### Как они будут между собой связаны (+ архитектурные границы)
![[Pasted image 20261211173155.png]]


### Modules (without dependency)
Modules to every component:
1. Command dispatcher (router sinchrone/asinchrone):
	1. Command dispatcher 
2. Presentetor notes (have shared data with vault node):
	1. Presentator `<interface>`, inheritance `<abstraction>`
	2. Presentator `<abstraction>`
		1. Presentator `.md`
		2. Presentator video
		3. Presentator audio
		4. Presentator code
		5. Presentator chat files
3. Presentator references:
	1. Presentator references & quote
4. Plugins checker && Apply:
	1. Plugin `<abstraction>`
		1. Plugins checker rights
		2. Plugins check new version
		3. Plugins downloader
		4. Plugin applier
5. Transcriptions audio/video notes:
	1. Getter audio from video
	2. Transcriptor audio
6. Transcriptions audio/video notes engine:
	1. Transcriptor engine
7. Vault notes (have shared data types with presentator):
	1. Vault notes
8. Vault references && quote:
	1. Vault references && quote, , inheritance graph compiler `<interface>`
9. Vault transcriptions:
	1. Vault transcriptions
10. Graph compiler:
	1. Graph compiler
	2. Graph compiler `<interface>`
11. Parser:
	1. Parser
	2. Parser `<interface>`
12. Output:
	1. Output `<abstraction>`, inheritance presentator node `<interface>`, know about plugin applier:
		1. Graph output `<abstraction>`
		2. Text output `<abstraction>`
			1. Android output, inheritance `<abstraction>`
			2. Linux output, inheritance `<abstraction>`
			3. Windows output (MVP), inheritance `<abstraction>`
13. Controller input:
	1. Input `<abstraction>`, inheritance parser `<interface>`
		1. Android input, inheritance `<abstraction>`
		2. Linux input, inheritance `<abstraction>`
		3. Windows input (MVP), inheritance `<abstraction>`
14. API:
	1. Authorization module, inheritance plugin checker `<interface>`
	2. Read module
	3. Send command module (plugin cant write in vault (read-only to plugin))
15. Message buss:
	1. Message buss (MVP)
16. Input facade:
	1. Input facade (MVP)

### Modules dependency


---
## Design

---