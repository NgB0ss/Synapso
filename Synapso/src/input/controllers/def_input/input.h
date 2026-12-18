/* FILE:        input.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 19.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Interface of controllers.
 */

#ifndef __input_h_
#define __input_h_

// Main input namespace
namespace input
{
  // Enum class of input mode
  enum class ModeInput
  {
    Graphics,    // Graphics input mode
    Note         // Note input mode
  }; /* End of 'ModeINput' enum class */

  struct GraphicsInputAction
  {
  }; /* End of 'GraphicsInputAction' struct */

  struct NoteInputAction
  {
  }; /* End of 'NoteInputAction' struct */

  class IInputControllers
  {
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
    virtual int PushGraphicsAction( const GraphicsInputAction &Action )
    {
    } /* End of 'input::IInputControllers::PushGraphicsAction' function */

    /* Virtual function, that get last input action 
     * ARGUMENTRS: None.
     * RETUNS:
     *   (GraphicsInputAction) User action.
     */
    virtual GraphicsInputAction GetGraphicsAction( void )
    {
    } /* End of 'input::IInputControllers::GetGraphicsAction' function */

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
    virtual int PushNoteAction( const NoteInputAction &Action )
    {
    } /* End of 'input::IInputControllers::PushNoteAction' function */

    /* Virtual function, that get last input action 
     * ARGUMENTRS: 
     *   - Mode of input, that need to be listened:
     *       const ModeInput Mode;
     * RETUNS:
     *   (NoteInputAction) Action that gotten.
     */
    virtual NoteInputAction GetNoteAction( void )
    {
    } /* End of 'input::IInputControllers::GetNoteAction' function */

    /* Virtual function, that listen inout and returns, when user make some action
     * ARGUMENST: 
     *   - Mode of input, that need to be listened:
     *       const ModeInput Mode;
     * RETRUNS:
     *   (int) Code of return;
     */
    virtual int ListenInput( const ModeInput Mode )
    {
    } /* End of 'input::IInputControllers::ListenInput' function */

    // Notes: maybe that function need return some parser data structure,
    // that wiil be correct parsered
  }; /* End of 'IInputController' class */
} /* End of 'input' namespace */

#endif // __input_h_

/* END OF 'input.h' FILE */