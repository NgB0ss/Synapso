/* FILE:        windows_input_note.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 19.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Windows controller.
 *              Note controller.
 */

#include "windows_input.h"

/* Virtual function, that push actions to list of input note actions 
 * ARGUMENTS:
 *   - Structure of note input:
 *       const NoteInputAction &Action;
 * RETURN:
 *   (int) Code of result functions.
 */
int input::WindowsInputController::PushNoteAction( const NoteInputAction &Action )
{
  return 0;
} /* End of 'input::WindowsInputController::PushNoteAction' fucntion */

/* Virtual function, that get last input action 
 * ARGUMENTRS: 
 *   - Mode of input, that need to be listened:
 *       const ModeInput Mode;
 * RETUNS:
 *   (NoteInputActio) Action that gotten.
 */
input::NoteInputAction input::WindowsInputController::GetNoteAction( void )
{
  return NoteInputAction();
} /* End of 'input::WindowsInputController::GetNoteAction' function */

/* END OF 'windwos_input_note.cpp' FILE */
