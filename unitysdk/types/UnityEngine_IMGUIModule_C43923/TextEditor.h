#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/TextEditor__DblClickSnapping.h"

#define UNITYENGINE_TEXTEDITOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2160C9B0)
#define UNITYENGINE_TEXTEDITOR_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x215F24D0)
#define UNITYENGINE_TEXTEDITOR_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x215F07D0)
#define UNITYENGINE_TEXTEDITOR_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x2160C1A0)
#define UNITYENGINE_TEXTEDITOR_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x215F0850)
#define UNITYENGINE_TEXTEDITOR_GET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x2160C830)
#define UNITYENGINE_TEXTEDITOR_GET_CURSORINDEX_OFFSET UNITYSDK_OFFSET(0x2160C840)
#define UNITYENGINE_TEXTEDITOR_SET_CURSORINDEX_OFFSET UNITYSDK_OFFSET(0x2160C850)
#define UNITYENGINE_TEXTEDITOR_GET_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x2160C8F0)
#define UNITYENGINE_TEXTEDITOR_SET_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x2160C900)
#define UNITYENGINE_TEXTEDITOR_CLEARCURSORPOS_OFFSET UNITYSDK_OFFSET(0x2160C9A0)
#define UNITYENGINE_TEXTEDITOR_ONFOCUS_OFFSET UNITYSDK_OFFSET(0x2160CB10)
#define UNITYENGINE_TEXTEDITOR_ONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0x2160CDA0)
#define UNITYENGINE_TEXTEDITOR_GRABGRAPHICALCURSORPOS_OFFSET UNITYSDK_OFFSET(0x2160CDB0)
#define UNITYENGINE_TEXTEDITOR_HANDLEKEYEVENT_OFFSET UNITYSDK_OFFSET(0x215F24C0)
#define UNITYENGINE_TEXTEDITOR_HANDLEKEYEVENT_OFFSET_2 UNITYSDK_OFFSET(0x2160CF60)
#define UNITYENGINE_TEXTEDITOR_DELETELINEBACK_OFFSET UNITYSDK_OFFSET(0x21610420)
#define UNITYENGINE_TEXTEDITOR_DELETEWORDBACK_OFFSET UNITYSDK_OFFSET(0x21610860)
#define UNITYENGINE_TEXTEDITOR_DELETEWORDFORWARD_OFFSET UNITYSDK_OFFSET(0x21610CD0)
#define UNITYENGINE_TEXTEDITOR_DELETE_OFFSET UNITYSDK_OFFSET(0x21610EC0)
#define UNITYENGINE_TEXTEDITOR_BACKSPACE_OFFSET UNITYSDK_OFFSET(0x21610FE0)
#define UNITYENGINE_TEXTEDITOR_SELECTALL_OFFSET UNITYSDK_OFFSET(0x2160CC50)
#define UNITYENGINE_TEXTEDITOR_SELECTNONE_OFFSET UNITYSDK_OFFSET(0x216112C0)
#define UNITYENGINE_TEXTEDITOR_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x21610630)
#define UNITYENGINE_TEXTEDITOR_DELETESELECTION_OFFSET UNITYSDK_OFFSET(0x21610640)
#define UNITYENGINE_TEXTEDITOR_REPLACESELECTION_OFFSET UNITYSDK_OFFSET(0x215F2590)
#define UNITYENGINE_TEXTEDITOR_INSERT_OFFSET UNITYSDK_OFFSET(0x215F2510)
#define UNITYENGINE_TEXTEDITOR_MOVERIGHT_OFFSET UNITYSDK_OFFSET(0x21611360)
#define UNITYENGINE_TEXTEDITOR_MOVELEFT_OFFSET UNITYSDK_OFFSET(0x216115B0)
#define UNITYENGINE_TEXTEDITOR_MOVEUP_OFFSET UNITYSDK_OFFSET(0x21611820)
#define UNITYENGINE_TEXTEDITOR_MOVEDOWN_OFFSET UNITYSDK_OFFSET(0x21611B20)
#define UNITYENGINE_TEXTEDITOR_MOVELINESTART_OFFSET UNITYSDK_OFFSET(0x21611F20)
#define UNITYENGINE_TEXTEDITOR_MOVELINEEND_OFFSET UNITYSDK_OFFSET(0x21612180)
#define UNITYENGINE_TEXTEDITOR_MOVEGRAPHICALLINESTART_OFFSET UNITYSDK_OFFSET(0x21612400)
#define UNITYENGINE_TEXTEDITOR_MOVEGRAPHICALLINEEND_OFFSET UNITYSDK_OFFSET(0x21612790)
#define UNITYENGINE_TEXTEDITOR_MOVETEXTSTART_OFFSET UNITYSDK_OFFSET(0x21612AC0)
#define UNITYENGINE_TEXTEDITOR_MOVETEXTEND_OFFSET UNITYSDK_OFFSET(0x21612BF0)
#define UNITYENGINE_TEXTEDITOR_INDEXOFENDOFLINE_OFFSET UNITYSDK_OFFSET(0x21612D40)
#define UNITYENGINE_TEXTEDITOR_MOVEPARAGRAPHFORWARD_OFFSET UNITYSDK_OFFSET(0x21612DB0)
#define UNITYENGINE_TEXTEDITOR_MOVEPARAGRAPHBACKWARD_OFFSET UNITYSDK_OFFSET(0x21613000)
#define UNITYENGINE_TEXTEDITOR_MOVECURSORTOPOSITION_OFFSET UNITYSDK_OFFSET(0x215F1960)
#define UNITYENGINE_TEXTEDITOR_MOVECURSORTOPOSITION_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216132C0)
#define UNITYENGINE_TEXTEDITOR_SELECTTOPOSITION_OFFSET UNITYSDK_OFFSET(0x215F1DF0)
#define UNITYENGINE_TEXTEDITOR_SELECTLEFT_OFFSET UNITYSDK_OFFSET(0x21613760)
#define UNITYENGINE_TEXTEDITOR_SELECTRIGHT_OFFSET UNITYSDK_OFFSET(0x216139D0)
#define UNITYENGINE_TEXTEDITOR_SELECTUP_OFFSET UNITYSDK_OFFSET(0x21613BC0)
#define UNITYENGINE_TEXTEDITOR_SELECTDOWN_OFFSET UNITYSDK_OFFSET(0x21613D20)
#define UNITYENGINE_TEXTEDITOR_SELECTTEXTEND_OFFSET UNITYSDK_OFFSET(0x21613F70)
#define UNITYENGINE_TEXTEDITOR_SELECTTEXTSTART_OFFSET UNITYSDK_OFFSET(0x21614030)
#define UNITYENGINE_TEXTEDITOR_MOUSEDRAGSELECTSWHOLEWORDS_OFFSET UNITYSDK_OFFSET(0x215F1BF0)
#define UNITYENGINE_TEXTEDITOR_DBLCLICKSNAP_OFFSET UNITYSDK_OFFSET(0x215F1BE0)
#define UNITYENGINE_TEXTEDITOR_GETGRAPHICALLINESTART_OFFSET UNITYSDK_OFFSET(0x21612550)
#define UNITYENGINE_TEXTEDITOR_GETGRAPHICALLINEEND_OFFSET UNITYSDK_OFFSET(0x216128E0)
#define UNITYENGINE_TEXTEDITOR_FINDNEXTSEPERATOR_OFFSET UNITYSDK_OFFSET(0x216140D0)
#define UNITYENGINE_TEXTEDITOR_FINDPREVSEPERATOR_OFFSET UNITYSDK_OFFSET(0x21614210)
#define UNITYENGINE_TEXTEDITOR_MOVEWORDRIGHT_OFFSET UNITYSDK_OFFSET(0x21614440)
#define UNITYENGINE_TEXTEDITOR_MOVETOSTARTOFNEXTWORD_OFFSET UNITYSDK_OFFSET(0x21614620)
#define UNITYENGINE_TEXTEDITOR_MOVETOENDOFPREVIOUSWORD_OFFSET UNITYSDK_OFFSET(0x21614790)
#define UNITYENGINE_TEXTEDITOR_SELECTTOSTARTOFNEXTWORD_OFFSET UNITYSDK_OFFSET(0x21614900)
#define UNITYENGINE_TEXTEDITOR_SELECTTOENDOFPREVIOUSWORD_OFFSET UNITYSDK_OFFSET(0x216149C0)
#define UNITYENGINE_TEXTEDITOR_CLASSIFYCHAR_OFFSET UNITYSDK_OFFSET(0x21614160)
#define UNITYENGINE_TEXTEDITOR_FINDSTARTOFNEXTWORD_OFFSET UNITYSDK_OFFSET(0x21610D40)
#define UNITYENGINE_TEXTEDITOR_FINDENDOFPREVIOUSWORD_OFFSET UNITYSDK_OFFSET(0x216109F0)
#define UNITYENGINE_TEXTEDITOR_MOVEWORDLEFT_OFFSET UNITYSDK_OFFSET(0x21614A80)
#define UNITYENGINE_TEXTEDITOR_SELECTWORDRIGHT_OFFSET UNITYSDK_OFFSET(0x21614C60)
#define UNITYENGINE_TEXTEDITOR_SELECTWORDLEFT_OFFSET UNITYSDK_OFFSET(0x21614F30)
#define UNITYENGINE_TEXTEDITOR_EXPANDSELECTGRAPHICALLINESTART_OFFSET UNITYSDK_OFFSET(0x21615200)
#define UNITYENGINE_TEXTEDITOR_EXPANDSELECTGRAPHICALLINEEND_OFFSET UNITYSDK_OFFSET(0x216153D0)
#define UNITYENGINE_TEXTEDITOR_SELECTGRAPHICALLINESTART_OFFSET UNITYSDK_OFFSET(0x216155A0)
#define UNITYENGINE_TEXTEDITOR_SELECTGRAPHICALLINEEND_OFFSET UNITYSDK_OFFSET(0x21615660)
#define UNITYENGINE_TEXTEDITOR_SELECTPARAGRAPHFORWARD_OFFSET UNITYSDK_OFFSET(0x21615720)
#define UNITYENGINE_TEXTEDITOR_SELECTPARAGRAPHBACKWARD_OFFSET UNITYSDK_OFFSET(0x216158F0)
#define UNITYENGINE_TEXTEDITOR_SELECTCURRENTWORD_OFFSET UNITYSDK_OFFSET(0x215F19D0)
#define UNITYENGINE_TEXTEDITOR_FINDENDOFCLASSIFICATION_OFFSET UNITYSDK_OFFSET(0x21613540)
#define UNITYENGINE_TEXTEDITOR_SELECTCURRENTPARAGRAPH_OFFSET UNITYSDK_OFFSET(0x215F1C10)
#define UNITYENGINE_TEXTEDITOR_UPDATESCROLLOFFSETIFNEEDED_OFFSET UNITYSDK_OFFSET(0x215F1890)
#define UNITYENGINE_TEXTEDITOR_UPDATESCROLLOFFSET_OFFSET UNITYSDK_OFFSET(0x2160C1B0)
#define UNITYENGINE_TEXTEDITOR_DRAWCURSOR_OFFSET UNITYSDK_OFFSET(0x215F2710)
#define UNITYENGINE_TEXTEDITOR_PERFORMOPERATION_OFFSET UNITYSDK_OFFSET(0x2160FE60)
#define UNITYENGINE_TEXTEDITOR_SAVEBACKUP_OFFSET UNITYSDK_OFFSET(0x215F0820)
#define UNITYENGINE_TEXTEDITOR_CUT_OFFSET UNITYSDK_OFFSET(0x21615BA0)
#define UNITYENGINE_TEXTEDITOR_COPY_OFFSET UNITYSDK_OFFSET(0x21615BD0)
#define UNITYENGINE_TEXTEDITOR_REPLACENEWLINESWITHSPACES_OFFSET UNITYSDK_OFFSET(0x21615D60)
#define UNITYENGINE_TEXTEDITOR_PASTE_OFFSET UNITYSDK_OFFSET(0x21615CA0)
#define UNITYENGINE_TEXTEDITOR_MAPKEY_OFFSET UNITYSDK_OFFSET(0x21615DC0)
#define UNITYENGINE_TEXTEDITOR_INITKEYACTIONS_OFFSET UNITYSDK_OFFSET(0x2160D0F0)
#define UNITYENGINE_TEXTEDITOR_DETECTFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x215F0890)
#define UNITYENGINE_TEXTEDITOR_ONDETECTFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x21615E60)
#define UNITYENGINE_TEXTEDITOR_ONCURSORINDEXCHANGE_OFFSET UNITYSDK_OFFSET(0x21615EC0)
#define UNITYENGINE_TEXTEDITOR_ONSELECTINDEXCHANGE_OFFSET UNITYSDK_OFFSET(0x21615ED0)
#define UNITYENGINE_TEXTEDITOR_CLAMPTEXTINDEX_OFFSET UNITYSDK_OFFSET(0x21615EE0)
#define UNITYENGINE_TEXTEDITOR_ENSUREVALIDCODEPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x2160C100)
#define UNITYENGINE_TEXTEDITOR_ISVALIDCODEPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x21615F20)
#define UNITYENGINE_TEXTEDITOR_PREVIOUSCODEPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x21611210)
#define UNITYENGINE_TEXTEDITOR_NEXTCODEPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x21610F30)

