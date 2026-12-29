/* FILE:        command_dispatcher.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 29.12.2026
 * PURPOSE:     Note application project.
 *              Application layer module.
 *              Command dispatcher
 *              Header file.
 */

#ifndef __command_dispatcher_h_
#define __command_dispatcher_h_

#include "input/parser/parser.h"

namespace app_layer
{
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