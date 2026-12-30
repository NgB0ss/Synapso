/* FILE:        commands_registry.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 30.12.2026
 * PURPOSE:     Note application project.
 *              Core.
 *              Handler sync command component.
 *              Self-registration.
 *              Commands registry module.
 *              Header file.
 */

#ifndef _command_registry_h__
#define _command_registry_h__

#include "commands_pool.h"

// Main buisness logic namespace
namespace core
{
  // Module namespace
  namespace handlers_sync_command
  {
    class RegistratorCommands
    {
    private:
    public:
      /* Default ctor
       * ARGUMENTS:
       *   - Command id to add to map:
       *       const CommandId &CmdId;
       *   - Command to reg:
       *       std::unique_ptr<ICommand> Cmd;
       */
      RegistratorCommands( const CommandId &CmdId, std::unique_ptr<ICommand> Cmd )
      {
        CommandsPool::Instanse().AddNewCommand(CmdId, std::move(Cmd));
      } /* End of 'core::handlers_sync_command::RegistratorCommands' function */
    }; /* End of 'RegistratorCommands' class */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namepsace */

/* Macro command registration
 * ARGUMENTS:
 *   - Command id;
 *   - Command;
 */
#define COMMAND_REGISTRATION( CmdId, Command ) \
  static core::handlers_sync_command::RegistratorCommands(CmdId, std::make_unique<Command>());

#endif /* _commands_registry_h__ */

/* END OF 'commands_registry.h' FILE */