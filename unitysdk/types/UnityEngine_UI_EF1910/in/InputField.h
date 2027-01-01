#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/to/TouchScreenKeyboardType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/in/InputField__CharacterValidation.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/in/InputField__ContentType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/in/InputField__InputType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/in/InputField__LineType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"

#define UNITYENGINE_UI_INPUTFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x216B5A30)
#define UNITYENGINE_UI_INPUTFIELD_CCTOR_OFFSET UNITYSDK_OFFSET(0x216C6CD0)
#define UNITYENGINE_UI_INPUTFIELD_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x216B58C0)
#define UNITYENGINE_UI_INPUTFIELD_GET_COMPOSITIONSTRING_OFFSET UNITYSDK_OFFSET(0x216B5980)
#define UNITYENGINE_UI_INPUTFIELD_UTILITY_ONIMEABORT_OFFSET UNITYSDK_OFFSET(0x216B5DE0)
#define UNITYENGINE_UI_INPUTFIELD_GET_MESH_OFFSET UNITYSDK_OFFSET(0x216B5E00)
#define UNITYENGINE_UI_INPUTFIELD_GET_CACHEDINPUTTEXTGENERATOR_OFFSET UNITYSDK_OFFSET(0x216B5E50)
#define UNITYENGINE_UI_INPUTFIELD_SET_SHOULDHIDEMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0x216B5EB0)
#define UNITYENGINE_UI_INPUTFIELD_GET_SHOULDHIDEMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0x216B5EC0)
#define UNITYENGINE_UI_INPUTFIELD_SET_SHOULDACTIVATEONSELECT_OFFSET UNITYSDK_OFFSET(0x216B5F00)
#define UNITYENGINE_UI_INPUTFIELD_GET_SHOULDACTIVATEONSELECT_OFFSET UNITYSDK_OFFSET(0x216B5F10)
#define UNITYENGINE_UI_INPUTFIELD_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x216B5F40)
#define UNITYENGINE_UI_INPUTFIELD_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x216B5DF0)
#define UNITYENGINE_UI_INPUTFIELD_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x216B6340)
#define UNITYENGINE_UI_INPUTFIELD_SETTEXTWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x216B6400)
#define UNITYENGINE_UI_INPUTFIELD_SETTEXT_OFFSET UNITYSDK_OFFSET(0x216B5F50)
#define UNITYENGINE_UI_INPUTFIELD_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x216B6480)
#define UNITYENGINE_UI_INPUTFIELD_GET_CARETBLINKRATE_OFFSET UNITYSDK_OFFSET(0x216B6490)
#define UNITYENGINE_UI_INPUTFIELD_SET_CARETBLINKRATE_OFFSET UNITYSDK_OFFSET(0x216B64A0)
#define UNITYENGINE_UI_INPUTFIELD_GET_CARETWIDTH_OFFSET UNITYSDK_OFFSET(0x216B65D0)
#define UNITYENGINE_UI_INPUTFIELD_SET_CARETWIDTH_OFFSET UNITYSDK_OFFSET(0x216B65E0)
#define UNITYENGINE_UI_INPUTFIELD_GET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x216B6620)
#define UNITYENGINE_UI_INPUTFIELD_SET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x216B6630)
#define UNITYENGINE_UI_INPUTFIELD_GET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x216B6BD0)
#define UNITYENGINE_UI_INPUTFIELD_SET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x216B6BE0)
#define UNITYENGINE_UI_INPUTFIELD_GET_CARETCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6CC0)
#define UNITYENGINE_UI_INPUTFIELD_SET_CARETCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6D00)
#define UNITYENGINE_UI_INPUTFIELD_GET_CUSTOMCARETCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6DA0)
#define UNITYENGINE_UI_INPUTFIELD_SET_CUSTOMCARETCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6DB0)
#define UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6DD0)
#define UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6DE0)
#define UNITYENGINE_UI_INPUTFIELD_GET_ONENDEDIT_OFFSET UNITYSDK_OFFSET(0x216B6E40)
#define UNITYENGINE_UI_INPUTFIELD_SET_ONENDEDIT_OFFSET UNITYSDK_OFFSET(0x216B6E50)
#define UNITYENGINE_UI_INPUTFIELD_GET_ONVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x216B6F30)
#define UNITYENGINE_UI_INPUTFIELD_SET_ONVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x216B6F40)
#define UNITYENGINE_UI_INPUTFIELD_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216B7100)
#define UNITYENGINE_UI_INPUTFIELD_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216B7020)
#define UNITYENGINE_UI_INPUTFIELD_TRYSENDVALUEFINALCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0x216B7110)
#define UNITYENGINE_UI_INPUTFIELD_GET_ONVALIDATEINPUT_OFFSET UNITYSDK_OFFSET(0x216B7150)
#define UNITYENGINE_UI_INPUTFIELD_SET_ONVALIDATEINPUT_OFFSET UNITYSDK_OFFSET(0x216B7160)
#define UNITYENGINE_UI_INPUTFIELD_GET_CHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x216B72B0)
#define UNITYENGINE_UI_INPUTFIELD_SET_CHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x216B72C0)
#define UNITYENGINE_UI_INPUTFIELD_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x216B7380)
#define UNITYENGINE_UI_INPUTFIELD_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x216B7390)
#define UNITYENGINE_UI_INPUTFIELD_GET_LINETYPE_OFFSET UNITYSDK_OFFSET(0x216B7690)
#define UNITYENGINE_UI_INPUTFIELD_SET_LINETYPE_OFFSET UNITYSDK_OFFSET(0x216B76A0)
#define UNITYENGINE_UI_INPUTFIELD_GET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x216B7AC0)
#define UNITYENGINE_UI_INPUTFIELD_SET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x216B7AD0)
#define UNITYENGINE_UI_INPUTFIELD_GET_TOUCHSCREENKEYBOARD_OFFSET UNITYSDK_OFFSET(0x216B7E60)
#define UNITYENGINE_UI_INPUTFIELD_GET_KEYBOARDTYPE_OFFSET UNITYSDK_OFFSET(0x216B7E70)
#define UNITYENGINE_UI_INPUTFIELD_SET_KEYBOARDTYPE_OFFSET UNITYSDK_OFFSET(0x216B7E80)
#define UNITYENGINE_UI_INPUTFIELD_GET_CHARACTERVALIDATION_OFFSET UNITYSDK_OFFSET(0x216B8070)
#define UNITYENGINE_UI_INPUTFIELD_SET_CHARACTERVALIDATION_OFFSET UNITYSDK_OFFSET(0x216B8080)
#define UNITYENGINE_UI_INPUTFIELD_GET_READONLY_OFFSET UNITYSDK_OFFSET(0x216B8270)
#define UNITYENGINE_UI_INPUTFIELD_SET_READONLY_OFFSET UNITYSDK_OFFSET(0x216B8280)
#define UNITYENGINE_UI_INPUTFIELD_GET_MULTILINE_OFFSET UNITYSDK_OFFSET(0x216B8290)
#define UNITYENGINE_UI_INPUTFIELD_GET_ASTERISKCHAR_OFFSET UNITYSDK_OFFSET(0x216B82A0)
#define UNITYENGINE_UI_INPUTFIELD_SET_ASTERISKCHAR_OFFSET UNITYSDK_OFFSET(0x216B82B0)
#define UNITYENGINE_UI_INPUTFIELD_GET_WASCANCELED_OFFSET UNITYSDK_OFFSET(0x216B8350)
#define UNITYENGINE_UI_INPUTFIELD_CLAMPPOS_OFFSET UNITYSDK_OFFSET(0x216B8360)
#define UNITYENGINE_UI_INPUTFIELD_GET_CARETPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x216B83A0)
#define UNITYENGINE_UI_INPUTFIELD_SET_CARETPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x216B83D0)
#define UNITYENGINE_UI_INPUTFIELD_GET_CARETSELECTPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x216B8410)
#define UNITYENGINE_UI_INPUTFIELD_SET_CARETSELECTPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x216B8440)
#define UNITYENGINE_UI_INPUTFIELD_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x216B8480)
#define UNITYENGINE_UI_INPUTFIELD_GET_CARETPOSITION_OFFSET UNITYSDK_OFFSET(0x216B84D0)
#define UNITYENGINE_UI_INPUTFIELD_SET_CARETPOSITION_OFFSET UNITYSDK_OFFSET(0x216B8500)
#define UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x216B8660)
#define UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x216B85A0)
#define UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONFOCUSPOSITION_OFFSET UNITYSDK_OFFSET(0x216B8690)
#define UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONFOCUSPOSITION_OFFSET UNITYSDK_OFFSET(0x216B8600)
#define UNITYENGINE_UI_INPUTFIELD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216B86C0)
#define UNITYENGINE_UI_INPUTFIELD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216B8FB0)
#define UNITYENGINE_UI_INPUTFIELD_CARETBLINK_OFFSET UNITYSDK_OFFSET(0x216B9640)
#define UNITYENGINE_UI_INPUTFIELD_SETCARETVISIBLE_OFFSET UNITYSDK_OFFSET(0x216B96A0)
#define UNITYENGINE_UI_INPUTFIELD_SETCARETACTIVE_OFFSET UNITYSDK_OFFSET(0x216B6540)
#define UNITYENGINE_UI_INPUTFIELD_UPDATECARETMATERIAL_OFFSET UNITYSDK_OFFSET(0x216B9750)
#define UNITYENGINE_UI_INPUTFIELD_ONFOCUS_OFFSET UNITYSDK_OFFSET(0x216B98B0)
#define UNITYENGINE_UI_INPUTFIELD_SELECTALL_OFFSET UNITYSDK_OFFSET(0x216B9910)
#define UNITYENGINE_UI_INPUTFIELD_MOVETEXTEND_OFFSET UNITYSDK_OFFSET(0x216B9970)
#define UNITYENGINE_UI_INPUTFIELD_MOVETEXTSTART_OFFSET UNITYSDK_OFFSET(0x216B9A60)
#define UNITYENGINE_UI_INPUTFIELD_GET_CLIPBOARD_OFFSET UNITYSDK_OFFSET(0x216B9B80)
#define UNITYENGINE_UI_INPUTFIELD_SET_CLIPBOARD_OFFSET UNITYSDK_OFFSET(0x216B9B90)
#define UNITYENGINE_UI_INPUTFIELD_TOUCHSCREENKEYBOARDSHOULDBEUSED_OFFSET UNITYSDK_OFFSET(0x216B9BA0)
#define UNITYENGINE_UI_INPUTFIELD_INPLACEEDITING_OFFSET UNITYSDK_OFFSET(0x216B9C00)
#define UNITYENGINE_UI_INPUTFIELD_INPLACEEDITINGCHANGED_OFFSET UNITYSDK_OFFSET(0x216B9C70)
#define UNITYENGINE_UI_INPUTFIELD_UPDATECARETFROMKEYBOARD_OFFSET UNITYSDK_OFFSET(0x216B9C80)
#define UNITYENGINE_UI_INPUTFIELD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x216B9DF0)
#define UNITYENGINE_UI_INPUTFIELD_SCREENTOLOCAL_OFFSET UNITYSDK_OFFSET(0x216BC020)
#define UNITYENGINE_UI_INPUTFIELD_GETUNCLAMPEDCHARACTERLINEFROMPOSITION_OFFSET UNITYSDK_OFFSET(0x216BC530)
#define UNITYENGINE_UI_INPUTFIELD_GETCHARACTERINDEXFROMPOSITION_OFFSET UNITYSDK_OFFSET(0x216BC900)
#define UNITYENGINE_UI_INPUTFIELD_MAYDRAG_OFFSET UNITYSDK_OFFSET(0x216BD080)
#define UNITYENGINE_UI_INPUTFIELD_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x216BD140)
#define UNITYENGINE_UI_INPUTFIELD_ONDRAG_OFFSET UNITYSDK_OFFSET(0x216BD210)
#define UNITYENGINE_UI_INPUTFIELD_MOUSEDRAGOUTSIDERECT_OFFSET UNITYSDK_OFFSET(0x216BD820)
#define UNITYENGINE_UI_INPUTFIELD_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x216BD880)
#define UNITYENGINE_UI_INPUTFIELD_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216BD950)
#define UNITYENGINE_UI_INPUTFIELD_KEYPRESSED_OFFSET UNITYSDK_OFFSET(0x216BDF50)
#define UNITYENGINE_UI_INPUTFIELD_ISVALIDCHAR_OFFSET UNITYSDK_OFFSET(0x216BF3B0)
#define UNITYENGINE_UI_INPUTFIELD_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x216BF470)
#define UNITYENGINE_UI_INPUTFIELD_ONUPDATESELECTED_OFFSET UNITYSDK_OFFSET(0x216BF480)
#define UNITYENGINE_UI_INPUTFIELD_GETSELECTEDSTRING_OFFSET UNITYSDK_OFFSET(0x216BEA20)
#define UNITYENGINE_UI_INPUTFIELD_FINDTNEXTWORDBEGIN_OFFSET UNITYSDK_OFFSET(0x216BF6C0)
#define UNITYENGINE_UI_INPUTFIELD_MOVERIGHT_OFFSET UNITYSDK_OFFSET(0x216BF1D0)
#define UNITYENGINE_UI_INPUTFIELD_FINDTPREVWORDBEGIN_OFFSET UNITYSDK_OFFSET(0x216BF790)
#define UNITYENGINE_UI_INPUTFIELD_MOVELEFT_OFFSET UNITYSDK_OFFSET(0x216BF010)
#define UNITYENGINE_UI_INPUTFIELD_DETERMINECHARACTERLINE_OFFSET UNITYSDK_OFFSET(0x216BF830)
#define UNITYENGINE_UI_INPUTFIELD_LINEUPCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x216BFA10)
#define UNITYENGINE_UI_INPUTFIELD_LINEDOWNCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x216C0320)
#define UNITYENGINE_UI_INPUTFIELD_MOVEDOWN_OFFSET UNITYSDK_OFFSET(0x216BF3A0)
#define UNITYENGINE_UI_INPUTFIELD_MOVEDOWN_OFFSET_2 UNITYSDK_OFFSET(0x216C0A50)
#define UNITYENGINE_UI_INPUTFIELD_MOVEUP_OFFSET UNITYSDK_OFFSET(0x216BF390)
#define UNITYENGINE_UI_INPUTFIELD_MOVEUP_OFFSET_2 UNITYSDK_OFFSET(0x216C0C20)
#define UNITYENGINE_UI_INPUTFIELD_DELETE_OFFSET UNITYSDK_OFFSET(0x216BEAE0)
#define UNITYENGINE_UI_INPUTFIELD_FORWARDSPACE_OFFSET UNITYSDK_OFFSET(0x216BE840)
#define UNITYENGINE_UI_INPUTFIELD_BACKSPACE_OFFSET UNITYSDK_OFFSET(0x216BE5B0)
#define UNITYENGINE_UI_INPUTFIELD_INSERT_OFFSET UNITYSDK_OFFSET(0x216C0DF0)
#define UNITYENGINE_UI_INPUTFIELD_UPDATETOUCHKEYBOARDFROMEDITCHANGES_OFFSET UNITYSDK_OFFSET(0x216BEF80)
#define UNITYENGINE_UI_INPUTFIELD_SENDONVALUECHANGEDANDUPDATELABEL_OFFSET UNITYSDK_OFFSET(0x216BBF60)
#define UNITYENGINE_UI_INPUTFIELD_SENDONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216B6430)
#define UNITYENGINE_UI_INPUTFIELD_SENDONSUBMIT_OFFSET UNITYSDK_OFFSET(0x216C1050)
#define UNITYENGINE_UI_INPUTFIELD_APPEND_OFFSET UNITYSDK_OFFSET(0x216C10B0)
#define UNITYENGINE_UI_INPUTFIELD_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x216C1220)
#define UNITYENGINE_UI_INPUTFIELD_UPDATELABEL_OFFSET UNITYSDK_OFFSET(0x216C1380)
#define UNITYENGINE_UI_INPUTFIELD_ISSELECTIONVISIBLE_OFFSET UNITYSDK_OFFSET(0x216C3600)
#define UNITYENGINE_UI_INPUTFIELD_GETLINESTARTPOSITION_OFFSET UNITYSDK_OFFSET(0x216C36A0)
#define UNITYENGINE_UI_INPUTFIELD_GETLINEENDPOSITION_OFFSET UNITYSDK_OFFSET(0x216BCDB0)
#define UNITYENGINE_UI_INPUTFIELD_SETDRAWRANGETOCONTAINCARETPOSITION_OFFSET UNITYSDK_OFFSET(0x216C1950)
#define UNITYENGINE_UI_INPUTFIELD_FORCELABELUPDATE_OFFSET UNITYSDK_OFFSET(0x216C3970)
#define UNITYENGINE_UI_INPUTFIELD_MARKGEOMETRYASDIRTY_OFFSET UNITYSDK_OFFSET(0x216B6610)
#define UNITYENGINE_UI_INPUTFIELD_REBUILD_OFFSET UNITYSDK_OFFSET(0x216C39F0)
#define UNITYENGINE_UI_INPUTFIELD_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x216C40D0)
#define UNITYENGINE_UI_INPUTFIELD_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x216C40E0)
#define UNITYENGINE_UI_INPUTFIELD_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x216C3A00)
#define UNITYENGINE_UI_INPUTFIELD_ASSIGNPOSITIONINGIFNEEDED_OFFSET UNITYSDK_OFFSET(0x216BABC0)
#define UNITYENGINE_UI_INPUTFIELD_ONFILLVBO_OFFSET UNITYSDK_OFFSET(0x216C40F0)
#define UNITYENGINE_UI_INPUTFIELD_GENERATECARET_OFFSET UNITYSDK_OFFSET(0x216C4260)
#define UNITYENGINE_UI_INPUTFIELD_CREATECURSORVERTS_OFFSET UNITYSDK_OFFSET(0x216C6000)
#define UNITYENGINE_UI_INPUTFIELD_GENERATEHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x216C50F0)
#define UNITYENGINE_UI_INPUTFIELD_VALIDATE_OFFSET UNITYSDK_OFFSET(0x216BB9E0)
#define UNITYENGINE_UI_INPUTFIELD_ACTIVATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x216C6120)
#define UNITYENGINE_UI_INPUTFIELD_ACTIVATEINPUTFIELDINTERNAL_OFFSET UNITYSDK_OFFSET(0x216BA510)
#define UNITYENGINE_UI_INPUTFIELD_ONSELECT_OFFSET UNITYSDK_OFFSET(0x216C6260)
#define UNITYENGINE_UI_INPUTFIELD_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x216C6310)
#define UNITYENGINE_UI_INPUTFIELD_DEACTIVATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x216B92C0)
#define UNITYENGINE_UI_INPUTFIELD_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x216C6340)
#define UNITYENGINE_UI_INPUTFIELD_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x216C6380)
#define UNITYENGINE_UI_INPUTFIELD_ENFORCECONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x216B7530)
#define UNITYENGINE_UI_INPUTFIELD_ENFORCETEXTHOVERFLOW_OFFSET UNITYSDK_OFFSET(0x216B5DB0)
#define UNITYENGINE_UI_INPUTFIELD_SETTOCUSTOMIFCONTENTTYPEISNOT_OFFSET UNITYSDK_OFFSET(0x216B78E0)
#define UNITYENGINE_UI_INPUTFIELD_SETTOCUSTOM_OFFSET UNITYSDK_OFFSET(0x216B7CC0)
#define UNITYENGINE_UI_INPUTFIELD_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x216C63D0)
#define UNITYENGINE_UI_INPUTFIELD_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216C6690)
#define UNITYENGINE_UI_INPUTFIELD_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216C66A0)
#define UNITYENGINE_UI_INPUTFIELD_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x216C66B0)
#define UNITYENGINE_UI_INPUTFIELD_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216C66C0)
#define UNITYENGINE_UI_INPUTFIELD_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216C6950)
#define UNITYENGINE_UI_INPUTFIELD_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C6960)
#define UNITYENGINE_UI_INPUTFIELD_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C6970)
#define UNITYENGINE_UI_INPUTFIELD_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x216C6980)
#define UNITYENGINE_UI_INPUTFIELD_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C6990)
#define UNITYENGINE_UI_INPUTFIELD_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C6CA0)
#define UNITYENGINE_UI_INPUTFIELD_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x216C6CB0)
#define UNITYENGINE_UI_INPUTFIELD_GET_ISAUTOADAPTSIZE_OFFSET UNITYSDK_OFFSET(0x216C6CC0)
#define UNITYENGINE_UI_INPUTFIELD_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216C34A0)
#define UNITYENGINE_UI_INPUTFIELD_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216C6D40)

