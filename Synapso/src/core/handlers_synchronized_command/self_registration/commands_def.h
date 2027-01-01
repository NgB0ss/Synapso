/* FILE:        commands_def.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 01.01.2027
 * PURPOSE:     Note application project.
 *              Core.
 *              Handler sync command component.
 *              Self-registration.
 *              Commands def module.
 *              Header file.
 */

#ifndef _command_def_h__
#define _command_def_h__

#include <string>
#include <vector>
#include <variant>
#include "core/types/note_id.h"

// Main buisness logic namespace
namespace core
{
  // Module namespace
  namespace handlers_sync_command
  {
    // Binary data struct
    struct Blob
    {
      std::vector<uint8_t> Bytes;  // Bytes in blob
    }; /* End of 'Blob' struct */

    struct MetaData
    {
      std::vector<std::string> Data;  // Meta data in strings
    }; /* End of 'MetaData' struct */

    // Data that translate parser to parsed command
    struct DefCmdData
    {
      core::types::NoteId IdNote;  // Note id to make command 
      std::variant<Blob, MetaData> Data; // Variant by data's
    }; /* End of 'DefCmdData' struct */

    // Struct - wrapper, key to map pool
    struct CommandId
    {
      std::string Name;

      /* Default struct ctor
       * ARGUMENTS:
       *   - Command name:
       *       const std::string &CmdName
       */
      CommandId( const std::string &CmdName )
      {
        Name = CmdName;
      } /* End of 'core::handlers_sync_command::CommandId' function */

      /* Define spaceship to struct */
      auto operator<=>(const CommandId&) const = default;


    }; /* End of 'CommandId' struct */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namepsace */

#endif /* _commands_def_h__ */

/* END OF 'commands_def.h' FILE */