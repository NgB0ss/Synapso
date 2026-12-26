/* FILE:        def_text_output.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Output module.
 *              Default output.
 *              Text output.
 */

#ifndef __def_text_output_h_
#define __def_text_output_h_

#include "core/types/note_id.h"

// Main output namespace
namespace output
{
  // Interface of output text
  class IOutputText
  {
  private:

  public:
    /* Function to render current note
     * ARGUMENTS: 
     *   - Note id to render:
     *       const NoteId &Id;
     * RETURNS: None.
     */
    virtual void Render( const core::types::NoteId &Id ) const
    {
    } /* End of 'output::IOutputText::Render' function */

    /* Function to update cursor position on note 
     * ARGUMENTS: None.
     * RETRUNS: None.
     */
    virtual void UpdateCursor( void )
    {
    } /* End of 'output::IOutputText::UpdateCursor' function */

    /* Function to update clear text in note 
     * ARGUMENTS:
     *   - Note id to update text:
     *       const types::NoteId &Id;
     * RETURNS: None.
     */
    virtual void UpdateText( const core::types::NoteId &Id ) const
    {
    } /* End of '' function */
  }; /* End of 'IOutputText' class */
} /* End of 'output' namespace */

#endif /* __def_text_output_h_ */

/* END OF 'def_text_output.h' FILE */