/* FILE:        input_facade.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Input facade.
 *              Header file.
 */

#ifndef __input_facade_h_
#define __input_facade_h_

#include "parser/parser_realizations/self_registration/"

namespace input
{
  class Facade
  {
  private:
  public:
    /* Function to build event or comand by user action
     * ARGUMENTS: None.
     * RETURNS:
     */
    void Deploy( void );
  }; /* End of 'Facade' class */
} /* End of 'input' namespace */

#endif /* __input_facade_h_ */

/* END OF 'input_facade.h' FILE */