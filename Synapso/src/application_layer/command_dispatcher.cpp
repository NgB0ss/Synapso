/* FILE:        command_dispatcher.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 01.01.2027
 * PURPOSE:     Note application project.
 *              Application layer module.
 *              Command dispatcher
 *              Source file.
 */

#include "command_dispatcher.h"
#include "core/handlers_synchronized_command/self_registration/commands_pool.h"

/* Function to dispatch command to msg bus or sync handlers 
 * ARGUMENTS:
 *   - Parsered command:
 *       const input::parsers::ParsedCommand &Cmd;
 * RETURNS: None.
 */
void app_layer::CommandDispatcher::Dispatch( const input::parsers::ParsedCommand &Cmd )
{
  core::handlers_sync_command::CommandId CmdId(Cmd.CmdName);

  // If command contains in command pool
  if (core::handlers_sync_command::CommandsPool::Instanse().Contains(CmdId))
  {
    core::handlers_sync_command::CommandsPool::Instanse().GetCommandById(CmdId).DeployCommand(Cmd.Data);
  }
  else // Push command to message bus
  {
  }
} /* End of 'app_layer::CommandDispatcher::Dispatch' function */

/* END OF 'command_dispatcher.cpp' FILE */