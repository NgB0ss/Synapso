```
src\
  input\
    input_facade.cpp <- use parser, and controllers, send values to cmd dispatcher
    controllers\
      def_input\
        input.h
        input_note.cpp
        input_graphics.cpp
      android\
        android_input.h
        android_input_note.cpp
        android_input_graphics.cpp
      linux\
        linux_input.h
        linux_input_note.cpp
        linux_input_graphics.cpp
      windows\  (MVP)
        windows_input.h
        windows_input_note.cpp
        windows_input_graphics.cpp
    parser\
      parser_interface.h
      parser.h
      parser.cpp
      parsers_realization\
        mp3_parser_realization.cpp <- realization interface of parser notes
        mp4_parser_realization.cpp
        md_parser_realization.cpp
        ...
  
  application_layer\
    command_dispatcher.h
    command_dispatcher.cpp

  audio_parser_engine\
    include_audio_parser.h <- here, include someone parser audio engine
    audio_parser_interface.cpp <- realization interface of vieo/audion tr-tor
    
  API\  (After make MVP version, i think)
    rights_checker.h
    rights_checker.cpp
    plugins_module\
      synapso_API.h <- consalidation of API header file
      synapso_read.h
      synapso_read.cpp
      synapso_send_command.h
      synapso_send_command.cpp
    
    
  
  core\
    handlers_sync_command\
      self_reg\
        command_pool.h
        command_registry.h
        command_registry.cpp
      note_create.cpp
      note_delete.cpp
      ...
    types\
      self_registration\
        types_pool.h
        type_registry.h
        type_registry.cpp
      default.cpp
      md.cpp
      code.cpp
      ...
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
	  plugin_interface.h <- <interface>, that need relise every plugin
	graph_compiler\
	  graph_compiler.h
	  graph_compiler.cpp  
	  refrence_interface.h <- <interface> of graph compiler
	video_transcriptions\
	  video_parser.h
	  audio_parser.h <- interface, that call audio tr-tor engine
  
  vaults\
    def_vault_gateway.h
	vault_transcriptions\
	  transcriptions_vault_gateway.h
	  transcriptions_vault_gateway.cpp
	vault_plugins\
	  plugins_vault_gateway.h
	  plugins_vault_gateway.cpp
	vault_notes\
	  notes_vault_gateway.h
	  notes_vault_gateway.cpp
	vault_references\
	  reference_vault_gateway.h
	  reference_vault_gateway.cpp
    
  view\
    presentetor_node\
      presentator_interface.h
      presentator_choose (?) <- not added in prjct today
      presentators_realization_\
	    presentator_md.cpp
	    presentator_code.cpp
	    presentator_mp3.cpp (audio type)
	    presentator_mp4.cpp (video type)
	    ... <- other types of note presenter
    presentator_reference\
	    presentator_ref.h
	    presentator_ref.cpp
    output\
      output_graph_def.h <- def contract to graph output(<interface>)
      output_text_def.h <- def contract to text output(<interface>)
      android\
	    output_graph_andr.h
	    output_graph_andr.cpp
	    output_text_andr.h
	    output_text_andr.cpp
      linux\
        output_graph_linx.h
        output_graph_linx.cpp
        output_text_linx.h
        output_text_linx.cpp
      windows\
        output_graph_wind.h
        output_graph_wind.cpp
        output_text_wind.h
        output_text_wind.cpp
  main.cpp <- init system, and start process
```

Заметка: нужно решить, куда подключать сторонний движок по парсу аудио, но точно не в ядро, ибо тогда это будет программа-микроконтроллер.
Заметки: что там по поводу API и эндпоинтов.