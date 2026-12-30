/* FILE:        note_create.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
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
    struct NoteCreateData : BaseCmdData
    {
    }; /* End of 'NoteCreateData' struct */

    class CmdNoteCreate : ICommand
    {
    private:
    public:
      /* Virtual function to deploy some command
       * ARGUMENTS:
       *    - Base command data:
       *        const BaseCmdData &Data;
       * RETURNS: None.
       */
      void DeployCommand( const BaseCmdData &Data ) override
      {
      } /* End of 'core::handlers_sync_command::DeployCommand' function */
    }; /* End of 'CmdNoteCreate' class */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namespace */

/* End of 'note_create.cpp' FILE */