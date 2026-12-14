```
src\
  input\
    input_facade.cpp <- use parser, and controllers, send values to cmd dispatcher
    controllers\
      input_def.h <- inheritance parser interface
      def_input\
        mp3_input_def.h
        mp4_input_def.h
        md_input_def.h
        code_input_def.h
        json_input_def.h
      android\
        anrd_mp3_input_def.h
        anrd_mp4_input_def.h
        anrd_md_input_def.h
        anrd_code_input_def.h
        anrd_json_input_def.h
      linux\
        linx_mp3_input_def.h
        linx_mp4_input_def.h
        linx_md_input_def.h
        linx_code_input_def.h
        linx_json_input_def.h
      windows\  (MVP)
        wind_mp3_input_def.h
        wind_mp4_input_def.h
        wind_md_input_def.h
        wind_code_input_def.h
        wind_json_input_def.h
    parser\
      parser_interface.h
      parser.h
      parser.cpp
  
  application_layer\
    command_dispatcher.h
    command_dispatcher.cpp
  
  core\
    hadlers_sync_command\
      self_reg\
        command_pool.h
        command_registry.h
        command_registry.cpp
      note_create.cpp
      note_delete.cpp
      ...
    types\
      types_pool.h
      type_registry.h
      type_regisrty.cpp
	message_bus\
	  message_bus.h
	  message_bus.cpp
	plugins_executor\
	  plugins_checker.h
	  plugins_checker.cpp
	  plugin_apply.h
	  plugin_apply.cpp
	  plugin_download.h
	  plugin_download.cpp
	  def_plugin.h <- <interface>, that need relise every plugin
	graph_compiler\
	  graph_compiler.h
	  graph_compiler.cpp  
	  def_refs.h <- <interface> of graph compiler
	video_transcriptions\
	  video_parser.h
	  audio_parser.h <- interface, that call audio tr-tor engine
  
  vaults\
    def_vault_gateway.h
	vault_transcriptions\
	  transcs_vault_gateway.h
	  transcs_vault_gateway.cpp
	vault_plugins\
	  plugins_vault_gateway.h
	  plugins_vault_gateway.cpp
	vault_notes\
	  nots_vault_gateway.h
	  nots_vault_gateway.cpp
	vault_references\
	  refs_vault_gateway.h
	  refs_vault_gateway.cpp
    
  output\
    presentetor_node\
	    presentator_def.h <- def contract (<interface>)
	    presentator_md.h
	    presentator_code.h
	    presentator_mp3.h (audio tupe)
	    presentator_mp4.h (video type)
	    ... <- other types of node presenter
    presentator_reference\
	    presentrator_ref.h
	    presentator_ref.cpp
    output\
      output_graph_def.h <- def contract to graph output(<interface>)
      output_text_def.h <- def contract to text output(<interface>)
      android\
	    output_graph_andr.h
	    output_text_andr.h
      linux\
        output_graph_linx.h
        output_text_linx.h
      windows\
        output_graph_wind.h
        output_text_wind.h
  main.cpp <- init system, and start process
```

Заметка: нужно решить, куда подключать сторонний движок по парсу аудио, но точно не в ядро, ибо тогда это будет программа-микроконтроллер.
Заметки - стоит вернуться к компонентам и модулям и продумать зависимости от пула типов заметок, дабы потом не писать костыли в коде.