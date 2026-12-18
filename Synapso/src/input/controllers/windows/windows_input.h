/* FILE:        windows_input.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 19.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Windows controller.
 */

#ifndef __windows_input_h_
#define __windows_input_h_

#include "input/controllers/def_input/input.h"

namespace input
{
  class WindowsInputController : public IInputControllers
  {
  private:

  public:
    
    /*******
     *  GRAPHICS INPUT FUNCTIONs
     *******/

    /* Virtual function, that push actions to list of input actions 
     * ARGUMENTS:
     *   - Structure of graphics input:
     *       const GraphicsInputAction &Action;
     * RETURN:
     *   (int) Code of result functions.
     */
    int PushGraphicsAction( const GraphicsInputAction &Action ) override;

    /* Virtual function, that get last input action 
     * ARGUMENTRS: None.
     * RETUNS:
     *   (GraphicsInputAction&) User action.
     */
    GraphicsInputAction GetGraphicsAction( void ) override;

    /*******
     *  NOTE INPUT FUNCTIONs
     *******/

    /* Virtual function, that push actions to list of input note actions 
     * ARGUMENTS:
     *   - Structure of note input:
     *       const NoteInputAction &Action;
     * RETURN:
     *   (int) Code of result functions.
     */
    int PushNoteAction( const NoteInputAction &Action ) override;

    /* Virtual function, that get last input action 
     * ARGUMENTRS: 
     *   - Mode of input, that need to be listened:
     *       const ModeInput Mode;
     * RETUNS:
     *   (NoteInputActio) Action that gotten.
     */
    NoteInputAction GetNoteAction( void ) override;

    /* Virtual function, that listen inout and returns, when user make some action
     * ARGUMENST: 
     *   - Mode of input, that need to be listened:
     *       const ModeInput Mode;
     * RETRUNS:
     *   (int) Code of return;
     */
    int ListenInput( const ModeInput Mode ) override;

  }; /* End of 'WindowsInputController' class */

} /* End of 'input' namespace */

#endif // __windows_input_h_

/* END OF 'windows_input.h' FILE */
