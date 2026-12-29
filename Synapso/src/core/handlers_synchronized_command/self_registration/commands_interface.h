/* FILE:        commands_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 30.12.2026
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
    // Base struct that will translate in ard's to ICommand
    struct BaseCmdData
    {
      /* Virtual destructor 
       * ARGUMENTS: None.
       */
      virtual ~BaseCmdData( void ) = default;
    }; /* End of 'BaseCmdData' struct */

    // Interface of each command 
    class ICommand
    {
    private:
    public:
      /* Virtual function to deploy some command
       * ARGUMENTS:
       *    - Base command data:
       *        const BaseCmdData &Data;
       * RETURNS: None.
       */
      virtual void DeployCommand( const BaseCmdData &Data ) = 0;

      /* Virtual destructor 
       * ARGUMENTS: None.
       */
      virtual ~ICommand( void ) = default;
    }; /* End of 'IAdapter' class */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namepsace */

#endif /* _commands_interface_h__ */

/* END OF 'commands_interface.h' FILE */