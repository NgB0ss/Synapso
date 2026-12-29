/* FILE:        parsers_def.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Self-registration.
 *              Default parsers types.
 *              Header file.
 */

#ifndef __parsers_def_h_
#define __parsers_def_h_

#include <string>
#include "core/types/self_registration/types_def.h"

namespace input
{
  namespace parsers
  {
    // Struct that app get from controller
    struct Action
    {
      std::string Kind;  // Type of action that make user
      core::types::IdTypeNote TypeId; // Id of type note to make action
      std::string Data;  // Data that we get from controller to provide this action
    }; /* End of 'Action' struct */

    // Common types of command that can complete domain
    enum class KindCommand
    {
      Note,   // Note command
      Graph,  // Graph command
      Vault   // Vault command
    }; /* End of 'KindCommand' enum class */

    // Command that we get after parsing
    struct ParsedCommand
    {
      KindCommand KindCmd;  // Kind of command that we parsed
      // Data of note
    }; /* End of 'ParsedCommand' struct */
  } /* End of 'parsers' namespace */
} /* End of 'input' namespace */


#endif /* __parsers_def_h_ */

/* END OF 'parsers_def.h' FILE */