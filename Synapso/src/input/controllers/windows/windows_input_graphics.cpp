/* FILE:        windows_input_graphics.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 19.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Windows controller.
 *              Graphics controller.
 */

#include "windows_input.h"

/* Virtual function, that push actions to list of input actions 
 * ARGUMENTS:
 *   - Structure of graphics input:
 *       const GraphicsInputAction &Action;
 * RETURN:
 *   (int) Code of result functions.
 */
int input::WindowsInputController::PushGraphicsAction( const GraphicsInputAction &Action )
{
  return 0;
} /* End of 'input::WindowsInputController::PushGraphicsAction' function */

/* Virtual function, that get last input action 
 * ARGUMENTRS: None.
 * RETUNS:
 *   (GraphicsInputAction) User action.
 */
input::GraphicsInputAction input::WindowsInputController::GetGraphicsAction( void )
{
  return GraphicsInputAction();
} /* End of 'input::WindowsInputController::GetGraphicsAction' function */


/* END OF 'windwos_input_graphics.cpp' FILE */