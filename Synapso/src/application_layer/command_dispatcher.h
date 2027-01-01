/* FILE:        command_dispatcher.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 01.01.2027
 * PURPOSE:     Note application project.
 *              Application layer module.
 *              Command dispatcher
 *              Header file.
 */

#ifndef __command_dispatcher_h_
#define __command_dispatcher_h_

#include "input/parser/parser.h"
#include "core/handlers_synchronized_command/self_registration/commands_pool.h"

namespace app_layer
{
  // App-layer data struct to translate it to handlers
  struct DataCmd : core::handlers_sync_command::DefCmdData
  {

  }; /* End of 'DataCmd' struct */

  class CommandDispatcher
  {
  private:
  public:
    /* Function to dispatch command to msg bus or sync handlers 
     * ARGUMENTS:
     *   - Parsered command:
     *       const input::parsers::ParsedCommand &Cmd;
     * RETURNS: None.
     */
    void Dispatch( const input::parsers::ParsedCommand &Cmd );
  }; /* End of 'CommandDispatcher' class */
} /* End of 'app_layer' namespace */

#endif /* __command_dispatcher_h_ */

/* END OF 'command_dispatcher.h' FILE */