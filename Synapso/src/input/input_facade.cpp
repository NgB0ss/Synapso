/* FILE:        input_facade.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 29.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Input facade.
 *              Source file.
 */

#include "input_facade.h"

/* Function to build event or comand by user action
 * ARGUMENTS: None.
 * RETURNS:
 */
void input::Facade::Deploy( void )
{
  parsers::Action Act; // = controller(...);
  parsers::Parser Parser;

  Parser.Parsing(Act);

  // Call command dispatcher
} /* End of '' function */

/* END OF 'input_facade.cpp' FILE */