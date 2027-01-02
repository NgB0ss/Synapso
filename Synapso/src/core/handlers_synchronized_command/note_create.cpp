/* FILE:        note_create.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 02.01.2027
 * PURPOSE:     Note application project.
 *              Core.
 *              Handlers sync command.
 *              Realization.
 *              Source file.
 */

#include "self_registration/commands_registry.h"

// Main buisness logic namespace
namespace core
{
  // Main module namespace 
  namespace handlers_sync_command
  {
    class CmdNoteCreate : ICommand
    {
    private:
      struct DataNoteCreate
      {
      }; /* End of 'DataNoteCreate' struct */

      DataNoteCreate ParseData( const DefCmdData &Data )
      {
      } /* End of 'core::handlers_sync_command::CmdNotCreate::ParseData' function */

    public:
      /* Virtual function to deploy some command
       * ARGUMENTS:
       *    - Base command data:
       *        const DefCmdData &Data;
       * RETURNS: None.
       */
      void DeployCommand( const DefCmdData &Data ) override
      {
        DataNoteCreate CmdData = ParseData(Data);

        // Deploy command
      } /* End of 'core::handlers_sync_command::CmdNoteCreate::DeployCommand' function */
    }; /* End of 'CmdNoteCreate' class */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namespace */

/* End of 'note_create.cpp' FILE */