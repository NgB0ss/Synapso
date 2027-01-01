/* FILE:        commands_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 01.01.2027
 * PURPOSE:     Note application project.
 *              Core.
 *              Handler sync command component.
 *              Self-registration.
 *              Commands interface module.
 *              Header file.
 */

#ifndef _command_interface_h__
#define _command_interface_h__

#include "commands_def.h"

// Main buisness logic namespace
namespace core
{
  // Module namespace
  namespace handlers_sync_command
  {
    // Interface of each command 
    class ICommand
    {
    private:
    public:
      /* Virtual function to deploy some command
       * ARGUMENTS:
       *    - Base command data:
       *        const DefCmdData &Data;
       * RETURNS: None.
       */
      virtual void DeployCommand( const DefCmdData &Data ) = 0;

      /* Virtual destructor 
       * ARGUMENTS: None.
       */
      virtual ~ICommand( void ) = default;
    }; /* End of 'IAdapter' class */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namepsace */

#endif /* _commands_interface_h__ */

/* END OF 'commands_interface.h' FILE */