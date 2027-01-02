/* FILE:        commands_pool.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 01.01.2027
 * PURPOSE:     Note application project.
 *              Core.
 *              Handler sync command component.
 *              Self-registration.
 *              Commands pool module.
 *              Header file.
 */

#ifndef _command_pool_h__
#define _command_pool_h__

#include "commands_interface.h"
#include <map>
#include <memory>

// Main buisness logic namespace
namespace core
{
  // Module namespace
  namespace handlers_sync_command
  {
    // Command pool to save all registred pool
    class CommandsPool
    {
    private:
      // Map that:
      // key = cmdID, 
      // value = handler class (unique_ptr)
      std::map<CommandId, std::unique_ptr<ICommand>> IdToCmd; 

      /* Make default ctor private */
      CommandsPool( void ) = default;

      /* Make default dtor private */
      ~CommandsPool( void ) = default;

    public:
      /* Function that realize meyers singleton 
       * ARGUMENTS: None.
       * RETURNS:
       *   (CommandPool &) Static var - pool.
       */
      static CommandsPool& Instanse( void )
      {
        static CommandsPool Pool;
        return Pool;
      } /* End of 'core::handlers_sync_command::Instanse' function */

      /* Function to add new handler command to pool 
       * ARGUMENTS:
       *   - Command id to add new handler:
       *       const CommandId &IdCmd;
       *   - Unique pointer to add new command:
       *       const std::unique_ptr<ICommand> Command;
       * RETURNS: None.
       */
      void AddNewCommand( const CommandId &IdCmd, std::unique_ptr<ICommand> Command )
      {
        IdToCmd[IdCmd] = std::move(Command);
      } /* End of 'core::handlers_sync_command::AddNewCommand' function */

      /* Function to get command from pool 
       * ARGUMENTS:
       *   - Command id to get command class:
       *       const CommandId &IdCmd;
       * RETRUNS:
       *   (ICommand &) Reference to command class.
       */
      ICommand& GetCommandById( const CommandId &IdCmd )
      {
        // Maybe here need throw(err), if cmd is not find
        return *IdToCmd.at(IdCmd);
      } /* End of 'core::handlers_sync_command::GetCommandById' function */

      /* Function to check is that command exist in pool or not
       * ARGUMENTS:
       *   - Command id to check is that exist:
       *       const CommandId &IdCmd;
       * RETURNS:
       *   (bool) Is command exist or not.
       */
      bool Contains( const CommandId &IdCmd )
      {
        return IdToCmd.contains(IdCmd);
      } /* End of 'core::handlers_sync_command::Contains' function */

      /****** Delete each copy ctor ******/
      CommandsPool( const CommandsPool& ) = delete;
      CommandsPool( CommandsPool&& ) = delete;
      CommandsPool& operator=( const CommandsPool& ) = delete;
      CommandsPool& operator=( CommandsPool&& ) = delete;
    }; /* End of 'CommandsPool' class */
  } /* End of 'handlers_sync_command' namespace */
} /* End of 'core' namepsace */

#endif /* _commands_pool_h__ */

/* END OF 'commands_pool.h' FILE */