namespace UnityEngine::UI {
namespace offsets {
struct InputField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6763u;
    static constexpr ::std::size_t kSize = 0x240u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Keyboard = 0x108u;
    static constexpr ::std::size_t kField_m_TextComponent = 0x110u;
    static constexpr ::std::size_t kField_m_Placeholder = 0x118u;
    static constexpr ::std::size_t kField_m_ContentType = 0x120u;
    static constexpr ::std::size_t kField_m_InputType = 0x124u;
    static constexpr ::std::size_t kField_m_AsteriskChar = 0x128u;
    static constexpr ::std::size_t kField_m_KeyboardType = 0x12Cu;
    static constexpr ::std::size_t kField_m_LineType = 0x130u;
    static constexpr ::std::size_t kField_m_HideMobileInput = 0x134u;
    static constexpr ::std::size_t kField_m_CharacterValidation = 0x138u;
    static constexpr ::std::size_t kField_m_CharacterLimit = 0x13Cu;
    static constexpr ::std::size_t kField_m_OnEndEdit = 0x140u;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x148u;
    static constexpr ::std::size_t kField_m_OnValidateInput = 0x150u;
    static constexpr ::std::size_t kField_m_CaretColor = 0x158u;
    static constexpr ::std::size_t kField_m_CustomCaretColor = 0x168u;
    static constexpr ::std::size_t kField_m_SelectionColor = 0x16Cu;
    static constexpr ::std::size_t kField_m_Text = 0x180u;
    static constexpr ::std::size_t kField_m_CaretBlinkRate = 0x188u;
    static constexpr ::std::size_t kField_m_CaretWidth = 0x18Cu;
    static constexpr ::std::size_t kField_m_ReadOnly = 0x190u;
    static constexpr ::std::size_t kField_m_ShouldActivateOnSelect = 0x191u;
    static constexpr ::std::size_t kField_m_CaretPosition = 0x194u;
    static constexpr ::std::size_t kField_m_CaretSelectPosition = 0x198u;
    static constexpr ::std::size_t kField_caretRectTrans = 0x1A0u;
    static constexpr ::std::size_t kField_m_CursorVerts = 0x1A8u;
    static constexpr ::std::size_t kField_m_InputTextCache = 0x1B0u;
    static constexpr ::std::size_t kField_m_CachedInputRenderer = 0x1B8u;
    static constexpr ::std::size_t kField_m_PreventFontCallback = 0x1C0u;
    static constexpr ::std::size_t kField_m_Mesh = 0x1C8u;
    static constexpr ::std::size_t kField_m_AllowInput = 0x1D0u;
    static constexpr ::std::size_t kField_m_ShouldActivateNextUpdate = 0x1D1u;
    static constexpr ::std::size_t kField_m_UpdateDrag = 0x1D2u;
    static constexpr ::std::size_t kField_m_DragPositionOutOfBounds = 0x1D3u;
    static constexpr ::std::size_t kField_m_CaretVisible = 0x1D4u;
    static constexpr ::std::size_t kField_m_BlinkCoroutine = 0x1D8u;
    static constexpr ::std::size_t kField_m_BlinkStartTime = 0x1E0u;
    static constexpr ::std::size_t kField_m_DrawStart = 0x1E4u;
    static constexpr ::std::size_t kField_m_DrawEnd = 0x1E8u;
    static constexpr ::std::size_t kField_m_DragCoroutine = 0x1F0u;
    static constexpr ::std::size_t kField_m_OriginalText = 0x1F8u;
    static constexpr ::std::size_t kField_m_WasCanceled = 0x200u;
    static constexpr ::std::size_t kField_m_HasDoneFocusTransition = 0x201u;
    static constexpr ::std::size_t kField_m_WaitForSecondsRealtime = 0x208u;
    static constexpr ::std::size_t kField_m_TouchKeyboardAllowsInPlaceEditing = 0x210u;
    static constexpr ::std::size_t kField_onValueFinalChanged = 0x218u;
    static constexpr ::std::size_t kField_m_IsValueDirty = 0x220u;
    static constexpr ::std::size_t kField_m_ProcessingEvent = 0x228u;
    static constexpr ::std::size_t kField_m_IsAutoAdaptSize = 0x230u;
    static constexpr ::std::size_t kField_mRectTransform = 0x238u;
    static constexpr ::std::uint32_t kStatic_kSeparators = 0x2C7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216B5A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216C6CD0u;
    static constexpr ::std::uintptr_t kRva_get_input = 0x216B58C0u;
    static constexpr ::std::uintptr_t kRva_get_compositionString = 0x216B5980u;
    static constexpr ::std::uintptr_t kRva_Utility_OnImeAbort = 0x216B5DE0u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x216B5E00u;
    static constexpr ::std::uintptr_t kRva_get_cachedInputTextGenerator = 0x216B5E50u;
    static constexpr ::std::uintptr_t kRva_set_shouldHideMobileInput = 0x216B5EB0u;
    static constexpr ::std::uintptr_t kRva_get_shouldHideMobileInput = 0x216B5EC0u;
    static constexpr ::std::uintptr_t kRva_set_shouldActivateOnSelect = 0x216B5F00u;
    static constexpr int kSlot_set_shouldActivateOnSelect = 63;
    static constexpr ::std::uintptr_t kRva_get_shouldActivateOnSelect = 0x216B5F10u;
    static constexpr int kSlot_get_shouldActivateOnSelect = 64;
    static constexpr ::std::uintptr_t kRva_get_text = 0x216B5F40u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x216B5DF0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x216B6340u;
    static constexpr ::std::uintptr_t kRva_SetTextWithoutNotify = 0x216B6400u;
    static constexpr ::std::uintptr_t kRva_SetText = 0x216B5F50u;
    static constexpr ::std::uintptr_t kRva_get_isFocused = 0x216B6480u;
    static constexpr ::std::uintptr_t kRva_get_caretBlinkRate = 0x216B6490u;
    static constexpr ::std::uintptr_t kRva_set_caretBlinkRate = 0x216B64A0u;
    static constexpr ::std::uintptr_t kRva_get_caretWidth = 0x216B65D0u;
    static constexpr ::std::uintptr_t kRva_set_caretWidth = 0x216B65E0u;
    static constexpr ::std::uintptr_t kRva_get_textComponent = 0x216B6620u;
    static constexpr ::std::uintptr_t kRva_set_textComponent = 0x216B6630u;
    static constexpr ::std::uintptr_t kRva_get_placeholder = 0x216B6BD0u;
    static constexpr ::std::uintptr_t kRva_set_placeholder = 0x216B6BE0u;
    static constexpr ::std::uintptr_t kRva_get_caretColor = 0x216B6CC0u;
    static constexpr ::std::uintptr_t kRva_set_caretColor = 0x216B6D00u;
    static constexpr ::std::uintptr_t kRva_get_customCaretColor = 0x216B6DA0u;
    static constexpr ::std::uintptr_t kRva_set_customCaretColor = 0x216B6DB0u;
    static constexpr ::std::uintptr_t kRva_get_selectionColor = 0x216B6DD0u;
    static constexpr ::std::uintptr_t kRva_set_selectionColor = 0x216B6DE0u;
    static constexpr ::std::uintptr_t kRva_get_onEndEdit = 0x216B6E40u;
    static constexpr ::std::uintptr_t kRva_set_onEndEdit = 0x216B6E50u;
    static constexpr ::std::uintptr_t kRva_get_onValueChange = 0x216B6F30u;
    static constexpr ::std::uintptr_t kRva_set_onValueChange = 0x216B6F40u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x216B7100u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x216B7020u;
    static constexpr ::std::uintptr_t kRva_m_TrySendValueFinalChangedEvent = 0x216B7110u;
    static constexpr ::std::uintptr_t kRva_get_onValidateInput = 0x216B7150u;
    static constexpr ::std::uintptr_t kRva_set_onValidateInput = 0x216B7160u;
    static constexpr ::std::uintptr_t kRva_get_characterLimit = 0x216B72B0u;
    static constexpr ::std::uintptr_t kRva_set_characterLimit = 0x216B72C0u;
    static constexpr ::std::uintptr_t kRva_get_contentType = 0x216B7380u;
    static constexpr ::std::uintptr_t kRva_set_contentType = 0x216B7390u;
    static constexpr ::std::uintptr_t kRva_get_lineType = 0x216B7690u;
    static constexpr ::std::uintptr_t kRva_set_lineType = 0x216B76A0u;
    static constexpr ::std::uintptr_t kRva_get_inputType = 0x216B7AC0u;
    static constexpr ::std::uintptr_t kRva_set_inputType = 0x216B7AD0u;
    static constexpr ::std::uintptr_t kRva_get_touchScreenKeyboard = 0x216B7E60u;
    static constexpr ::std::uintptr_t kRva_get_keyboardType = 0x216B7E70u;
    static constexpr ::std::uintptr_t kRva_set_keyboardType = 0x216B7E80u;
    static constexpr ::std::uintptr_t kRva_get_characterValidation = 0x216B8070u;
    static constexpr ::std::uintptr_t kRva_set_characterValidation = 0x216B8080u;
    static constexpr ::std::uintptr_t kRva_get_readOnly = 0x216B8270u;
    static constexpr ::std::uintptr_t kRva_set_readOnly = 0x216B8280u;
    static constexpr ::std::uintptr_t kRva_get_multiLine = 0x216B8290u;
    static constexpr ::std::uintptr_t kRva_get_asteriskChar = 0x216B82A0u;
    static constexpr ::std::uintptr_t kRva_set_asteriskChar = 0x216B82B0u;
    static constexpr ::std::uintptr_t kRva_get_wasCanceled = 0x216B8350u;
    static constexpr ::std::uintptr_t kRva_ClampPos = 0x216B8360u;
    static constexpr ::std::uintptr_t kRva_get_caretPositionInternal = 0x216B83A0u;
    static constexpr ::std::uintptr_t kRva_set_caretPositionInternal = 0x216B83D0u;
    static constexpr ::std::uintptr_t kRva_get_caretSelectPositionInternal = 0x216B8410u;
    static constexpr ::std::uintptr_t kRva_set_caretSelectPositionInternal = 0x216B8440u;
    static constexpr ::std::uintptr_t kRva_get_hasSelection = 0x216B8480u;
    static constexpr ::std::uintptr_t kRva_get_caretPosition = 0x216B84D0u;
    static constexpr ::std::uintptr_t kRva_set_caretPosition = 0x216B8500u;
    static constexpr ::std::uintptr_t kRva_get_selectionAnchorPosition = 0x216B8660u;
    static constexpr ::std::uintptr_t kRva_set_selectionAnchorPosition = 0x216B85A0u;
    static constexpr ::std::uintptr_t kRva_get_selectionFocusPosition = 0x216B8690u;
    static constexpr ::std::uintptr_t kRva_set_selectionFocusPosition = 0x216B8600u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216B86C0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216B8FB0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_CaretBlink = 0x216B9640u;
    static constexpr ::std::uintptr_t kRva_SetCaretVisible = 0x216B96A0u;
    static constexpr ::std::uintptr_t kRva_SetCaretActive = 0x216B6540u;
    static constexpr ::std::uintptr_t kRva_UpdateCaretMaterial = 0x216B9750u;
    static constexpr ::std::uintptr_t kRva_OnFocus = 0x216B98B0u;
    static constexpr ::std::uintptr_t kRva_SelectAll = 0x216B9910u;
    static constexpr ::std::uintptr_t kRva_MoveTextEnd = 0x216B9970u;
    static constexpr ::std::uintptr_t kRva_MoveTextStart = 0x216B9A60u;
    static constexpr ::std::uintptr_t kRva_get_clipboard = 0x216B9B80u;
    static constexpr ::std::uintptr_t kRva_set_clipboard = 0x216B9B90u;
    static constexpr ::std::uintptr_t kRva_TouchScreenKeyboardShouldBeUsed = 0x216B9BA0u;
    static constexpr ::std::uintptr_t kRva_InPlaceEditing = 0x216B9C00u;
    static constexpr ::std::uintptr_t kRva_InPlaceEditingChanged = 0x216B9C70u;
    static constexpr ::std::uintptr_t kRva_UpdateCaretFromKeyboard = 0x216B9C80u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x216B9DF0u;
    static constexpr int kSlot_LateUpdate = 65;
    static constexpr ::std::uintptr_t kRva_ScreenToLocal = 0x216BC020u;
    static constexpr ::std::uintptr_t kRva_GetUnclampedCharacterLineFromPosition = 0x216BC530u;
    static constexpr ::std::uintptr_t kRva_GetCharacterIndexFromPosition = 0x216BC900u;
    static constexpr ::std::uintptr_t kRva_MayDrag = 0x216BD080u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x216BD140u;
    static constexpr int kSlot_OnBeginDrag = 66;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x216BD210u;
    static constexpr int kSlot_OnDrag = 67;
    static constexpr ::std::uintptr_t kRva_MouseDragOutsideRect = 0x216BD820u;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0x216BD880u;
    static constexpr int kSlot_OnEndDrag = 68;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x216BD950u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_KeyPressed = 0x216BDF50u;
    static constexpr ::std::uintptr_t kRva_IsValidChar = 0x216BF3B0u;
    static constexpr ::std::uintptr_t kRva_ProcessEvent = 0x216BF470u;
    static constexpr ::std::uintptr_t kRva_OnUpdateSelected = 0x216BF480u;
    static constexpr int kSlot_OnUpdateSelected = 69;
    static constexpr ::std::uintptr_t kRva_GetSelectedString = 0x216BEA20u;
    static constexpr ::std::uintptr_t kRva_FindtNextWordBegin = 0x216BF6C0u;
    static constexpr ::std::uintptr_t kRva_MoveRight = 0x216BF1D0u;
    static constexpr ::std::uintptr_t kRva_FindtPrevWordBegin = 0x216BF790u;
    static constexpr ::std::uintptr_t kRva_MoveLeft = 0x216BF010u;
    static constexpr ::std::uintptr_t kRva_DetermineCharacterLine = 0x216BF830u;
    static constexpr ::std::uintptr_t kRva_LineUpCharacterPosition = 0x216BFA10u;
    static constexpr ::std::uintptr_t kRva_LineDownCharacterPosition = 0x216C0320u;
    static constexpr ::std::uintptr_t kRva_MoveDown = 0x216BF3A0u;
    static constexpr ::std::uintptr_t kRva_MoveDown_2 = 0x216C0A50u;
    static constexpr ::std::uintptr_t kRva_MoveUp = 0x216BF390u;
    static constexpr ::std::uintptr_t kRva_MoveUp_2 = 0x216C0C20u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x216BEAE0u;
    static constexpr ::std::uintptr_t kRva_ForwardSpace = 0x216BE840u;
    static constexpr ::std::uintptr_t kRva_Backspace = 0x216BE5B0u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x216C0DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateTouchKeyboardFromEditChanges = 0x216BEF80u;
    static constexpr ::std::uintptr_t kRva_SendOnValueChangedAndUpdateLabel = 0x216BBF60u;
    static constexpr ::std::uintptr_t kRva_SendOnValueChanged = 0x216B6430u;
    static constexpr ::std::uintptr_t kRva_SendOnSubmit = 0x216C1050u;
    static constexpr ::std::uintptr_t kRva_Append = 0x216C10B0u;
    static constexpr int kSlot_Append = 70;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x216C1220u;
    static constexpr int kSlot_Append_2 = 71;
    static constexpr ::std::uintptr_t kRva_UpdateLabel = 0x216C1380u;
    static constexpr int kSlot_UpdateLabel = 72;
    static constexpr ::std::uintptr_t kRva_IsSelectionVisible = 0x216C3600u;
    static constexpr ::std::uintptr_t kRva_GetLineStartPosition = 0x216C36A0u;
    static constexpr ::std::uintptr_t kRva_GetLineEndPosition = 0x216BCDB0u;
    static constexpr ::std::uintptr_t kRva_SetDrawRangeToContainCaretPosition = 0x216C1950u;
    static constexpr ::std::uintptr_t kRva_ForceLabelUpdate = 0x216C3970u;
    static constexpr ::std::uintptr_t kRva_MarkGeometryAsDirty = 0x216B6610u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x216C39F0u;
    static constexpr int kSlot_Rebuild = 73;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x216C40D0u;
    static constexpr int kSlot_LayoutComplete = 74;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x216C40E0u;
    static constexpr int kSlot_GraphicUpdateComplete = 75;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x216C3A00u;
    static constexpr ::std::uintptr_t kRva_AssignPositioningIfNeeded = 0x216BABC0u;
    static constexpr ::std::uintptr_t kRva_OnFillVBO = 0x216C40F0u;
    static constexpr ::std::uintptr_t kRva_GenerateCaret = 0x216C4260u;
    static constexpr ::std::uintptr_t kRva_CreateCursorVerts = 0x216C6000u;
    static constexpr ::std::uintptr_t kRva_GenerateHighlight = 0x216C50F0u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x216BB9E0u;
    static constexpr ::std::uintptr_t kRva_ActivateInputField = 0x216C6120u;
    static constexpr ::std::uintptr_t kRva_ActivateInputFieldInternal = 0x216BA510u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x216C6260u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x216C6310u;
    static constexpr int kSlot_OnPointerClick = 76;
    static constexpr ::std::uintptr_t kRva_DeactivateInputField = 0x216B92C0u;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x216C6340u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x216C6380u;
    static constexpr int kSlot_OnSubmit = 77;
    static constexpr ::std::uintptr_t kRva_EnforceContentType = 0x216B7530u;
    static constexpr ::std::uintptr_t kRva_EnforceTextHOverflow = 0x216B5DB0u;
    static constexpr ::std::uintptr_t kRva_SetToCustomIfContentTypeIsNot = 0x216B78E0u;
    static constexpr ::std::uintptr_t kRva_SetToCustom = 0x216B7CC0u;
    static constexpr ::std::uintptr_t kRva_DoStateTransition = 0x216C63D0u;
    static constexpr int kSlot_DoStateTransition = 27;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216C6690u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 78;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x216C66A0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 79;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x216C66B0u;
    static constexpr int kSlot_get_minWidth = 80;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x216C66C0u;
    static constexpr int kSlot_get_preferredWidth = 81;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x216C6950u;
    static constexpr int kSlot_get_flexibleWidth = 82;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x216C6960u;
    static constexpr int kSlot_get_minHeight = 83;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x216C6970u;
    static constexpr int kSlot_get_maxHeight = 84;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x216C6980u;
    static constexpr int kSlot_get_maxWidth = 85;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x216C6990u;
    static constexpr int kSlot_get_preferredHeight = 86;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x216C6CA0u;
    static constexpr int kSlot_get_flexibleHeight = 87;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x216C6CB0u;
    static constexpr int kSlot_get_layoutPriority = 88;
    static constexpr ::std::uintptr_t kRva_get_IsAutoAdaptSize = 0x216C6CC0u;
    static constexpr ::std::uintptr_t kRva_get_RectTransform = 0x216C34A0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x216C6D40u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 48;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputField_TypeDefinitionIndex = 6763u;
#pragma pack(push, 1)
class InputField : public ::UnityEngine::UI::Selectable {
public:
    using ContentType = ::UnityEngine::UI::InputField__ContentType;
    using InputType = ::UnityEngine::UI::InputField__InputType;
    using CharacterValidation = ::UnityEngine::UI::InputField__CharacterValidation;
    using LineType = ::UnityEngine::UI::InputField__LineType;
    using OnValidateInput = ::UnityEngine::UI::InputField__OnValidateInput;
    using SubmitEvent = ::UnityEngine::UI::InputField__SubmitEvent;
    using OnChangeEvent = ::UnityEngine::UI::InputField__OnChangeEvent;
    using EditState = ::UnityEngine::UI::InputField__EditState;
    using m_CaretBlink_d_u_166 = ::UnityEngine::UI::InputField__m_CaretBlink_d_u_166;
    using m_MouseDragOutsideRect_d_u_188 = ::UnityEngine::UI::InputField__m_MouseDragOutsideRect_d_u_188;
    ::UnityEngine::TouchScreenKeyboard* m_Keyboard; // 0x108
    ::UnityEngine::UI::Text* m_TextComponent; // 0x110
    ::UnityEngine::UI::Graphic* m_Placeholder; // 0x118
    ::UnityEngine::UI::InputField__ContentType m_ContentType; // 0x120
    ::UnityEngine::UI::InputField__InputType m_InputType; // 0x124
    ::System::Char m_AsteriskChar; // 0x128
    ::std::uint8_t _pad_0x12A[0x2];
    ::UnityEngine::TouchScreenKeyboardType m_KeyboardType; // 0x12C
    ::UnityEngine::UI::InputField__LineType m_LineType; // 0x130
    ::System::Boolean m_HideMobileInput; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::UnityEngine::UI::InputField__CharacterValidation m_CharacterValidation; // 0x138
    ::System::Int32 m_CharacterLimit; // 0x13C
    ::UnityEngine::UI::InputField__SubmitEvent* m_OnEndEdit; // 0x140
    ::UnityEngine::UI::InputField__OnChangeEvent* m_OnValueChanged; // 0x148
    ::UnityEngine::UI::InputField__OnValidateInput* m_OnValidateInput; // 0x150
    ::UnityEngine::Color m_CaretColor; // 0x158
    ::System::Boolean m_CustomCaretColor; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::UnityEngine::Color m_SelectionColor; // 0x16C
    ::std::uint8_t _pad_0x17C[0x4];
    ::System::String* m_Text; // 0x180
    ::System::Single m_CaretBlinkRate; // 0x188
    ::System::Int32 m_CaretWidth; // 0x18C
    ::System::Boolean m_ReadOnly; // 0x190
    ::System::Boolean m_ShouldActivateOnSelect; // 0x191
    ::std::uint8_t _pad_0x192[0x2];
    ::System::Int32 m_CaretPosition; // 0x194
    ::System::Int32 m_CaretSelectPosition; // 0x198
    ::std::uint8_t _pad_0x19C[0x4];
    ::UnityEngine::RectTransform* caretRectTrans; // 0x1A0
    ::Il2CppArray<::UnityEngine::UIVertex>* m_CursorVerts; // 0x1A8
    ::UnityEngine::TextGenerator* m_InputTextCache; // 0x1B0
    ::UnityEngine::CanvasRenderer* m_CachedInputRenderer; // 0x1B8
    ::System::Boolean m_PreventFontCallback; // 0x1C0
    ::std::uint8_t _pad_0x1C1[0x7];
    ::UnityEngine::Mesh* m_Mesh; // 0x1C8
    ::System::Boolean m_AllowInput; // 0x1D0
    ::System::Boolean m_ShouldActivateNextUpdate; // 0x1D1
    ::System::Boolean m_UpdateDrag; // 0x1D2
    ::System::Boolean m_DragPositionOutOfBounds; // 0x1D3
    ::System::Boolean m_CaretVisible; // 0x1D4
    ::std::uint8_t _pad_0x1D5[0x3];
    ::UnityEngine::Coroutine* m_BlinkCoroutine; // 0x1D8
    ::System::Single m_BlinkStartTime; // 0x1E0
    ::System::Int32 m_DrawStart; // 0x1E4
    ::System::Int32 m_DrawEnd; // 0x1E8
    ::std::uint8_t _pad_0x1EC[0x4];
    ::UnityEngine::Coroutine* m_DragCoroutine; // 0x1F0
    ::System::String* m_OriginalText; // 0x1F8
    ::System::Boolean m_WasCanceled; // 0x200
    ::System::Boolean m_HasDoneFocusTransition; // 0x201
    ::std::uint8_t _pad_0x202[0x6];
    ::UnityEngine::WaitForSecondsRealtime* m_WaitForSecondsRealtime; // 0x208
    ::System::Boolean m_TouchKeyboardAllowsInPlaceEditing; // 0x210
    ::std::uint8_t _pad_0x211[0x7];
    ::UnityEngine::UI::InputField__OnChangeEvent* onValueFinalChanged; // 0x218
    ::System::Boolean m_IsValueDirty; // 0x220
    ::std::uint8_t _pad_0x221[0x7];
    ::UnityEngine::Event* m_ProcessingEvent; // 0x228
    ::System::Boolean m_IsAutoAdaptSize; // 0x230
    ::std::uint8_t _pad_0x231[0x7];
    ::UnityEngine::RectTransform* mRectTransform; // 0x238
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_kSeparators() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(InputField_TypeDefinitionIndex, 0x2C7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216B5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216C6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_input = ::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_input { static constexpr ::std::uintptr_t rva = 0x216B58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_input"; using Fn = Fn_get_input; };
    ::UnityEngine::EventSystems::BaseInput* get_input(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_INPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_INPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_compositionString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_compositionString { static constexpr ::std::uintptr_t rva = 0x216B5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionString"; using Fn = Fn_get_compositionString; };
    ::System::String* get_compositionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_COMPOSITIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_COMPOSITIONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Utility_OnImeAbort = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Utility_OnImeAbort { static constexpr ::std::uintptr_t rva = 0x216B5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Utility_OnImeAbort"; using Fn = Fn_Utility_OnImeAbort; };
    ::System::Void Utility_OnImeAbort(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UTILITY_ONIMEABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UTILITY_ONIMEABORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x216B5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cachedInputTextGenerator = ::UnityEngine::TextGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cachedInputTextGenerator { static constexpr ::std::uintptr_t rva = 0x216B5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cachedInputTextGenerator"; using Fn = Fn_get_cachedInputTextGenerator; };
    ::UnityEngine::TextGenerator* get_cachedInputTextGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CACHEDINPUTTEXTGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CACHEDINPUTTEXTGENERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shouldHideMobileInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_shouldHideMobileInput { static constexpr ::std::uintptr_t rva = 0x216B5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shouldHideMobileInput"; using Fn = Fn_set_shouldHideMobileInput; };
    ::System::Void set_shouldHideMobileInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_SHOULDHIDEMOBILEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_SHOULDHIDEMOBILEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shouldHideMobileInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_shouldHideMobileInput { static constexpr ::std::uintptr_t rva = 0x216B5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shouldHideMobileInput"; using Fn = Fn_get_shouldHideMobileInput; };
    ::System::Boolean get_shouldHideMobileInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_SHOULDHIDEMOBILEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_SHOULDHIDEMOBILEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shouldActivateOnSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_shouldActivateOnSelect { static constexpr ::std::uintptr_t rva = 0x216B5F00u; static constexpr int slot = 63; static constexpr ::std::string_view name = "set_shouldActivateOnSelect"; using Fn = Fn_set_shouldActivateOnSelect; };
    ::System::Void set_shouldActivateOnSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_SHOULDACTIVATEONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_SHOULDACTIVATEONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_shouldActivateOnSelect(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_get_shouldActivateOnSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_shouldActivateOnSelect { static constexpr ::std::uintptr_t rva = 0x216B5F10u; static constexpr int slot = 64; static constexpr ::std::string_view name = "get_shouldActivateOnSelect"; using Fn = Fn_get_shouldActivateOnSelect; };
    ::System::Boolean get_shouldActivateOnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_SHOULDACTIVATEONSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_SHOULDACTIVATEONSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_shouldActivateOnSelect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 64);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x216B5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x216B5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x216B6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextWithoutNotify = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextWithoutNotify { static constexpr ::std::uintptr_t rva = 0x216B6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextWithoutNotify"; using Fn = Fn_SetTextWithoutNotify; };
    ::System::Void SetTextWithoutNotify(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETTEXTWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETTEXTWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0x216B5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFocused { static constexpr ::std::uintptr_t rva = 0x216B6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFocused"; using Fn = Fn_get_isFocused; };
    ::System::Boolean get_isFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_caretBlinkRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretBlinkRate { static constexpr ::std::uintptr_t rva = 0x216B6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretBlinkRate"; using Fn = Fn_get_caretBlinkRate; };
    ::System::Single get_caretBlinkRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CARETBLINKRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CARETBLINKRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretBlinkRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_caretBlinkRate { static constexpr ::std::uintptr_t rva = 0x216B64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretBlinkRate"; using Fn = Fn_set_caretBlinkRate; };
    ::System::Void set_caretBlinkRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CARETBLINKRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CARETBLINKRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretWidth { static constexpr ::std::uintptr_t rva = 0x216B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretWidth"; using Fn = Fn_get_caretWidth; };
    ::System::Int32 get_caretWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CARETWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CARETWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretWidth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretWidth { static constexpr ::std::uintptr_t rva = 0x216B65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretWidth"; using Fn = Fn_set_caretWidth; };
    ::System::Void set_caretWidth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CARETWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CARETWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textComponent = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textComponent { static constexpr ::std::uintptr_t rva = 0x216B6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textComponent"; using Fn = Fn_get_textComponent; };
    ::UnityEngine::UI::Text* get_textComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_TEXTCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_TEXTCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textComponent = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_textComponent { static constexpr ::std::uintptr_t rva = 0x216B6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textComponent"; using Fn = Fn_set_textComponent; };
    ::System::Void set_textComponent(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_TEXTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_TEXTCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_placeholder = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_placeholder { static constexpr ::std::uintptr_t rva = 0x216B6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_placeholder"; using Fn = Fn_get_placeholder; };
    ::UnityEngine::UI::Graphic* get_placeholder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_PLACEHOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_PLACEHOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_placeholder = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_set_placeholder { static constexpr ::std::uintptr_t rva = 0x216B6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_placeholder"; using Fn = Fn_set_placeholder; };
    ::System::Void set_placeholder(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_PLACEHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_PLACEHOLDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretColor { static constexpr ::std::uintptr_t rva = 0x216B6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretColor"; using Fn = Fn_get_caretColor; };
    ::UnityEngine::Color get_caretColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CARETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CARETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_caretColor { static constexpr ::std::uintptr_t rva = 0x216B6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretColor"; using Fn = Fn_set_caretColor; };
    ::System::Void set_caretColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CARETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CARETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_customCaretColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_customCaretColor { static constexpr ::std::uintptr_t rva = 0x216B6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customCaretColor"; using Fn = Fn_get_customCaretColor; };
    ::System::Boolean get_customCaretColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CUSTOMCARETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CUSTOMCARETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_customCaretColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_customCaretColor { static constexpr ::std::uintptr_t rva = 0x216B6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customCaretColor"; using Fn = Fn_set_customCaretColor; };
    ::System::Void set_customCaretColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CUSTOMCARETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CUSTOMCARETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionColor { static constexpr ::std::uintptr_t rva = 0x216B6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionColor"; using Fn = Fn_get_selectionColor; };
    ::UnityEngine::Color get_selectionColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_selectionColor { static constexpr ::std::uintptr_t rva = 0x216B6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionColor"; using Fn = Fn_set_selectionColor; };
    ::System::Void set_selectionColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onEndEdit = ::UnityEngine::UI::InputField__SubmitEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onEndEdit { static constexpr ::std::uintptr_t rva = 0x216B6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onEndEdit"; using Fn = Fn_get_onEndEdit; };
    ::UnityEngine::UI::InputField__SubmitEvent* get_onEndEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ONENDEDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__SubmitEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ONENDEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onEndEdit = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__SubmitEvent*, const ::MethodInfo*);
    struct Hook_set_onEndEdit { static constexpr ::std::uintptr_t rva = 0x216B6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onEndEdit"; using Fn = Fn_set_onEndEdit; };
    ::System::Void set_onEndEdit(::UnityEngine::UI::InputField__SubmitEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_ONENDEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__SubmitEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_ONENDEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChange = ::UnityEngine::UI::InputField__OnChangeEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChange { static constexpr ::std::uintptr_t rva = 0x216B6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChange"; using Fn = Fn_get_onValueChange; };
    ::UnityEngine::UI::InputField__OnChangeEvent* get_onValueChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ONVALUECHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__OnChangeEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ONVALUECHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChange = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__OnChangeEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChange { static constexpr ::std::uintptr_t rva = 0x216B6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChange"; using Fn = Fn_set_onValueChange; };
    ::System::Void set_onValueChange(::UnityEngine::UI::InputField__OnChangeEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_ONVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__OnChangeEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_ONVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::UnityEngine::UI::InputField__OnChangeEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216B7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::UnityEngine::UI::InputField__OnChangeEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__OnChangeEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__OnChangeEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216B7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::UnityEngine::UI::InputField__OnChangeEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__OnChangeEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySendValueFinalChangedEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySendValueFinalChangedEvent { static constexpr ::std::uintptr_t rva = 0x216B7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySendValueFinalChangedEvent"; using Fn = Fn_m_TrySendValueFinalChangedEvent; };
    ::System::Void m_TrySendValueFinalChangedEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_TRYSENDVALUEFINALCHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_TRYSENDVALUEFINALCHANGEDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onValidateInput = ::UnityEngine::UI::InputField__OnValidateInput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValidateInput { static constexpr ::std::uintptr_t rva = 0x216B7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValidateInput"; using Fn = Fn_get_onValidateInput; };
    ::UnityEngine::UI::InputField__OnValidateInput* get_onValidateInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ONVALIDATEINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__OnValidateInput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ONVALIDATEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValidateInput = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__OnValidateInput*, const ::MethodInfo*);
    struct Hook_set_onValidateInput { static constexpr ::std::uintptr_t rva = 0x216B7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValidateInput"; using Fn = Fn_set_onValidateInput; };
    ::System::Void set_onValidateInput(::UnityEngine::UI::InputField__OnValidateInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_ONVALIDATEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__OnValidateInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_ONVALIDATEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterLimit { static constexpr ::std::uintptr_t rva = 0x216B72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterLimit"; using Fn = Fn_get_characterLimit; };
    ::System::Int32 get_characterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CHARACTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CHARACTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_characterLimit { static constexpr ::std::uintptr_t rva = 0x216B72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterLimit"; using Fn = Fn_set_characterLimit; };
    ::System::Void set_characterLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CHARACTERLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CHARACTERLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_contentType = ::UnityEngine::UI::InputField__ContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_contentType { static constexpr ::std::uintptr_t rva = 0x216B7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contentType"; using Fn = Fn_get_contentType; };
    ::UnityEngine::UI::InputField__ContentType get_contentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__ContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_contentType = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__ContentType, const ::MethodInfo*);
    struct Hook_set_contentType { static constexpr ::std::uintptr_t rva = 0x216B7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contentType"; using Fn = Fn_set_contentType; };
    ::System::Void set_contentType(::UnityEngine::UI::InputField__ContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__ContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineType = ::UnityEngine::UI::InputField__LineType (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineType { static constexpr ::std::uintptr_t rva = 0x216B7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineType"; using Fn = Fn_get_lineType; };
    ::UnityEngine::UI::InputField__LineType get_lineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_LINETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__LineType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_LINETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineType = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__LineType, const ::MethodInfo*);
    struct Hook_set_lineType { static constexpr ::std::uintptr_t rva = 0x216B76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineType"; using Fn = Fn_set_lineType; };
    ::System::Void set_lineType(::UnityEngine::UI::InputField__LineType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_LINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__LineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_LINETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputType = ::UnityEngine::UI::InputField__InputType (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputType { static constexpr ::std::uintptr_t rva = 0x216B7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputType"; using Fn = Fn_get_inputType; };
    ::UnityEngine::UI::InputField__InputType get_inputType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_INPUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__InputType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_INPUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputType = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__InputType, const ::MethodInfo*);
    struct Hook_set_inputType { static constexpr ::std::uintptr_t rva = 0x216B7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputType"; using Fn = Fn_set_inputType; };
    ::System::Void set_inputType(::UnityEngine::UI::InputField__InputType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_INPUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__InputType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_INPUTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_touchScreenKeyboard = ::UnityEngine::TouchScreenKeyboard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_touchScreenKeyboard { static constexpr ::std::uintptr_t rva = 0x216B7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touchScreenKeyboard"; using Fn = Fn_get_touchScreenKeyboard; };
    ::UnityEngine::TouchScreenKeyboard* get_touchScreenKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_TOUCHSCREENKEYBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchScreenKeyboard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_TOUCHSCREENKEYBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_keyboardType = ::UnityEngine::TouchScreenKeyboardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_keyboardType { static constexpr ::std::uintptr_t rva = 0x216B7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keyboardType"; using Fn = Fn_get_keyboardType; };
    ::UnityEngine::TouchScreenKeyboardType get_keyboardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_KEYBOARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchScreenKeyboardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_KEYBOARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_keyboardType = ::System::Void (*)(void*, ::UnityEngine::TouchScreenKeyboardType, const ::MethodInfo*);
    struct Hook_set_keyboardType { static constexpr ::std::uintptr_t rva = 0x216B7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keyboardType"; using Fn = Fn_set_keyboardType; };
    ::System::Void set_keyboardType(::UnityEngine::TouchScreenKeyboardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_KEYBOARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TouchScreenKeyboardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_KEYBOARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterValidation = ::UnityEngine::UI::InputField__CharacterValidation (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterValidation { static constexpr ::std::uintptr_t rva = 0x216B8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterValidation"; using Fn = Fn_get_characterValidation; };
    ::UnityEngine::UI::InputField__CharacterValidation get_characterValidation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CHARACTERVALIDATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__CharacterValidation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CHARACTERVALIDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterValidation = ::System::Void (*)(void*, ::UnityEngine::UI::InputField__CharacterValidation, const ::MethodInfo*);
    struct Hook_set_characterValidation { static constexpr ::std::uintptr_t rva = 0x216B8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterValidation"; using Fn = Fn_set_characterValidation; };
    ::System::Void set_characterValidation(::UnityEngine::UI::InputField__CharacterValidation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CHARACTERVALIDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField__CharacterValidation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CHARACTERVALIDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_readOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_readOnly { static constexpr ::std::uintptr_t rva = 0x216B8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_readOnly"; using Fn = Fn_get_readOnly; };
    ::System::Boolean get_readOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_READONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_READONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_readOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_readOnly { static constexpr ::std::uintptr_t rva = 0x216B8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_readOnly"; using Fn = Fn_set_readOnly; };
    ::System::Void set_readOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_READONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_READONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_multiLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiLine { static constexpr ::std::uintptr_t rva = 0x216B8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiLine"; using Fn = Fn_get_multiLine; };
    ::System::Boolean get_multiLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_MULTILINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_MULTILINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_asteriskChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_asteriskChar { static constexpr ::std::uintptr_t rva = 0x216B82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asteriskChar"; using Fn = Fn_get_asteriskChar; };
    ::System::Char get_asteriskChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ASTERISKCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ASTERISKCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_asteriskChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_set_asteriskChar { static constexpr ::std::uintptr_t rva = 0x216B82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_asteriskChar"; using Fn = Fn_set_asteriskChar; };
    ::System::Void set_asteriskChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_ASTERISKCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_ASTERISKCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wasCanceled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_wasCanceled { static constexpr ::std::uintptr_t rva = 0x216B8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wasCanceled"; using Fn = Fn_get_wasCanceled; };
    ::System::Boolean get_wasCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_WASCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_WASCANCELED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampPos = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ClampPos { static constexpr ::std::uintptr_t rva = 0x216B8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampPos"; using Fn = Fn_ClampPos; };
    ::System::Void ClampPos(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CLAMPPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CLAMPPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretPositionInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretPositionInternal { static constexpr ::std::uintptr_t rva = 0x216B83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretPositionInternal"; using Fn = Fn_get_caretPositionInternal; };
    ::System::Int32 get_caretPositionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CARETPOSITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CARETPOSITIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretPositionInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretPositionInternal { static constexpr ::std::uintptr_t rva = 0x216B83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretPositionInternal"; using Fn = Fn_set_caretPositionInternal; };
    ::System::Void set_caretPositionInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CARETPOSITIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CARETPOSITIONINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretSelectPositionInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretSelectPositionInternal { static constexpr ::std::uintptr_t rva = 0x216B8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretSelectPositionInternal"; using Fn = Fn_get_caretSelectPositionInternal; };
    ::System::Int32 get_caretSelectPositionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CARETSELECTPOSITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CARETSELECTPOSITIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretSelectPositionInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretSelectPositionInternal { static constexpr ::std::uintptr_t rva = 0x216B8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretSelectPositionInternal"; using Fn = Fn_set_caretSelectPositionInternal; };
    ::System::Void set_caretSelectPositionInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CARETSELECTPOSITIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CARETSELECTPOSITIONINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasSelection { static constexpr ::std::uintptr_t rva = 0x216B8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasSelection"; using Fn = Fn_get_hasSelection; };
    ::System::Boolean get_hasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_caretPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretPosition { static constexpr ::std::uintptr_t rva = 0x216B84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretPosition"; using Fn = Fn_get_caretPosition; };
    ::System::Int32 get_caretPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CARETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CARETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretPosition { static constexpr ::std::uintptr_t rva = 0x216B8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretPosition"; using Fn = Fn_set_caretPosition; };
    ::System::Void set_caretPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CARETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CARETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionAnchorPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionAnchorPosition { static constexpr ::std::uintptr_t rva = 0x216B8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionAnchorPosition"; using Fn = Fn_get_selectionAnchorPosition; };
    ::System::Int32 get_selectionAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionAnchorPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectionAnchorPosition { static constexpr ::std::uintptr_t rva = 0x216B85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionAnchorPosition"; using Fn = Fn_set_selectionAnchorPosition; };
    ::System::Void set_selectionAnchorPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionFocusPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionFocusPosition { static constexpr ::std::uintptr_t rva = 0x216B8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionFocusPosition"; using Fn = Fn_get_selectionFocusPosition; };
    ::System::Int32 get_selectionFocusPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONFOCUSPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_SELECTIONFOCUSPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionFocusPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectionFocusPosition { static constexpr ::std::uintptr_t rva = 0x216B8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionFocusPosition"; using Fn = Fn_set_selectionFocusPosition; };
    ::System::Void set_selectionFocusPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONFOCUSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_SELECTIONFOCUSPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216B86C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216B8FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CaretBlink = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaretBlink { static constexpr ::std::uintptr_t rva = 0x216B9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaretBlink"; using Fn = Fn_CaretBlink; };
    ::System::Collections::IEnumerator* CaretBlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CARETBLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CARETBLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCaretVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCaretVisible { static constexpr ::std::uintptr_t rva = 0x216B96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaretVisible"; using Fn = Fn_SetCaretVisible; };
    ::System::Void SetCaretVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETCARETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETCARETVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCaretActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCaretActive { static constexpr ::std::uintptr_t rva = 0x216B6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaretActive"; using Fn = Fn_SetCaretActive; };
    ::System::Void SetCaretActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETCARETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETCARETACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaretMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCaretMaterial { static constexpr ::std::uintptr_t rva = 0x216B9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaretMaterial"; using Fn = Fn_UpdateCaretMaterial; };
    ::System::Void UpdateCaretMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UPDATECARETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UPDATECARETMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFocus { static constexpr ::std::uintptr_t rva = 0x216B98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFocus"; using Fn = Fn_OnFocus; };
    ::System::Void OnFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectAll { static constexpr ::std::uintptr_t rva = 0x216B9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectAll"; using Fn = Fn_SelectAll; };
    ::System::Void SelectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SELECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SELECTALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveTextEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveTextEnd { static constexpr ::std::uintptr_t rva = 0x216B9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTextEnd"; using Fn = Fn_MoveTextEnd; };
    ::System::Void MoveTextEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVETEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVETEXTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveTextStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveTextStart { static constexpr ::std::uintptr_t rva = 0x216B9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTextStart"; using Fn = Fn_MoveTextStart; };
    ::System::Void MoveTextStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVETEXTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVETEXTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipboard = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_clipboard { static constexpr ::std::uintptr_t rva = 0x216B9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clipboard"; using Fn = Fn_get_clipboard; };
    static ::System::String* get_clipboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_CLIPBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_CLIPBOARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_clipboard = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_clipboard { static constexpr ::std::uintptr_t rva = 0x216B9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipboard"; using Fn = Fn_set_clipboard; };
    static ::System::Void set_clipboard(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SET_CLIPBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SET_CLIPBOARD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TouchScreenKeyboardShouldBeUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TouchScreenKeyboardShouldBeUsed { static constexpr ::std::uintptr_t rva = 0x216B9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchScreenKeyboardShouldBeUsed"; using Fn = Fn_TouchScreenKeyboardShouldBeUsed; };
    ::System::Boolean TouchScreenKeyboardShouldBeUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_TOUCHSCREENKEYBOARDSHOULDBEUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_TOUCHSCREENKEYBOARDSHOULDBEUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InPlaceEditing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InPlaceEditing { static constexpr ::std::uintptr_t rva = 0x216B9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InPlaceEditing"; using Fn = Fn_InPlaceEditing; };
    ::System::Boolean InPlaceEditing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_INPLACEEDITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_INPLACEEDITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InPlaceEditingChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InPlaceEditingChanged { static constexpr ::std::uintptr_t rva = 0x216B9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InPlaceEditingChanged"; using Fn = Fn_InPlaceEditingChanged; };
    ::System::Boolean InPlaceEditingChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_INPLACEEDITINGCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_INPLACEEDITINGCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaretFromKeyboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCaretFromKeyboard { static constexpr ::std::uintptr_t rva = 0x216B9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaretFromKeyboard"; using Fn = Fn_UpdateCaretFromKeyboard; };
    ::System::Void UpdateCaretFromKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UPDATECARETFROMKEYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UPDATECARETFROMKEYBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x216B9DF0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65);
    }
    using Fn_ScreenToLocal = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScreenToLocal { static constexpr ::std::uintptr_t rva = 0x216BC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToLocal"; using Fn = Fn_ScreenToLocal; };
    ::UnityEngine::Vector2 ScreenToLocal(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SCREENTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SCREENTOLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnclampedCharacterLineFromPosition = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::TextGenerator*, const ::MethodInfo*);
    struct Hook_GetUnclampedCharacterLineFromPosition { static constexpr ::std::uintptr_t rva = 0x216BC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnclampedCharacterLineFromPosition"; using Fn = Fn_GetUnclampedCharacterLineFromPosition; };
    ::System::Int32 GetUnclampedCharacterLineFromPosition(::UnityEngine::Vector2 a1, ::UnityEngine::TextGenerator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GETUNCLAMPEDCHARACTERLINEFROMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::TextGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GETUNCLAMPEDCHARACTERLINEFROMPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCharacterIndexFromPosition = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetCharacterIndexFromPosition { static constexpr ::std::uintptr_t rva = 0x216BC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterIndexFromPosition"; using Fn = Fn_GetCharacterIndexFromPosition; };
    ::System::Int32 GetCharacterIndexFromPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GETCHARACTERINDEXFROMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GETCHARACTERINDEXFROMPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MayDrag = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MayDrag { static constexpr ::std::uintptr_t rva = 0x216BD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MayDrag"; using Fn = Fn_MayDrag; };
    ::System::Boolean MayDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MAYDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MAYDRAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x216BD140u; static constexpr int slot = 66; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x216BD210u; static constexpr int slot = 67; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 67, a1);
    }
    using Fn_MouseDragOutsideRect = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MouseDragOutsideRect { static constexpr ::std::uintptr_t rva = 0x216BD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MouseDragOutsideRect"; using Fn = Fn_MouseDragOutsideRect; };
    ::System::Collections::IEnumerator* MouseDragOutsideRect(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOUSEDRAGOUTSIDERECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOUSEDRAGOUTSIDERECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x216BD880u; static constexpr int slot = 68; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 68, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x216BD950u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_KeyPressed = ::UnityEngine::UI::InputField__EditState (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_KeyPressed { static constexpr ::std::uintptr_t rva = 0x216BDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeyPressed"; using Fn = Fn_KeyPressed; };
    ::UnityEngine::UI::InputField__EditState KeyPressed(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_KEYPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField__EditState (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_KEYPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValidChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsValidChar { static constexpr ::std::uintptr_t rva = 0x216BF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidChar"; using Fn = Fn_IsValidChar; };
    ::System::Boolean IsValidChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ISVALIDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ISVALIDCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessEvent = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_ProcessEvent { static constexpr ::std::uintptr_t rva = 0x216BF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEvent"; using Fn = Fn_ProcessEvent; };
    ::System::Void ProcessEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_PROCESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_PROCESSEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdateSelected = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnUpdateSelected { static constexpr ::std::uintptr_t rva = 0x216BF480u; static constexpr int slot = 69; static constexpr ::std::string_view name = "OnUpdateSelected"; using Fn = Fn_OnUpdateSelected; };
    ::System::Void OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONUPDATESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONUPDATESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69, a1);
    }
    using Fn_GetSelectedString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedString { static constexpr ::std::uintptr_t rva = 0x216BEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedString"; using Fn = Fn_GetSelectedString; };
    ::System::String* GetSelectedString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GETSELECTEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GETSELECTEDSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindtNextWordBegin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FindtNextWordBegin { static constexpr ::std::uintptr_t rva = 0x216BF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindtNextWordBegin"; using Fn = Fn_FindtNextWordBegin; };
    ::System::Int32 FindtNextWordBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_FINDTNEXTWORDBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_FINDTNEXTWORDBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveRight = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveRight { static constexpr ::std::uintptr_t rva = 0x216BF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRight"; using Fn = Fn_MoveRight; };
    ::System::Void MoveRight(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVERIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVERIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindtPrevWordBegin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FindtPrevWordBegin { static constexpr ::std::uintptr_t rva = 0x216BF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindtPrevWordBegin"; using Fn = Fn_FindtPrevWordBegin; };
    ::System::Int32 FindtPrevWordBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_FINDTPREVWORDBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_FINDTPREVWORDBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveLeft = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveLeft { static constexpr ::std::uintptr_t rva = 0x216BF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveLeft"; using Fn = Fn_MoveLeft; };
    ::System::Void MoveLeft(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVELEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVELEFT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetermineCharacterLine = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::TextGenerator*, const ::MethodInfo*);
    struct Hook_DetermineCharacterLine { static constexpr ::std::uintptr_t rva = 0x216BF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetermineCharacterLine"; using Fn = Fn_DetermineCharacterLine; };
    ::System::Int32 DetermineCharacterLine(::System::Int32 a1, ::UnityEngine::TextGenerator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_DETERMINECHARACTERLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::TextGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_DETERMINECHARACTERLINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LineUpCharacterPosition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LineUpCharacterPosition { static constexpr ::std::uintptr_t rva = 0x216BFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineUpCharacterPosition"; using Fn = Fn_LineUpCharacterPosition; };
    ::System::Int32 LineUpCharacterPosition(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_LINEUPCHARACTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_LINEUPCHARACTERPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LineDownCharacterPosition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LineDownCharacterPosition { static constexpr ::std::uintptr_t rva = 0x216C0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineDownCharacterPosition"; using Fn = Fn_LineDownCharacterPosition; };
    ::System::Int32 LineDownCharacterPosition(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_LINEDOWNCHARACTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_LINEDOWNCHARACTERPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveDown { static constexpr ::std::uintptr_t rva = 0x216BF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveDown"; using Fn = Fn_MoveDown; };
    ::System::Void MoveDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVEDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVEDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveDown_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveDown_2 { static constexpr ::std::uintptr_t rva = 0x216C0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveDown"; using Fn = Fn_MoveDown_2; };
    ::System::Void MoveDown_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVEDOWN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVEDOWN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveUp { static constexpr ::std::uintptr_t rva = 0x216BF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveUp"; using Fn = Fn_MoveUp; };
    ::System::Void MoveUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveUp_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveUp_2 { static constexpr ::std::uintptr_t rva = 0x216C0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveUp"; using Fn = Fn_MoveUp_2; };
    ::System::Void MoveUp_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MOVEUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MOVEUP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x216BEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_DELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForwardSpace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForwardSpace { static constexpr ::std::uintptr_t rva = 0x216BE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForwardSpace"; using Fn = Fn_ForwardSpace; };
    ::System::Void ForwardSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_FORWARDSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_FORWARDSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Backspace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Backspace { static constexpr ::std::uintptr_t rva = 0x216BE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Backspace"; using Fn = Fn_Backspace; };
    ::System::Void Backspace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_BACKSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_BACKSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x216C0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_INSERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTouchKeyboardFromEditChanges = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTouchKeyboardFromEditChanges { static constexpr ::std::uintptr_t rva = 0x216BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTouchKeyboardFromEditChanges"; using Fn = Fn_UpdateTouchKeyboardFromEditChanges; };
    ::System::Void UpdateTouchKeyboardFromEditChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UPDATETOUCHKEYBOARDFROMEDITCHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UPDATETOUCHKEYBOARDFROMEDITCHANGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnValueChangedAndUpdateLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnValueChangedAndUpdateLabel { static constexpr ::std::uintptr_t rva = 0x216BBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnValueChangedAndUpdateLabel"; using Fn = Fn_SendOnValueChangedAndUpdateLabel; };
    ::System::Void SendOnValueChangedAndUpdateLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SENDONVALUECHANGEDANDUPDATELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SENDONVALUECHANGEDANDUPDATELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnValueChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnValueChanged { static constexpr ::std::uintptr_t rva = 0x216B6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnValueChanged"; using Fn = Fn_SendOnValueChanged; };
    ::System::Void SendOnValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SENDONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SENDONVALUECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnSubmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnSubmit { static constexpr ::std::uintptr_t rva = 0x216C1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnSubmit"; using Fn = Fn_SendOnSubmit; };
    ::System::Void SendOnSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SENDONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SENDONSUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x216C10B0u; static constexpr int slot = 70; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Append(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 70, a1);
    }
    using Fn_Append_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x216C1220u; static constexpr int slot = 71; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_2; };
    ::System::Void Append_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_APPEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_APPEND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Append_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 71, a1);
    }
    using Fn_UpdateLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLabel { static constexpr ::std::uintptr_t rva = 0x216C1380u; static constexpr int slot = 72; static constexpr ::std::string_view name = "UpdateLabel"; using Fn = Fn_UpdateLabel; };
    ::System::Void UpdateLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UPDATELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UPDATELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLabel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 72);
    }
    using Fn_IsSelectionVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectionVisible { static constexpr ::std::uintptr_t rva = 0x216C3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectionVisible"; using Fn = Fn_IsSelectionVisible; };
    ::System::Boolean IsSelectionVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ISSELECTIONVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ISSELECTIONVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineStartPosition = ::System::Int32 (*)(::UnityEngine::TextGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineStartPosition { static constexpr ::std::uintptr_t rva = 0x216C36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineStartPosition"; using Fn = Fn_GetLineStartPosition; };
    static ::System::Int32 GetLineStartPosition(::UnityEngine::TextGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GETLINESTARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::TextGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GETLINESTARTPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLineEndPosition = ::System::Int32 (*)(::UnityEngine::TextGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineEndPosition { static constexpr ::std::uintptr_t rva = 0x216BCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineEndPosition"; using Fn = Fn_GetLineEndPosition; };
    static ::System::Int32 GetLineEndPosition(::UnityEngine::TextGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GETLINEENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::TextGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GETLINEENDPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetDrawRangeToContainCaretPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDrawRangeToContainCaretPosition { static constexpr ::std::uintptr_t rva = 0x216C1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDrawRangeToContainCaretPosition"; using Fn = Fn_SetDrawRangeToContainCaretPosition; };
    ::System::Void SetDrawRangeToContainCaretPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETDRAWRANGETOCONTAINCARETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETDRAWRANGETOCONTAINCARETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceLabelUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceLabelUpdate { static constexpr ::std::uintptr_t rva = 0x216C3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLabelUpdate"; using Fn = Fn_ForceLabelUpdate; };
    ::System::Void ForceLabelUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_FORCELABELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_FORCELABELUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkGeometryAsDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkGeometryAsDirty { static constexpr ::std::uintptr_t rva = 0x216B6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGeometryAsDirty"; using Fn = Fn_MarkGeometryAsDirty; };
    ::System::Void MarkGeometryAsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_MARKGEOMETRYASDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_MARKGEOMETRYASDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x216C39F0u; static constexpr int slot = 73; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 73, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x216C40D0u; static constexpr int slot = 74; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 74);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x216C40E0u; static constexpr int slot = 75; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 75);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x216C3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssignPositioningIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssignPositioningIfNeeded { static constexpr ::std::uintptr_t rva = 0x216BABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignPositioningIfNeeded"; using Fn = Fn_AssignPositioningIfNeeded; };
    ::System::Void AssignPositioningIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ASSIGNPOSITIONINGIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ASSIGNPOSITIONINGIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFillVBO = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_OnFillVBO { static constexpr ::std::uintptr_t rva = 0x216C40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFillVBO"; using Fn = Fn_OnFillVBO; };
    ::System::Void OnFillVBO(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONFILLVBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONFILLVBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateCaret = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GenerateCaret { static constexpr ::std::uintptr_t rva = 0x216C4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCaret"; using Fn = Fn_GenerateCaret; };
    ::System::Void GenerateCaret(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GENERATECARET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GENERATECARET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateCursorVerts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCursorVerts { static constexpr ::std::uintptr_t rva = 0x216C6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCursorVerts"; using Fn = Fn_CreateCursorVerts; };
    ::System::Void CreateCursorVerts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CREATECURSORVERTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CREATECURSORVERTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateHighlight = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GenerateHighlight { static constexpr ::std::uintptr_t rva = 0x216C50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateHighlight"; using Fn = Fn_GenerateHighlight; };
    ::System::Void GenerateHighlight(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GENERATEHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GENERATEHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Validate = ::System::Char (*)(void*, ::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x216BB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Char Validate(::System::String* a1, ::System::Int32 a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_VALIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_VALIDATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ActivateInputField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateInputField { static constexpr ::std::uintptr_t rva = 0x216C6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateInputField"; using Fn = Fn_ActivateInputField; };
    ::System::Void ActivateInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ACTIVATEINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ACTIVATEINPUTFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateInputFieldInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateInputFieldInternal { static constexpr ::std::uintptr_t rva = 0x216BA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateInputFieldInternal"; using Fn = Fn_ActivateInputFieldInternal; };
    ::System::Void ActivateInputFieldInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ACTIVATEINPUTFIELDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ACTIVATEINPUTFIELDINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x216C6260u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x216C6310u; static constexpr int slot = 76; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 76, a1);
    }
    using Fn_DeactivateInputField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateInputField { static constexpr ::std::uintptr_t rva = 0x216B92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateInputField"; using Fn = Fn_DeactivateInputField; };
    ::System::Void DeactivateInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_DEACTIVATEINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_DEACTIVATEINPUTFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x216C6340u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x216C6380u; static constexpr int slot = 77; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 77, a1);
    }
    using Fn_EnforceContentType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnforceContentType { static constexpr ::std::uintptr_t rva = 0x216B7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnforceContentType"; using Fn = Fn_EnforceContentType; };
    ::System::Void EnforceContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ENFORCECONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ENFORCECONTENTTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnforceTextHOverflow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnforceTextHOverflow { static constexpr ::std::uintptr_t rva = 0x216B5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnforceTextHOverflow"; using Fn = Fn_EnforceTextHOverflow; };
    ::System::Void EnforceTextHOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_ENFORCETEXTHOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_ENFORCETEXTHOVERFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToCustomIfContentTypeIsNot = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::UI::InputField__ContentType>*, const ::MethodInfo*);
    struct Hook_SetToCustomIfContentTypeIsNot { static constexpr ::std::uintptr_t rva = 0x216B78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToCustomIfContentTypeIsNot"; using Fn = Fn_SetToCustomIfContentTypeIsNot; };
    ::System::Void SetToCustomIfContentTypeIsNot(::Il2CppArray<::UnityEngine::UI::InputField__ContentType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETTOCUSTOMIFCONTENTTYPEISNOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::UI::InputField__ContentType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETTOCUSTOMIFCONTENTTYPEISNOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetToCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetToCustom { static constexpr ::std::uintptr_t rva = 0x216B7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToCustom"; using Fn = Fn_SetToCustom; };
    ::System::Void SetToCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_SETTOCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_SETTOCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoStateTransition = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoStateTransition { static constexpr ::std::uintptr_t rva = 0x216C63D0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DoStateTransition"; using Fn = Fn_DoStateTransition; };
    ::System::Void DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_DOSTATETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_DOSTATETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216C6690u; static constexpr int slot = 78; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 78);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x216C66A0u; static constexpr int slot = 79; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 79);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x216C66B0u; static constexpr int slot = 80; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 80);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x216C66C0u; static constexpr int slot = 81; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 81);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x216C6950u; static constexpr int slot = 82; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 82);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x216C6960u; static constexpr int slot = 83; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 83);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x216C6970u; static constexpr int slot = 84; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 84);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x216C6980u; static constexpr int slot = 85; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 85);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x216C6990u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x216C6CA0u; static constexpr int slot = 87; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 87);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x216C6CB0u; static constexpr int slot = 88; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 88);
    }
    using Fn_get_IsAutoAdaptSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoAdaptSize { static constexpr ::std::uintptr_t rva = 0x216C6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoAdaptSize"; using Fn = Fn_get_IsAutoAdaptSize; };
    ::System::Boolean get_IsAutoAdaptSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_ISAUTOADAPTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_ISAUTOADAPTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectTransform { static constexpr ::std::uintptr_t rva = 0x216C34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectTransform"; using Fn = Fn_get_RectTransform; };
    ::UnityEngine::RectTransform* get_RectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x216C6D40u; static constexpr int slot = 48; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTFIELD_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTFIELD_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputField) == 0x240, "InputField size mismatch");
static_assert(offsetof(InputField, m_Keyboard) == 0x108, "InputField.m_Keyboard offset mismatch");
static_assert(offsetof(InputField, m_TextComponent) == 0x110, "InputField.m_TextComponent offset mismatch");
static_assert(offsetof(InputField, m_Placeholder) == 0x118, "InputField.m_Placeholder offset mismatch");
static_assert(offsetof(InputField, m_ContentType) == 0x120, "InputField.m_ContentType offset mismatch");
static_assert(offsetof(InputField, m_InputType) == 0x124, "InputField.m_InputType offset mismatch");
static_assert(offsetof(InputField, m_AsteriskChar) == 0x128, "InputField.m_AsteriskChar offset mismatch");
static_assert(offsetof(InputField, m_KeyboardType) == 0x12C, "InputField.m_KeyboardType offset mismatch");
static_assert(offsetof(InputField, m_LineType) == 0x130, "InputField.m_LineType offset mismatch");
static_assert(offsetof(InputField, m_HideMobileInput) == 0x134, "InputField.m_HideMobileInput offset mismatch");
static_assert(offsetof(InputField, m_CharacterValidation) == 0x138, "InputField.m_CharacterValidation offset mismatch");
static_assert(offsetof(InputField, m_CharacterLimit) == 0x13C, "InputField.m_CharacterLimit offset mismatch");
static_assert(offsetof(InputField, m_OnEndEdit) == 0x140, "InputField.m_OnEndEdit offset mismatch");
static_assert(offsetof(InputField, m_OnValueChanged) == 0x148, "InputField.m_OnValueChanged offset mismatch");
static_assert(offsetof(InputField, m_OnValidateInput) == 0x150, "InputField.m_OnValidateInput offset mismatch");
static_assert(offsetof(InputField, m_CaretColor) == 0x158, "InputField.m_CaretColor offset mismatch");
static_assert(offsetof(InputField, m_CustomCaretColor) == 0x168, "InputField.m_CustomCaretColor offset mismatch");
static_assert(offsetof(InputField, m_SelectionColor) == 0x16C, "InputField.m_SelectionColor offset mismatch");
static_assert(offsetof(InputField, m_Text) == 0x180, "InputField.m_Text offset mismatch");
static_assert(offsetof(InputField, m_CaretBlinkRate) == 0x188, "InputField.m_CaretBlinkRate offset mismatch");
static_assert(offsetof(InputField, m_CaretWidth) == 0x18C, "InputField.m_CaretWidth offset mismatch");
static_assert(offsetof(InputField, m_ReadOnly) == 0x190, "InputField.m_ReadOnly offset mismatch");
static_assert(offsetof(InputField, m_ShouldActivateOnSelect) == 0x191, "InputField.m_ShouldActivateOnSelect offset mismatch");
static_assert(offsetof(InputField, m_CaretPosition) == 0x194, "InputField.m_CaretPosition offset mismatch");
static_assert(offsetof(InputField, m_CaretSelectPosition) == 0x198, "InputField.m_CaretSelectPosition offset mismatch");
static_assert(offsetof(InputField, caretRectTrans) == 0x1A0, "InputField.caretRectTrans offset mismatch");
static_assert(offsetof(InputField, m_CursorVerts) == 0x1A8, "InputField.m_CursorVerts offset mismatch");
static_assert(offsetof(InputField, m_InputTextCache) == 0x1B0, "InputField.m_InputTextCache offset mismatch");
static_assert(offsetof(InputField, m_CachedInputRenderer) == 0x1B8, "InputField.m_CachedInputRenderer offset mismatch");
static_assert(offsetof(InputField, m_PreventFontCallback) == 0x1C0, "InputField.m_PreventFontCallback offset mismatch");
static_assert(offsetof(InputField, m_Mesh) == 0x1C8, "InputField.m_Mesh offset mismatch");
static_assert(offsetof(InputField, m_AllowInput) == 0x1D0, "InputField.m_AllowInput offset mismatch");
static_assert(offsetof(InputField, m_ShouldActivateNextUpdate) == 0x1D1, "InputField.m_ShouldActivateNextUpdate offset mismatch");
static_assert(offsetof(InputField, m_UpdateDrag) == 0x1D2, "InputField.m_UpdateDrag offset mismatch");
static_assert(offsetof(InputField, m_DragPositionOutOfBounds) == 0x1D3, "InputField.m_DragPositionOutOfBounds offset mismatch");
static_assert(offsetof(InputField, m_CaretVisible) == 0x1D4, "InputField.m_CaretVisible offset mismatch");
static_assert(offsetof(InputField, m_BlinkCoroutine) == 0x1D8, "InputField.m_BlinkCoroutine offset mismatch");
static_assert(offsetof(InputField, m_BlinkStartTime) == 0x1E0, "InputField.m_BlinkStartTime offset mismatch");
static_assert(offsetof(InputField, m_DrawStart) == 0x1E4, "InputField.m_DrawStart offset mismatch");
static_assert(offsetof(InputField, m_DrawEnd) == 0x1E8, "InputField.m_DrawEnd offset mismatch");
static_assert(offsetof(InputField, m_DragCoroutine) == 0x1F0, "InputField.m_DragCoroutine offset mismatch");
static_assert(offsetof(InputField, m_OriginalText) == 0x1F8, "InputField.m_OriginalText offset mismatch");
static_assert(offsetof(InputField, m_WasCanceled) == 0x200, "InputField.m_WasCanceled offset mismatch");
static_assert(offsetof(InputField, m_HasDoneFocusTransition) == 0x201, "InputField.m_HasDoneFocusTransition offset mismatch");
static_assert(offsetof(InputField, m_WaitForSecondsRealtime) == 0x208, "InputField.m_WaitForSecondsRealtime offset mismatch");
static_assert(offsetof(InputField, m_TouchKeyboardAllowsInPlaceEditing) == 0x210, "InputField.m_TouchKeyboardAllowsInPlaceEditing offset mismatch");
static_assert(offsetof(InputField, onValueFinalChanged) == 0x218, "InputField.onValueFinalChanged offset mismatch");
static_assert(offsetof(InputField, m_IsValueDirty) == 0x220, "InputField.m_IsValueDirty offset mismatch");
static_assert(offsetof(InputField, m_ProcessingEvent) == 0x228, "InputField.m_ProcessingEvent offset mismatch");
static_assert(offsetof(InputField, m_IsAutoAdaptSize) == 0x230, "InputField.m_IsAutoAdaptSize offset mismatch");
static_assert(offsetof(InputField, mRectTransform) == 0x238, "InputField.mRectTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