namespace UnityEngine {
namespace offsets {
struct TextEditor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5215u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyboardOnScreen = 0x10u;
    static constexpr ::std::size_t kField_controlID = 0x18u;
    static constexpr ::std::size_t kField_style = 0x20u;
    static constexpr ::std::size_t kField_multiline = 0x28u;
    static constexpr ::std::size_t kField_hasHorizontalCursorPos = 0x29u;
    static constexpr ::std::size_t kField_isPasswordField = 0x2Au;
    static constexpr ::std::size_t kField_m_HasFocus = 0x2Bu;
    static constexpr ::std::size_t kField_scrollOffset = 0x2Cu;
    static constexpr ::std::size_t kField_m_Content = 0x38u;
    static constexpr ::std::size_t kField_m_Position = 0x40u;
    static constexpr ::std::size_t kField_m_CursorIndex = 0x50u;
    static constexpr ::std::size_t kField_m_SelectIndex = 0x54u;
    static constexpr ::std::size_t kField_m_RevealCursor = 0x58u;
    static constexpr ::std::size_t kField_graphicalCursorPos = 0x5Cu;
    static constexpr ::std::size_t kField_graphicalSelectCursorPos = 0x64u;
    static constexpr ::std::size_t kField_m_MouseDragSelectsWholeWords = 0x6Cu;
    static constexpr ::std::size_t kField_m_DblClickInitPos = 0x70u;
    static constexpr ::std::size_t kField_m_DblClickSnap = 0x74u;
    static constexpr ::std::size_t kField_m_bJustSelected = 0x75u;
    static constexpr ::std::size_t kField_m_iAltCursorPos = 0x78u;
    static constexpr ::std::size_t kField_oldText = 0x80u;
    static constexpr ::std::size_t kField_oldPos = 0x88u;
    static constexpr ::std::size_t kField_oldSelectPos = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_s_Keyactions = 0xEA80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2160C9B0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x215F24D0u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x215F07D0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x2160C1A0u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x215F0850u;
    static constexpr ::std::uintptr_t kRva_get_localPosition = 0x2160C830u;
    static constexpr int kSlot_get_localPosition = 4;
    static constexpr ::std::uintptr_t kRva_get_cursorIndex = 0x2160C840u;
    static constexpr ::std::uintptr_t kRva_set_cursorIndex = 0x2160C850u;
    static constexpr ::std::uintptr_t kRva_get_selectIndex = 0x2160C8F0u;
    static constexpr ::std::uintptr_t kRva_set_selectIndex = 0x2160C900u;
    static constexpr ::std::uintptr_t kRva_ClearCursorPos = 0x2160C9A0u;
    static constexpr ::std::uintptr_t kRva_OnFocus = 0x2160CB10u;
    static constexpr ::std::uintptr_t kRva_OnLostFocus = 0x2160CDA0u;
    static constexpr ::std::uintptr_t kRva_GrabGraphicalCursorPos = 0x2160CDB0u;
    static constexpr ::std::uintptr_t kRva_HandleKeyEvent = 0x215F24C0u;
    static constexpr ::std::uintptr_t kRva_HandleKeyEvent_2 = 0x2160CF60u;
    static constexpr ::std::uintptr_t kRva_DeleteLineBack = 0x21610420u;
    static constexpr ::std::uintptr_t kRva_DeleteWordBack = 0x21610860u;
    static constexpr ::std::uintptr_t kRva_DeleteWordForward = 0x21610CD0u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x21610EC0u;
    static constexpr ::std::uintptr_t kRva_Backspace = 0x21610FE0u;
    static constexpr ::std::uintptr_t kRva_SelectAll = 0x2160CC50u;
    static constexpr ::std::uintptr_t kRva_SelectNone = 0x216112C0u;
    static constexpr ::std::uintptr_t kRva_get_hasSelection = 0x21610630u;
    static constexpr ::std::uintptr_t kRva_DeleteSelection = 0x21610640u;
    static constexpr ::std::uintptr_t kRva_ReplaceSelection = 0x215F2590u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x215F2510u;
    static constexpr ::std::uintptr_t kRva_MoveRight = 0x21611360u;
    static constexpr ::std::uintptr_t kRva_MoveLeft = 0x216115B0u;
    static constexpr ::std::uintptr_t kRva_MoveUp = 0x21611820u;
    static constexpr ::std::uintptr_t kRva_MoveDown = 0x21611B20u;
    static constexpr ::std::uintptr_t kRva_MoveLineStart = 0x21611F20u;
    static constexpr ::std::uintptr_t kRva_MoveLineEnd = 0x21612180u;
    static constexpr ::std::uintptr_t kRva_MoveGraphicalLineStart = 0x21612400u;
    static constexpr ::std::uintptr_t kRva_MoveGraphicalLineEnd = 0x21612790u;
    static constexpr ::std::uintptr_t kRva_MoveTextStart = 0x21612AC0u;
    static constexpr ::std::uintptr_t kRva_MoveTextEnd = 0x21612BF0u;
    static constexpr ::std::uintptr_t kRva_IndexOfEndOfLine = 0x21612D40u;
    static constexpr ::std::uintptr_t kRva_MoveParagraphForward = 0x21612DB0u;
    static constexpr ::std::uintptr_t kRva_MoveParagraphBackward = 0x21613000u;
    static constexpr ::std::uintptr_t kRva_MoveCursorToPosition = 0x215F1960u;
    static constexpr ::std::uintptr_t kRva_MoveCursorToPosition_Internal = 0x216132C0u;
    static constexpr ::std::uintptr_t kRva_SelectToPosition = 0x215F1DF0u;
    static constexpr ::std::uintptr_t kRva_SelectLeft = 0x21613760u;
    static constexpr ::std::uintptr_t kRva_SelectRight = 0x216139D0u;
    static constexpr ::std::uintptr_t kRva_SelectUp = 0x21613BC0u;
    static constexpr ::std::uintptr_t kRva_SelectDown = 0x21613D20u;
    static constexpr ::std::uintptr_t kRva_SelectTextEnd = 0x21613F70u;
    static constexpr ::std::uintptr_t kRva_SelectTextStart = 0x21614030u;
    static constexpr ::std::uintptr_t kRva_MouseDragSelectsWholeWords = 0x215F1BF0u;
    static constexpr ::std::uintptr_t kRva_DblClickSnap = 0x215F1BE0u;
    static constexpr ::std::uintptr_t kRva_GetGraphicalLineStart = 0x21612550u;
    static constexpr ::std::uintptr_t kRva_GetGraphicalLineEnd = 0x216128E0u;
    static constexpr ::std::uintptr_t kRva_FindNextSeperator = 0x216140D0u;
    static constexpr ::std::uintptr_t kRva_FindPrevSeperator = 0x21614210u;
    static constexpr ::std::uintptr_t kRva_MoveWordRight = 0x21614440u;
    static constexpr ::std::uintptr_t kRva_MoveToStartOfNextWord = 0x21614620u;
    static constexpr ::std::uintptr_t kRva_MoveToEndOfPreviousWord = 0x21614790u;
    static constexpr ::std::uintptr_t kRva_SelectToStartOfNextWord = 0x21614900u;
    static constexpr ::std::uintptr_t kRva_SelectToEndOfPreviousWord = 0x216149C0u;
    static constexpr ::std::uintptr_t kRva_ClassifyChar = 0x21614160u;
    static constexpr ::std::uintptr_t kRva_FindStartOfNextWord = 0x21610D40u;
    static constexpr ::std::uintptr_t kRva_FindEndOfPreviousWord = 0x216109F0u;
    static constexpr ::std::uintptr_t kRva_MoveWordLeft = 0x21614A80u;
    static constexpr ::std::uintptr_t kRva_SelectWordRight = 0x21614C60u;
    static constexpr ::std::uintptr_t kRva_SelectWordLeft = 0x21614F30u;
    static constexpr ::std::uintptr_t kRva_ExpandSelectGraphicalLineStart = 0x21615200u;
    static constexpr ::std::uintptr_t kRva_ExpandSelectGraphicalLineEnd = 0x216153D0u;
    static constexpr ::std::uintptr_t kRva_SelectGraphicalLineStart = 0x216155A0u;
    static constexpr ::std::uintptr_t kRva_SelectGraphicalLineEnd = 0x21615660u;
    static constexpr ::std::uintptr_t kRva_SelectParagraphForward = 0x21615720u;
    static constexpr ::std::uintptr_t kRva_SelectParagraphBackward = 0x216158F0u;
    static constexpr ::std::uintptr_t kRva_SelectCurrentWord = 0x215F19D0u;
    static constexpr ::std::uintptr_t kRva_FindEndOfClassification = 0x21613540u;
    static constexpr ::std::uintptr_t kRva_SelectCurrentParagraph = 0x215F1C10u;
    static constexpr ::std::uintptr_t kRva_UpdateScrollOffsetIfNeeded = 0x215F1890u;
    static constexpr ::std::uintptr_t kRva_UpdateScrollOffset = 0x2160C1B0u;
    static constexpr ::std::uintptr_t kRva_DrawCursor = 0x215F2710u;
    static constexpr ::std::uintptr_t kRva_PerformOperation = 0x2160FE60u;
    static constexpr ::std::uintptr_t kRva_SaveBackup = 0x215F0820u;
    static constexpr ::std::uintptr_t kRva_Cut = 0x21615BA0u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x21615BD0u;
    static constexpr ::std::uintptr_t kRva_ReplaceNewlinesWithSpaces = 0x21615D60u;
    static constexpr ::std::uintptr_t kRva_Paste = 0x21615CA0u;
    static constexpr ::std::uintptr_t kRva_MapKey = 0x21615DC0u;
    static constexpr ::std::uintptr_t kRva_InitKeyActions = 0x2160D0F0u;
    static constexpr ::std::uintptr_t kRva_DetectFocusChange = 0x215F0890u;
    static constexpr ::std::uintptr_t kRva_OnDetectFocusChange = 0x21615E60u;
    static constexpr int kSlot_OnDetectFocusChange = 5;
    static constexpr ::std::uintptr_t kRva_OnCursorIndexChange = 0x21615EC0u;
    static constexpr int kSlot_OnCursorIndexChange = 6;
    static constexpr ::std::uintptr_t kRva_OnSelectIndexChange = 0x21615ED0u;
    static constexpr int kSlot_OnSelectIndexChange = 7;
    static constexpr ::std::uintptr_t kRva_ClampTextIndex = 0x21615EE0u;
    static constexpr ::std::uintptr_t kRva_EnsureValidCodePointIndex = 0x2160C100u;
    static constexpr ::std::uintptr_t kRva_IsValidCodePointIndex = 0x21615F20u;
    static constexpr ::std::uintptr_t kRva_PreviousCodePointIndex = 0x21611210u;
    static constexpr ::std::uintptr_t kRva_NextCodePointIndex = 0x21610F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextEditor_TypeDefinitionIndex = 5215u;
#pragma pack(push, 1)
class TextEditor : public ::Il2CppObject {
public:
    using DblClickSnapping = ::UnityEngine::TextEditor__DblClickSnapping;
    using CharacterType = ::UnityEngine::TextEditor__CharacterType;
    using Direction = ::UnityEngine::TextEditor__Direction;
    using TextEditOp = ::UnityEngine::TextEditor__TextEditOp;
    ::UnityEngine::TouchScreenKeyboard* keyboardOnScreen; // 0x10
    ::System::Int32 controlID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GUIStyle* style; // 0x20
    ::System::Boolean multiline; // 0x28
    ::System::Boolean hasHorizontalCursorPos; // 0x29
    ::System::Boolean isPasswordField; // 0x2A
    ::System::Boolean m_HasFocus; // 0x2B
    ::UnityEngine::Vector2 scrollOffset; // 0x2C
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::GUIContent* m_Content; // 0x38
    ::UnityEngine::Rect m_Position; // 0x40
    ::System::Int32 m_CursorIndex; // 0x50
    ::System::Int32 m_SelectIndex; // 0x54
    ::System::Boolean m_RevealCursor; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Vector2 graphicalCursorPos; // 0x5C
    ::UnityEngine::Vector2 graphicalSelectCursorPos; // 0x64
    ::System::Boolean m_MouseDragSelectsWholeWords; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Int32 m_DblClickInitPos; // 0x70
    ::UnityEngine::TextEditor__DblClickSnapping m_DblClickSnap; // 0x74
    ::System::Boolean m_bJustSelected; // 0x75
    ::std::uint8_t _pad_0x76[0x2];
    ::System::Int32 m_iAltCursorPos; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* oldText; // 0x80
    ::System::Int32 oldPos; // 0x88
    ::System::Int32 oldSelectPos; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Event*, ::UnityEngine::TextEditor__TextEditOp>** StaticGet_s_Keyactions() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Event*, ::UnityEngine::TextEditor__TextEditOp>**>(::Il2CppClass::GetStaticFieldFromIndex(TextEditor_TypeDefinitionIndex, 0xEA80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2160C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x215F24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x215F07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x2160C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Rect get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x215F0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localPosition = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_localPosition { static constexpr ::std::uintptr_t rva = 0x2160C830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_localPosition"; using Fn = Fn_get_localPosition; };
    ::UnityEngine::Rect get_localPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GET_LOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GET_LOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_get_localPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_cursorIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cursorIndex { static constexpr ::std::uintptr_t rva = 0x2160C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cursorIndex"; using Fn = Fn_get_cursorIndex; };
    ::System::Int32 get_cursorIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GET_CURSORINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GET_CURSORINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cursorIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cursorIndex { static constexpr ::std::uintptr_t rva = 0x2160C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cursorIndex"; using Fn = Fn_set_cursorIndex; };
    ::System::Void set_cursorIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SET_CURSORINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SET_CURSORINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectIndex { static constexpr ::std::uintptr_t rva = 0x2160C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectIndex"; using Fn = Fn_get_selectIndex; };
    ::System::Int32 get_selectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GET_SELECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GET_SELECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectIndex { static constexpr ::std::uintptr_t rva = 0x2160C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectIndex"; using Fn = Fn_set_selectIndex; };
    ::System::Void set_selectIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SET_SELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SET_SELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCursorPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCursorPos { static constexpr ::std::uintptr_t rva = 0x2160C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCursorPos"; using Fn = Fn_ClearCursorPos; };
    ::System::Void ClearCursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_CLEARCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_CLEARCURSORPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFocus { static constexpr ::std::uintptr_t rva = 0x2160CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFocus"; using Fn = Fn_OnFocus; };
    ::System::Void OnFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ONFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLostFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostFocus { static constexpr ::std::uintptr_t rva = 0x2160CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLostFocus"; using Fn = Fn_OnLostFocus; };
    ::System::Void OnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ONLOSTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GrabGraphicalCursorPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GrabGraphicalCursorPos { static constexpr ::std::uintptr_t rva = 0x2160CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrabGraphicalCursorPos"; using Fn = Fn_GrabGraphicalCursorPos; };
    ::System::Void GrabGraphicalCursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GRABGRAPHICALCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GRABGRAPHICALCURSORPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleKeyEvent = ::System::Boolean (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_HandleKeyEvent { static constexpr ::std::uintptr_t rva = 0x215F24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyEvent"; using Fn = Fn_HandleKeyEvent; };
    ::System::Boolean HandleKeyEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_HANDLEKEYEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_HANDLEKEYEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleKeyEvent_2 = ::System::Boolean (*)(void*, ::UnityEngine::Event*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleKeyEvent_2 { static constexpr ::std::uintptr_t rva = 0x2160CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyEvent"; using Fn = Fn_HandleKeyEvent_2; };
    ::System::Boolean HandleKeyEvent_2(::UnityEngine::Event* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_HANDLEKEYEVENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Event*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_HANDLEKEYEVENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteLineBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteLineBack { static constexpr ::std::uintptr_t rva = 0x21610420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteLineBack"; using Fn = Fn_DeleteLineBack; };
    ::System::Boolean DeleteLineBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DELETELINEBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DELETELINEBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteWordBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteWordBack { static constexpr ::std::uintptr_t rva = 0x21610860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteWordBack"; using Fn = Fn_DeleteWordBack; };
    ::System::Boolean DeleteWordBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DELETEWORDBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DELETEWORDBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteWordForward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteWordForward { static constexpr ::std::uintptr_t rva = 0x21610CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteWordForward"; using Fn = Fn_DeleteWordForward; };
    ::System::Boolean DeleteWordForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DELETEWORDFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DELETEWORDFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Delete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x21610EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Boolean Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DELETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DELETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Backspace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Backspace { static constexpr ::std::uintptr_t rva = 0x21610FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Backspace"; using Fn = Fn_Backspace; };
    ::System::Boolean Backspace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_BACKSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_BACKSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectAll { static constexpr ::std::uintptr_t rva = 0x2160CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectAll"; using Fn = Fn_SelectAll; };
    ::System::Void SelectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectNone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectNone { static constexpr ::std::uintptr_t rva = 0x216112C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectNone"; using Fn = Fn_SelectNone; };
    ::System::Void SelectNone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTNONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTNONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasSelection { static constexpr ::std::uintptr_t rva = 0x21610630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasSelection"; using Fn = Fn_get_hasSelection; };
    ::System::Boolean get_hasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GET_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GET_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteSelection { static constexpr ::std::uintptr_t rva = 0x21610640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteSelection"; using Fn = Fn_DeleteSelection; };
    ::System::Boolean DeleteSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DELETESELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DELETESELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplaceSelection = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceSelection { static constexpr ::std::uintptr_t rva = 0x215F2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSelection"; using Fn = Fn_ReplaceSelection; };
    ::System::Void ReplaceSelection(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_REPLACESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_REPLACESELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x215F2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_INSERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveRight { static constexpr ::std::uintptr_t rva = 0x21611360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRight"; using Fn = Fn_MoveRight; };
    ::System::Void MoveRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVERIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVERIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveLeft = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveLeft { static constexpr ::std::uintptr_t rva = 0x216115B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveLeft"; using Fn = Fn_MoveLeft; };
    ::System::Void MoveLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVELEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVELEFT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveUp { static constexpr ::std::uintptr_t rva = 0x21611820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveUp"; using Fn = Fn_MoveUp; };
    ::System::Void MoveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveDown { static constexpr ::std::uintptr_t rva = 0x21611B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveDown"; using Fn = Fn_MoveDown; };
    ::System::Void MoveDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveLineStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveLineStart { static constexpr ::std::uintptr_t rva = 0x21611F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveLineStart"; using Fn = Fn_MoveLineStart; };
    ::System::Void MoveLineStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVELINESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVELINESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveLineEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveLineEnd { static constexpr ::std::uintptr_t rva = 0x21612180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveLineEnd"; using Fn = Fn_MoveLineEnd; };
    ::System::Void MoveLineEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVELINEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVELINEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveGraphicalLineStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveGraphicalLineStart { static constexpr ::std::uintptr_t rva = 0x21612400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveGraphicalLineStart"; using Fn = Fn_MoveGraphicalLineStart; };
    ::System::Void MoveGraphicalLineStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEGRAPHICALLINESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEGRAPHICALLINESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveGraphicalLineEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveGraphicalLineEnd { static constexpr ::std::uintptr_t rva = 0x21612790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveGraphicalLineEnd"; using Fn = Fn_MoveGraphicalLineEnd; };
    ::System::Void MoveGraphicalLineEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEGRAPHICALLINEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEGRAPHICALLINEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveTextStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveTextStart { static constexpr ::std::uintptr_t rva = 0x21612AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTextStart"; using Fn = Fn_MoveTextStart; };
    ::System::Void MoveTextStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVETEXTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVETEXTSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveTextEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveTextEnd { static constexpr ::std::uintptr_t rva = 0x21612BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTextEnd"; using Fn = Fn_MoveTextEnd; };
    ::System::Void MoveTextEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVETEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVETEXTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IndexOfEndOfLine = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfEndOfLine { static constexpr ::std::uintptr_t rva = 0x21612D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfEndOfLine"; using Fn = Fn_IndexOfEndOfLine; };
    ::System::Int32 IndexOfEndOfLine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_INDEXOFENDOFLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_INDEXOFENDOFLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveParagraphForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveParagraphForward { static constexpr ::std::uintptr_t rva = 0x21612DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveParagraphForward"; using Fn = Fn_MoveParagraphForward; };
    ::System::Void MoveParagraphForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEPARAGRAPHFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEPARAGRAPHFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveParagraphBackward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveParagraphBackward { static constexpr ::std::uintptr_t rva = 0x21613000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveParagraphBackward"; using Fn = Fn_MoveParagraphBackward; };
    ::System::Void MoveParagraphBackward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEPARAGRAPHBACKWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEPARAGRAPHBACKWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveCursorToPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MoveCursorToPosition { static constexpr ::std::uintptr_t rva = 0x215F1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveCursorToPosition"; using Fn = Fn_MoveCursorToPosition; };
    ::System::Void MoveCursorToPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVECURSORTOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVECURSORTOPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveCursorToPosition_Internal = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveCursorToPosition_Internal { static constexpr ::std::uintptr_t rva = 0x216132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveCursorToPosition_Internal"; using Fn = Fn_MoveCursorToPosition_Internal; };
    ::System::Void MoveCursorToPosition_Internal(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVECURSORTOPOSITION_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVECURSORTOPOSITION_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectToPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SelectToPosition { static constexpr ::std::uintptr_t rva = 0x215F1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectToPosition"; using Fn = Fn_SelectToPosition; };
    ::System::Void SelectToPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTTOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTTOPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectLeft = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectLeft { static constexpr ::std::uintptr_t rva = 0x21613760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectLeft"; using Fn = Fn_SelectLeft; };
    ::System::Void SelectLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTLEFT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectRight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectRight { static constexpr ::std::uintptr_t rva = 0x216139D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRight"; using Fn = Fn_SelectRight; };
    ::System::Void SelectRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTRIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectUp { static constexpr ::std::uintptr_t rva = 0x21613BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectUp"; using Fn = Fn_SelectUp; };
    ::System::Void SelectUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectDown { static constexpr ::std::uintptr_t rva = 0x21613D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectDown"; using Fn = Fn_SelectDown; };
    ::System::Void SelectDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectTextEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectTextEnd { static constexpr ::std::uintptr_t rva = 0x21613F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTextEnd"; using Fn = Fn_SelectTextEnd; };
    ::System::Void SelectTextEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTTEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTTEXTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectTextStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectTextStart { static constexpr ::std::uintptr_t rva = 0x21614030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTextStart"; using Fn = Fn_SelectTextStart; };
    ::System::Void SelectTextStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTTEXTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTTEXTSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MouseDragSelectsWholeWords = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MouseDragSelectsWholeWords { static constexpr ::std::uintptr_t rva = 0x215F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MouseDragSelectsWholeWords"; using Fn = Fn_MouseDragSelectsWholeWords; };
    ::System::Void MouseDragSelectsWholeWords(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOUSEDRAGSELECTSWHOLEWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOUSEDRAGSELECTSWHOLEWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DblClickSnap = ::System::Void (*)(void*, ::UnityEngine::TextEditor__DblClickSnapping, const ::MethodInfo*);
    struct Hook_DblClickSnap { static constexpr ::std::uintptr_t rva = 0x215F1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DblClickSnap"; using Fn = Fn_DblClickSnap; };
    ::System::Void DblClickSnap(::UnityEngine::TextEditor__DblClickSnapping a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DBLCLICKSNAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextEditor__DblClickSnapping, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DBLCLICKSNAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGraphicalLineStart = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGraphicalLineStart { static constexpr ::std::uintptr_t rva = 0x21612550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicalLineStart"; using Fn = Fn_GetGraphicalLineStart; };
    ::System::Int32 GetGraphicalLineStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GETGRAPHICALLINESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GETGRAPHICALLINESTART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGraphicalLineEnd = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGraphicalLineEnd { static constexpr ::std::uintptr_t rva = 0x216128E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicalLineEnd"; using Fn = Fn_GetGraphicalLineEnd; };
    ::System::Int32 GetGraphicalLineEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_GETGRAPHICALLINEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_GETGRAPHICALLINEEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindNextSeperator = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindNextSeperator { static constexpr ::std::uintptr_t rva = 0x216140D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNextSeperator"; using Fn = Fn_FindNextSeperator; };
    ::System::Int32 FindNextSeperator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_FINDNEXTSEPERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_FINDNEXTSEPERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPrevSeperator = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindPrevSeperator { static constexpr ::std::uintptr_t rva = 0x21614210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPrevSeperator"; using Fn = Fn_FindPrevSeperator; };
    ::System::Int32 FindPrevSeperator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_FINDPREVSEPERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_FINDPREVSEPERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveWordRight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveWordRight { static constexpr ::std::uintptr_t rva = 0x21614440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveWordRight"; using Fn = Fn_MoveWordRight; };
    ::System::Void MoveWordRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEWORDRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEWORDRIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToStartOfNextWord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToStartOfNextWord { static constexpr ::std::uintptr_t rva = 0x21614620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToStartOfNextWord"; using Fn = Fn_MoveToStartOfNextWord; };
    ::System::Void MoveToStartOfNextWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVETOSTARTOFNEXTWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVETOSTARTOFNEXTWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToEndOfPreviousWord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToEndOfPreviousWord { static constexpr ::std::uintptr_t rva = 0x21614790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToEndOfPreviousWord"; using Fn = Fn_MoveToEndOfPreviousWord; };
    ::System::Void MoveToEndOfPreviousWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVETOENDOFPREVIOUSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVETOENDOFPREVIOUSWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectToStartOfNextWord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectToStartOfNextWord { static constexpr ::std::uintptr_t rva = 0x21614900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectToStartOfNextWord"; using Fn = Fn_SelectToStartOfNextWord; };
    ::System::Void SelectToStartOfNextWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTTOSTARTOFNEXTWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTTOSTARTOFNEXTWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectToEndOfPreviousWord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectToEndOfPreviousWord { static constexpr ::std::uintptr_t rva = 0x216149C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectToEndOfPreviousWord"; using Fn = Fn_SelectToEndOfPreviousWord; };
    ::System::Void SelectToEndOfPreviousWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTTOENDOFPREVIOUSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTTOENDOFPREVIOUSWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClassifyChar = ::UnityEngine::TextEditor__CharacterType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClassifyChar { static constexpr ::std::uintptr_t rva = 0x21614160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClassifyChar"; using Fn = Fn_ClassifyChar; };
    ::UnityEngine::TextEditor__CharacterType ClassifyChar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_CLASSIFYCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextEditor__CharacterType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_CLASSIFYCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindStartOfNextWord = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindStartOfNextWord { static constexpr ::std::uintptr_t rva = 0x21610D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindStartOfNextWord"; using Fn = Fn_FindStartOfNextWord; };
    ::System::Int32 FindStartOfNextWord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_FINDSTARTOFNEXTWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_FINDSTARTOFNEXTWORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEndOfPreviousWord = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindEndOfPreviousWord { static constexpr ::std::uintptr_t rva = 0x216109F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEndOfPreviousWord"; using Fn = Fn_FindEndOfPreviousWord; };
    ::System::Int32 FindEndOfPreviousWord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_FINDENDOFPREVIOUSWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_FINDENDOFPREVIOUSWORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveWordLeft = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveWordLeft { static constexpr ::std::uintptr_t rva = 0x21614A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveWordLeft"; using Fn = Fn_MoveWordLeft; };
    ::System::Void MoveWordLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MOVEWORDLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MOVEWORDLEFT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectWordRight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectWordRight { static constexpr ::std::uintptr_t rva = 0x21614C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectWordRight"; using Fn = Fn_SelectWordRight; };
    ::System::Void SelectWordRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTWORDRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTWORDRIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectWordLeft = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectWordLeft { static constexpr ::std::uintptr_t rva = 0x21614F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectWordLeft"; using Fn = Fn_SelectWordLeft; };
    ::System::Void SelectWordLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTWORDLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTWORDLEFT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExpandSelectGraphicalLineStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExpandSelectGraphicalLineStart { static constexpr ::std::uintptr_t rva = 0x21615200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandSelectGraphicalLineStart"; using Fn = Fn_ExpandSelectGraphicalLineStart; };
    ::System::Void ExpandSelectGraphicalLineStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_EXPANDSELECTGRAPHICALLINESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_EXPANDSELECTGRAPHICALLINESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExpandSelectGraphicalLineEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExpandSelectGraphicalLineEnd { static constexpr ::std::uintptr_t rva = 0x216153D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandSelectGraphicalLineEnd"; using Fn = Fn_ExpandSelectGraphicalLineEnd; };
    ::System::Void ExpandSelectGraphicalLineEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_EXPANDSELECTGRAPHICALLINEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_EXPANDSELECTGRAPHICALLINEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectGraphicalLineStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectGraphicalLineStart { static constexpr ::std::uintptr_t rva = 0x216155A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectGraphicalLineStart"; using Fn = Fn_SelectGraphicalLineStart; };
    ::System::Void SelectGraphicalLineStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTGRAPHICALLINESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTGRAPHICALLINESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectGraphicalLineEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectGraphicalLineEnd { static constexpr ::std::uintptr_t rva = 0x21615660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectGraphicalLineEnd"; using Fn = Fn_SelectGraphicalLineEnd; };
    ::System::Void SelectGraphicalLineEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTGRAPHICALLINEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTGRAPHICALLINEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectParagraphForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectParagraphForward { static constexpr ::std::uintptr_t rva = 0x21615720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectParagraphForward"; using Fn = Fn_SelectParagraphForward; };
    ::System::Void SelectParagraphForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTPARAGRAPHFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTPARAGRAPHFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectParagraphBackward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectParagraphBackward { static constexpr ::std::uintptr_t rva = 0x216158F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectParagraphBackward"; using Fn = Fn_SelectParagraphBackward; };
    ::System::Void SelectParagraphBackward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTPARAGRAPHBACKWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTPARAGRAPHBACKWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectCurrentWord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectCurrentWord { static constexpr ::std::uintptr_t rva = 0x215F19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCurrentWord"; using Fn = Fn_SelectCurrentWord; };
    ::System::Void SelectCurrentWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTCURRENTWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTCURRENTWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindEndOfClassification = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::TextEditor__Direction, const ::MethodInfo*);
    struct Hook_FindEndOfClassification { static constexpr ::std::uintptr_t rva = 0x21613540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEndOfClassification"; using Fn = Fn_FindEndOfClassification; };
    ::System::Int32 FindEndOfClassification(::System::Int32 a1, ::UnityEngine::TextEditor__Direction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_FINDENDOFCLASSIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::TextEditor__Direction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_FINDENDOFCLASSIFICATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectCurrentParagraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectCurrentParagraph { static constexpr ::std::uintptr_t rva = 0x215F1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCurrentParagraph"; using Fn = Fn_SelectCurrentParagraph; };
    ::System::Void SelectCurrentParagraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SELECTCURRENTPARAGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SELECTCURRENTPARAGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateScrollOffsetIfNeeded = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_UpdateScrollOffsetIfNeeded { static constexpr ::std::uintptr_t rva = 0x215F1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScrollOffsetIfNeeded"; using Fn = Fn_UpdateScrollOffsetIfNeeded; };
    ::System::Void UpdateScrollOffsetIfNeeded(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_UPDATESCROLLOFFSETIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_UPDATESCROLLOFFSETIFNEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateScrollOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScrollOffset { static constexpr ::std::uintptr_t rva = 0x2160C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScrollOffset"; using Fn = Fn_UpdateScrollOffset; };
    ::System::Void UpdateScrollOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_UPDATESCROLLOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_UPDATESCROLLOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawCursor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DrawCursor { static constexpr ::std::uintptr_t rva = 0x215F2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCursor"; using Fn = Fn_DrawCursor; };
    ::System::Void DrawCursor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DRAWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DRAWCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PerformOperation = ::System::Boolean (*)(void*, ::UnityEngine::TextEditor__TextEditOp, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PerformOperation { static constexpr ::std::uintptr_t rva = 0x2160FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformOperation"; using Fn = Fn_PerformOperation; };
    ::System::Boolean PerformOperation(::UnityEngine::TextEditor__TextEditOp a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_PERFORMOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::TextEditor__TextEditOp, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_PERFORMOPERATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveBackup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveBackup { static constexpr ::std::uintptr_t rva = 0x215F0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveBackup"; using Fn = Fn_SaveBackup; };
    ::System::Void SaveBackup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_SAVEBACKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_SAVEBACKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Cut { static constexpr ::std::uintptr_t rva = 0x21615BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cut"; using Fn = Fn_Cut; };
    ::System::Boolean Cut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_CUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_CUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x21615BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_COPY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplaceNewlinesWithSpaces = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceNewlinesWithSpaces { static constexpr ::std::uintptr_t rva = 0x21615D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceNewlinesWithSpaces"; using Fn = Fn_ReplaceNewlinesWithSpaces; };
    static ::System::String* ReplaceNewlinesWithSpaces(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_REPLACENEWLINESWITHSPACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_REPLACENEWLINESWITHSPACES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Paste = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Paste { static constexpr ::std::uintptr_t rva = 0x21615CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Paste"; using Fn = Fn_Paste; };
    ::System::Boolean Paste(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_PASTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_PASTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MapKey = ::System::Void (*)(::System::String*, ::UnityEngine::TextEditor__TextEditOp, const ::MethodInfo*);
    struct Hook_MapKey { static constexpr ::std::uintptr_t rva = 0x21615DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapKey"; using Fn = Fn_MapKey; };
    static ::System::Void MapKey(::System::String* a1, ::UnityEngine::TextEditor__TextEditOp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_MAPKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::TextEditor__TextEditOp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_MAPKEY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitKeyActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitKeyActions { static constexpr ::std::uintptr_t rva = 0x2160D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitKeyActions"; using Fn = Fn_InitKeyActions; };
    ::System::Void InitKeyActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_INITKEYACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_INITKEYACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DetectFocusChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetectFocusChange { static constexpr ::std::uintptr_t rva = 0x215F0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectFocusChange"; using Fn = Fn_DetectFocusChange; };
    ::System::Void DetectFocusChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_DETECTFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_DETECTFOCUSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDetectFocusChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDetectFocusChange { static constexpr ::std::uintptr_t rva = 0x21615E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDetectFocusChange"; using Fn = Fn_OnDetectFocusChange; };
    ::System::Void OnDetectFocusChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ONDETECTFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ONDETECTFOCUSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDetectFocusChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnCursorIndexChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCursorIndexChange { static constexpr ::std::uintptr_t rva = 0x21615EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnCursorIndexChange"; using Fn = Fn_OnCursorIndexChange; };
    ::System::Void OnCursorIndexChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ONCURSORINDEXCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ONCURSORINDEXCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCursorIndexChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSelectIndexChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelectIndexChange { static constexpr ::std::uintptr_t rva = 0x21615ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnSelectIndexChange"; using Fn = Fn_OnSelectIndexChange; };
    ::System::Void OnSelectIndexChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ONSELECTINDEXCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ONSELECTINDEXCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectIndexChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ClampTextIndex = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ClampTextIndex { static constexpr ::std::uintptr_t rva = 0x21615EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampTextIndex"; using Fn = Fn_ClampTextIndex; };
    ::System::Void ClampTextIndex(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_CLAMPTEXTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_CLAMPTEXTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureValidCodePointIndex = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EnsureValidCodePointIndex { static constexpr ::std::uintptr_t rva = 0x2160C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureValidCodePointIndex"; using Fn = Fn_EnsureValidCodePointIndex; };
    ::System::Void EnsureValidCodePointIndex(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ENSUREVALIDCODEPOINTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ENSUREVALIDCODEPOINTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValidCodePointIndex = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidCodePointIndex { static constexpr ::std::uintptr_t rva = 0x21615F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidCodePointIndex"; using Fn = Fn_IsValidCodePointIndex; };
    ::System::Boolean IsValidCodePointIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_ISVALIDCODEPOINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_ISVALIDCODEPOINTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreviousCodePointIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreviousCodePointIndex { static constexpr ::std::uintptr_t rva = 0x21611210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviousCodePointIndex"; using Fn = Fn_PreviousCodePointIndex; };
    ::System::Int32 PreviousCodePointIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_PREVIOUSCODEPOINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_PREVIOUSCODEPOINTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NextCodePointIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NextCodePointIndex { static constexpr ::std::uintptr_t rva = 0x21610F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextCodePointIndex"; using Fn = Fn_NextCodePointIndex; };
    ::System::Int32 NextCodePointIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTEDITOR_NEXTCODEPOINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTEDITOR_NEXTCODEPOINTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextEditor) == 0x90, "TextEditor size mismatch");
static_assert(offsetof(TextEditor, keyboardOnScreen) == 0x10, "TextEditor.keyboardOnScreen offset mismatch");
static_assert(offsetof(TextEditor, controlID) == 0x18, "TextEditor.controlID offset mismatch");
static_assert(offsetof(TextEditor, style) == 0x20, "TextEditor.style offset mismatch");
static_assert(offsetof(TextEditor, multiline) == 0x28, "TextEditor.multiline offset mismatch");
static_assert(offsetof(TextEditor, hasHorizontalCursorPos) == 0x29, "TextEditor.hasHorizontalCursorPos offset mismatch");
static_assert(offsetof(TextEditor, isPasswordField) == 0x2A, "TextEditor.isPasswordField offset mismatch");
static_assert(offsetof(TextEditor, m_HasFocus) == 0x2B, "TextEditor.m_HasFocus offset mismatch");
static_assert(offsetof(TextEditor, scrollOffset) == 0x2C, "TextEditor.scrollOffset offset mismatch");
static_assert(offsetof(TextEditor, m_Content) == 0x38, "TextEditor.m_Content offset mismatch");
static_assert(offsetof(TextEditor, m_Position) == 0x40, "TextEditor.m_Position offset mismatch");
static_assert(offsetof(TextEditor, m_CursorIndex) == 0x50, "TextEditor.m_CursorIndex offset mismatch");
static_assert(offsetof(TextEditor, m_SelectIndex) == 0x54, "TextEditor.m_SelectIndex offset mismatch");
static_assert(offsetof(TextEditor, m_RevealCursor) == 0x58, "TextEditor.m_RevealCursor offset mismatch");
static_assert(offsetof(TextEditor, graphicalCursorPos) == 0x5C, "TextEditor.graphicalCursorPos offset mismatch");
static_assert(offsetof(TextEditor, graphicalSelectCursorPos) == 0x64, "TextEditor.graphicalSelectCursorPos offset mismatch");
static_assert(offsetof(TextEditor, m_MouseDragSelectsWholeWords) == 0x6C, "TextEditor.m_MouseDragSelectsWholeWords offset mismatch");
static_assert(offsetof(TextEditor, m_DblClickInitPos) == 0x70, "TextEditor.m_DblClickInitPos offset mismatch");
static_assert(offsetof(TextEditor, m_DblClickSnap) == 0x74, "TextEditor.m_DblClickSnap offset mismatch");
static_assert(offsetof(TextEditor, m_bJustSelected) == 0x75, "TextEditor.m_bJustSelected offset mismatch");
static_assert(offsetof(TextEditor, m_iAltCursorPos) == 0x78, "TextEditor.m_iAltCursorPos offset mismatch");
static_assert(offsetof(TextEditor, oldText) == 0x80, "TextEditor.oldText offset mismatch");
static_assert(offsetof(TextEditor, oldPos) == 0x88, "TextEditor.oldPos offset mismatch");
static_assert(offsetof(TextEditor, oldSelectPos) == 0x8C, "TextEditor.oldSelectPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
