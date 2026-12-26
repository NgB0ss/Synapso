/* FILE:        def_graph_output.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Output module.
 *              Default output.
 *              Graph output.
 */

#ifndef __def_graph_output_h_
#define __def_graph_output_h_

#include "core/types/note_id.h"

// Main output namespace 
namespace output
{
  // Interafce of graph output
  class IOutputGraph
  {
  private:

  public:
    /* Function to render graph output
     * ARGUMENTS: None.
     * RETURNS: None.
     */
    virtual void Render( void ) const
    {
    } /* End of 'output::IOutputGraph::Render' function */

    /* Function to update state of node 
     * ARGUMENTS: 
     *   - Id of node to update:
     *       const types::NoteId &Id;
     * RETURNS: None.
     */
    virtual void UpdateNode( const core::types::NoteId &Id ) const
    {
    } /* End of 'output::IOutputGraph::UpdateNode' function */

    /* Function to focuse on some node 
     * ARGUMENTS:
     *   - Id of node to focuse:
     *       const types::NoteId &Id;
     * RETURNS: None.
     */
    virtual void FocuseNode( const core::types::NoteId &Id ) const
    {
    } /* End of 'output::IOutputGraph::FocuseNode' fnction */

    /* Function to clear focuse on some node
     * ARGUMENTS: None (clear current id focuse).
     * RETURNS: None.
     */
    virtual void UnfocusNode( void ) const
    {
    } /* End of 'output::IOutputGraph::UnfocusNode' function */

  }; /* End of 'IOutputGraph' class */
} /* End of 'output' nemaspace */

#endif // __def_graph_output_h_

/* END OF 'def_graph_output.h' FILE */