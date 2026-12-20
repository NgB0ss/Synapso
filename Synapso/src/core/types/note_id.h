/* FILE:        note_id.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 20.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Node Id header file.
 */

#ifndef __note_id_h
#define __note_id_h

#include <string>

// Main types note namespace 
namespace types
{
  class NoteId
  {
  private:
    // Notes:
    //   Where we need save that file? How we can save ulid in my app (like string or what?)

  public:
    /* Function to translate id from app type to string 
     * ARGUMENTS: None.
     * RETURNS:
     *   (std::sring) Id in string type.
     */
    std::string to_sring( void ) const;

    /* Function to get note id from string 
     * ARGUMENTS: 
     *   - String to translate:
     *       const std::string &Str;
     * RETRUNS:
     *   (NoteId) Id, that created from given string.
     */
    static NoteId from_string( const std::string &Str );

    /* Function operator==
     * ARGUMENTS:
     *   - Id of note to make operation:
     *       NoteId Id;
     * RETURNS:
     *   (bool) Yes or no.
     */
    bool operator==( NoteId Id );

    /* Function operator<
     * ARGUMENTS:
     *   - Id of note to make operation:
     *       NoteId Id;
     * RETURNS:
     *   (bool) Yes or no.
     */
    bool operator<( NoteId Id );
  };
} /* End of 'types' namespace */

#endif /* __note_id_h_ */

/* END OF 'node_id.h' FILE */