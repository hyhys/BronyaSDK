#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/to/TouchScreenKeyboardType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_InputField__CharacterValidation.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_InputField__ContentType.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_InputField__InputType.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_InputField__LineType.h"

#define TMPRO_TMP_INPUTFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x214AB440)
#define TMPRO_TMP_INPUTFIELD_CCTOR_OFFSET UNITYSDK_OFFSET(0x214BDEC0)
#define TMPRO_TMP_INPUTFIELD_GET_INPUTSYSTEM_OFFSET UNITYSDK_OFFSET(0x214AB2A0)
#define TMPRO_TMP_INPUTFIELD_GET_COMPOSITIONSTRING_OFFSET UNITYSDK_OFFSET(0x214AB360)
#define TMPRO_TMP_INPUTFIELD_GET_COMPOSITIONLENGTH_OFFSET UNITYSDK_OFFSET(0x214AB410)
#define TMPRO_TMP_INPUTFIELD_GET_MESH_OFFSET UNITYSDK_OFFSET(0x214AB830)
#define TMPRO_TMP_INPUTFIELD_GET_SHOULDHIDEMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0x214AB880)
#define TMPRO_TMP_INPUTFIELD_SET_SHOULDHIDEMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0x214AB8C0)
#define TMPRO_TMP_INPUTFIELD_GET_SHOULDHIDESOFTKEYBOARD_OFFSET UNITYSDK_OFFSET(0x214AB930)
#define TMPRO_TMP_INPUTFIELD_SET_SHOULDHIDESOFTKEYBOARD_OFFSET UNITYSDK_OFFSET(0x214AB9A0)
#define TMPRO_TMP_INPUTFIELD_ISKEYBOARDUSINGEVENTS_OFFSET UNITYSDK_OFFSET(0x214ABAE0)
#define TMPRO_TMP_INPUTFIELD_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x214ABB20)
#define TMPRO_TMP_INPUTFIELD_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x214ABB30)
#define TMPRO_TMP_INPUTFIELD_SETTEXTWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x214ABC60)
#define TMPRO_TMP_INPUTFIELD_SETTEXT_OFFSET UNITYSDK_OFFSET(0x214ABB40)
#define TMPRO_TMP_INPUTFIELD_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x214AC2F0)
#define TMPRO_TMP_INPUTFIELD_GET_CARETBLINKRATE_OFFSET UNITYSDK_OFFSET(0x214AC300)
#define TMPRO_TMP_INPUTFIELD_SET_CARETBLINKRATE_OFFSET UNITYSDK_OFFSET(0x214AC310)
#define TMPRO_TMP_INPUTFIELD_GET_CARETWIDTH_OFFSET UNITYSDK_OFFSET(0x214AC4A0)
#define TMPRO_TMP_INPUTFIELD_SET_CARETWIDTH_OFFSET UNITYSDK_OFFSET(0x214AC4B0)
#define TMPRO_TMP_INPUTFIELD_GET_TEXTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x214AC520)
#define TMPRO_TMP_INPUTFIELD_SET_TEXTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x21494D00)
#define TMPRO_TMP_INPUTFIELD_GET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214AC530)
#define TMPRO_TMP_INPUTFIELD_SET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x21494DE0)
#define TMPRO_TMP_INPUTFIELD_GET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x214AC540)
#define TMPRO_TMP_INPUTFIELD_SET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x21494EF0)
#define TMPRO_TMP_INPUTFIELD_GET_VERTICALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x214AC550)
#define TMPRO_TMP_INPUTFIELD_SET_VERTICALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x214AC560)
#define TMPRO_TMP_INPUTFIELD_GET_SCROLLSENSITIVITY_OFFSET UNITYSDK_OFFSET(0x214AC750)
#define TMPRO_TMP_INPUTFIELD_SET_SCROLLSENSITIVITY_OFFSET UNITYSDK_OFFSET(0x214AC760)
#define TMPRO_TMP_INPUTFIELD_GET_CARETCOLOR_OFFSET UNITYSDK_OFFSET(0x214AC800)
#define TMPRO_TMP_INPUTFIELD_SET_CARETCOLOR_OFFSET UNITYSDK_OFFSET(0x214AC840)
#define TMPRO_TMP_INPUTFIELD_GET_CUSTOMCARETCOLOR_OFFSET UNITYSDK_OFFSET(0x214AC8A0)
#define TMPRO_TMP_INPUTFIELD_SET_CUSTOMCARETCOLOR_OFFSET UNITYSDK_OFFSET(0x214AC8B0)
#define TMPRO_TMP_INPUTFIELD_GET_SELECTIONCOLOR_OFFSET UNITYSDK_OFFSET(0x214AC8D0)
#define TMPRO_TMP_INPUTFIELD_SET_SELECTIONCOLOR_OFFSET UNITYSDK_OFFSET(0x214AC8E0)
#define TMPRO_TMP_INPUTFIELD_GET_ONENDEDIT_OFFSET UNITYSDK_OFFSET(0x214AC940)
#define TMPRO_TMP_INPUTFIELD_SET_ONENDEDIT_OFFSET UNITYSDK_OFFSET(0x214AC950)
#define TMPRO_TMP_INPUTFIELD_GET_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x214ACA30)
#define TMPRO_TMP_INPUTFIELD_SET_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x214ACA40)
#define TMPRO_TMP_INPUTFIELD_GET_ONSELECT_OFFSET UNITYSDK_OFFSET(0x214ACB20)
#define TMPRO_TMP_INPUTFIELD_SET_ONSELECT_OFFSET UNITYSDK_OFFSET(0x214ACB30)
#define TMPRO_TMP_INPUTFIELD_GET_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x214ACC10)
#define TMPRO_TMP_INPUTFIELD_SET_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x214ACC20)
#define TMPRO_TMP_INPUTFIELD_GET_ONTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x214ACD00)
#define TMPRO_TMP_INPUTFIELD_SET_ONTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x214ACD10)
#define TMPRO_TMP_INPUTFIELD_GET_ONENDTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x214ACDF0)
#define TMPRO_TMP_INPUTFIELD_SET_ONENDTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x214ACE00)
#define TMPRO_TMP_INPUTFIELD_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x214ACEE0)
#define TMPRO_TMP_INPUTFIELD_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x214ACEF0)
#define TMPRO_TMP_INPUTFIELD_GET_ONTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x214ACFD0)
#define TMPRO_TMP_INPUTFIELD_SET_ONTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x214ACFE0)
#define TMPRO_TMP_INPUTFIELD_GET_ONVALIDATEINPUT_OFFSET UNITYSDK_OFFSET(0x214AD0C0)
#define TMPRO_TMP_INPUTFIELD_SET_ONVALIDATEINPUT_OFFSET UNITYSDK_OFFSET(0x214AD0D0)
#define TMPRO_TMP_INPUTFIELD_GET_CHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x214AD1B0)
#define TMPRO_TMP_INPUTFIELD_SET_CHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x214AD1C0)
#define TMPRO_TMP_INPUTFIELD_GET_POINTSIZE_OFFSET UNITYSDK_OFFSET(0x214AD240)
#define TMPRO_TMP_INPUTFIELD_SET_POINTSIZE_OFFSET UNITYSDK_OFFSET(0x214AD250)
#define TMPRO_TMP_INPUTFIELD_GET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x214AD3D0)
#define TMPRO_TMP_INPUTFIELD_SET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x21494FD0)
#define TMPRO_TMP_INPUTFIELD_GET_ONFOCUSSELECTALL_OFFSET UNITYSDK_OFFSET(0x214AD530)
#define TMPRO_TMP_INPUTFIELD_SET_ONFOCUSSELECTALL_OFFSET UNITYSDK_OFFSET(0x214AD540)
#define TMPRO_TMP_INPUTFIELD_GET_RESETONDEACTIVATION_OFFSET UNITYSDK_OFFSET(0x214AD550)
#define TMPRO_TMP_INPUTFIELD_SET_RESETONDEACTIVATION_OFFSET UNITYSDK_OFFSET(0x214AD560)
#define TMPRO_TMP_INPUTFIELD_GET_RESTOREORIGINALTEXTONESCAPE_OFFSET UNITYSDK_OFFSET(0x214AD570)
#define TMPRO_TMP_INPUTFIELD_SET_RESTOREORIGINALTEXTONESCAPE_OFFSET UNITYSDK_OFFSET(0x214AD580)
#define TMPRO_TMP_INPUTFIELD_GET_ISRICHTEXTEDITINGALLOWED_OFFSET UNITYSDK_OFFSET(0x214AD590)
#define TMPRO_TMP_INPUTFIELD_SET_ISRICHTEXTEDITINGALLOWED_OFFSET UNITYSDK_OFFSET(0x214AD5A0)
#define TMPRO_TMP_INPUTFIELD_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x214AD5B0)
#define TMPRO_TMP_INPUTFIELD_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x214AD5C0)
#define TMPRO_TMP_INPUTFIELD_GET_LINETYPE_OFFSET UNITYSDK_OFFSET(0x214AD8A0)
#define TMPRO_TMP_INPUTFIELD_SET_LINETYPE_OFFSET UNITYSDK_OFFSET(0x214AD8B0)
#define TMPRO_TMP_INPUTFIELD_GET_LINELIMIT_OFFSET UNITYSDK_OFFSET(0x214ADCC0)
#define TMPRO_TMP_INPUTFIELD_SET_LINELIMIT_OFFSET UNITYSDK_OFFSET(0x214ADCD0)
#define TMPRO_TMP_INPUTFIELD_GET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x214ADD30)
#define TMPRO_TMP_INPUTFIELD_SET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x214ADD40)
#define TMPRO_TMP_INPUTFIELD_GET_KEYBOARDTYPE_OFFSET UNITYSDK_OFFSET(0x214AE0C0)
#define TMPRO_TMP_INPUTFIELD_SET_KEYBOARDTYPE_OFFSET UNITYSDK_OFFSET(0x214AE0D0)
#define TMPRO_TMP_INPUTFIELD_GET_CHARACTERVALIDATION_OFFSET UNITYSDK_OFFSET(0x214AE2B0)
#define TMPRO_TMP_INPUTFIELD_SET_CHARACTERVALIDATION_OFFSET UNITYSDK_OFFSET(0x214AE2C0)
#define TMPRO_TMP_INPUTFIELD_GET_INPUTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x214AE4A0)
#define TMPRO_TMP_INPUTFIELD_SET_INPUTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x214AE4B0)
#define TMPRO_TMP_INPUTFIELD_GET_READONLY_OFFSET UNITYSDK_OFFSET(0x214AE8D0)
#define TMPRO_TMP_INPUTFIELD_SET_READONLY_OFFSET UNITYSDK_OFFSET(0x214AE8E0)
#define TMPRO_TMP_INPUTFIELD_GET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x214AE8F0)
#define TMPRO_TMP_INPUTFIELD_SET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x214AE900)
#define TMPRO_TMP_INPUTFIELD_GET_MULTILINE_OFFSET UNITYSDK_OFFSET(0x214AE950)
#define TMPRO_TMP_INPUTFIELD_GET_ASTERISKCHAR_OFFSET UNITYSDK_OFFSET(0x214AE960)
#define TMPRO_TMP_INPUTFIELD_SET_ASTERISKCHAR_OFFSET UNITYSDK_OFFSET(0x214AE970)
#define TMPRO_TMP_INPUTFIELD_GET_WASCANCELED_OFFSET UNITYSDK_OFFSET(0x214AE9D0)
#define TMPRO_TMP_INPUTFIELD_CLAMPSTRINGPOS_OFFSET UNITYSDK_OFFSET(0x214AE9E0)
#define TMPRO_TMP_INPUTFIELD_CLAMPCARETPOS_OFFSET UNITYSDK_OFFSET(0x214AEA20)
#define TMPRO_TMP_INPUTFIELD_GET_CARETPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEA70)
#define TMPRO_TMP_INPUTFIELD_SET_CARETPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEAB0)
#define TMPRO_TMP_INPUTFIELD_GET_STRINGPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEB00)
#define TMPRO_TMP_INPUTFIELD_SET_STRINGPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEB40)
#define TMPRO_TMP_INPUTFIELD_GET_CARETSELECTPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEB80)
#define TMPRO_TMP_INPUTFIELD_SET_CARETSELECTPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEBC0)
#define TMPRO_TMP_INPUTFIELD_GET_STRINGSELECTPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEC10)
#define TMPRO_TMP_INPUTFIELD_SET_STRINGSELECTPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AEC50)
#define TMPRO_TMP_INPUTFIELD_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x214AEC90)
#define TMPRO_TMP_INPUTFIELD_GET_CARETPOSITION_OFFSET UNITYSDK_OFFSET(0x214AED00)
#define TMPRO_TMP_INPUTFIELD_SET_CARETPOSITION_OFFSET UNITYSDK_OFFSET(0x214AED40)
#define TMPRO_TMP_INPUTFIELD_GET_SELECTIONANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214AEF40)
#define TMPRO_TMP_INPUTFIELD_SET_SELECTIONANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214AEE40)
#define TMPRO_TMP_INPUTFIELD_GET_SELECTIONFOCUSPOSITION_OFFSET UNITYSDK_OFFSET(0x214AEF80)
#define TMPRO_TMP_INPUTFIELD_SET_SELECTIONFOCUSPOSITION_OFFSET UNITYSDK_OFFSET(0x214AEEC0)
#define TMPRO_TMP_INPUTFIELD_GET_STRINGPOSITION_OFFSET UNITYSDK_OFFSET(0x214AEFC0)
#define TMPRO_TMP_INPUTFIELD_SET_STRINGPOSITION_OFFSET UNITYSDK_OFFSET(0x214AF000)
#define TMPRO_TMP_INPUTFIELD_GET_SELECTIONSTRINGANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214AF1B0)
#define TMPRO_TMP_INPUTFIELD_SET_SELECTIONSTRINGANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214AF0D0)
#define TMPRO_TMP_INPUTFIELD_GET_SELECTIONSTRINGFOCUSPOSITION_OFFSET UNITYSDK_OFFSET(0x214AF1F0)
#define TMPRO_TMP_INPUTFIELD_SET_SELECTIONSTRINGFOCUSPOSITION_OFFSET UNITYSDK_OFFSET(0x214AF140)
#define TMPRO_TMP_INPUTFIELD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214AF230)
#define TMPRO_TMP_INPUTFIELD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214B0C20)
#define TMPRO_TMP_INPUTFIELD_ON_TEXT_CHANGED_OFFSET UNITYSDK_OFFSET(0x214B1080)
#define TMPRO_TMP_INPUTFIELD_CARETBLINK_OFFSET UNITYSDK_OFFSET(0x214B14B0)
#define TMPRO_TMP_INPUTFIELD_SETCARETVISIBLE_OFFSET UNITYSDK_OFFSET(0x214B1510)
#define TMPRO_TMP_INPUTFIELD_SETCARETACTIVE_OFFSET UNITYSDK_OFFSET(0x214AC410)
#define TMPRO_TMP_INPUTFIELD_ONFOCUS_OFFSET UNITYSDK_OFFSET(0x214B15C0)
#define TMPRO_TMP_INPUTFIELD_SELECTALL_OFFSET UNITYSDK_OFFSET(0x214B1630)
#define TMPRO_TMP_INPUTFIELD_MOVETEXTEND_OFFSET UNITYSDK_OFFSET(0x214B1690)
#define TMPRO_TMP_INPUTFIELD_MOVETEXTSTART_OFFSET UNITYSDK_OFFSET(0x214B18B0)
#define TMPRO_TMP_INPUTFIELD_MOVETOENDOFLINE_OFFSET UNITYSDK_OFFSET(0x214B1B40)
#define TMPRO_TMP_INPUTFIELD_MOVETOSTARTOFLINE_OFFSET UNITYSDK_OFFSET(0x214B1E10)
#define TMPRO_TMP_INPUTFIELD_GET_CLIPBOARD_OFFSET UNITYSDK_OFFSET(0x214B2100)
#define TMPRO_TMP_INPUTFIELD_SET_CLIPBOARD_OFFSET UNITYSDK_OFFSET(0x214B2110)
#define TMPRO_TMP_INPUTFIELD_INPLACEEDITING_OFFSET UNITYSDK_OFFSET(0x214B2120)
#define TMPRO_TMP_INPUTFIELD_UPDATESTRINGPOSITIONFROMKEYBOARD_OFFSET UNITYSDK_OFFSET(0x214B2320)
#define TMPRO_TMP_INPUTFIELD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x214B2630)
#define TMPRO_TMP_INPUTFIELD_MAYDRAG_OFFSET UNITYSDK_OFFSET(0x214B3E80)
#define TMPRO_TMP_INPUTFIELD_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x214B3F70)
#define TMPRO_TMP_INPUTFIELD_ONDRAG_OFFSET UNITYSDK_OFFSET(0x214B3F90)
#define TMPRO_TMP_INPUTFIELD_MOUSEDRAGOUTSIDERECT_OFFSET UNITYSDK_OFFSET(0x214B4610)
#define TMPRO_TMP_INPUTFIELD_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x214B4670)
#define TMPRO_TMP_INPUTFIELD_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x214B4690)
#define TMPRO_TMP_INPUTFIELD_KEYPRESSED_OFFSET UNITYSDK_OFFSET(0x214B5530)
#define TMPRO_TMP_INPUTFIELD_ISVALIDCHAR_OFFSET UNITYSDK_OFFSET(0x214B7C50)
#define TMPRO_TMP_INPUTFIELD_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x214B7C60)
#define TMPRO_TMP_INPUTFIELD_ONUPDATESELECTED_OFFSET UNITYSDK_OFFSET(0x214B7C70)
#define TMPRO_TMP_INPUTFIELD_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x214B7EF0)
#define TMPRO_TMP_INPUTFIELD_GETSCROLLPOSITIONRELATIVETOVIEWPORT_OFFSET UNITYSDK_OFFSET(0x214B81C0)
#define TMPRO_TMP_INPUTFIELD_GETSELECTEDSTRING_OFFSET UNITYSDK_OFFSET(0x214B6720)
#define TMPRO_TMP_INPUTFIELD_FINDNEXTWORDBEGIN_OFFSET UNITYSDK_OFFSET(0x214B8720)
#define TMPRO_TMP_INPUTFIELD_MOVERIGHT_OFFSET UNITYSDK_OFFSET(0x214B7360)
#define TMPRO_TMP_INPUTFIELD_FINDPREVWORDBEGIN_OFFSET UNITYSDK_OFFSET(0x214B8840)
#define TMPRO_TMP_INPUTFIELD_MOVELEFT_OFFSET UNITYSDK_OFFSET(0x214B6AF0)
#define TMPRO_TMP_INPUTFIELD_LINEUPCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x214B8930)
#define TMPRO_TMP_INPUTFIELD_LINEDOWNCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x214B8B10)
#define TMPRO_TMP_INPUTFIELD_PAGEUPCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x214B8CD0)
#define TMPRO_TMP_INPUTFIELD_PAGEDOWNCHARACTERPOSITION_OFFSET UNITYSDK_OFFSET(0x214B8F80)
#define TMPRO_TMP_INPUTFIELD_MOVEDOWN_OFFSET UNITYSDK_OFFSET(0x214B7C20)
#define TMPRO_TMP_INPUTFIELD_MOVEDOWN_OFFSET_2 UNITYSDK_OFFSET(0x214B9240)
#define TMPRO_TMP_INPUTFIELD_MOVEUP_OFFSET UNITYSDK_OFFSET(0x214B7C10)
#define TMPRO_TMP_INPUTFIELD_MOVEUP_OFFSET_2 UNITYSDK_OFFSET(0x214B9600)
#define TMPRO_TMP_INPUTFIELD_MOVEPAGEUP_OFFSET UNITYSDK_OFFSET(0x214B7C30)
#define TMPRO_TMP_INPUTFIELD_MOVEPAGEUP_OFFSET_2 UNITYSDK_OFFSET(0x214B99A0)
#define TMPRO_TMP_INPUTFIELD_MOVEPAGEDOWN_OFFSET UNITYSDK_OFFSET(0x214B7C40)
#define TMPRO_TMP_INPUTFIELD_MOVEPAGEDOWN_OFFSET_2 UNITYSDK_OFFSET(0x214BA060)
#define TMPRO_TMP_INPUTFIELD_DELETE_OFFSET UNITYSDK_OFFSET(0x214B6830)
#define TMPRO_TMP_INPUTFIELD_DELETEKEY_OFFSET UNITYSDK_OFFSET(0x214B6300)
#define TMPRO_TMP_INPUTFIELD_BACKSPACE_OFFSET UNITYSDK_OFFSET(0x214B5B90)
#define TMPRO_TMP_INPUTFIELD_APPEND_OFFSET UNITYSDK_OFFSET(0x214BA740)
#define TMPRO_TMP_INPUTFIELD_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x214BA890)
#define TMPRO_TMP_INPUTFIELD_INSERT_OFFSET UNITYSDK_OFFSET(0x214BAC10)
#define TMPRO_TMP_INPUTFIELD_UPDATETOUCHKEYBOARDFROMEDITCHANGES_OFFSET UNITYSDK_OFFSET(0x214B6AA0)
#define TMPRO_TMP_INPUTFIELD_SENDONVALUECHANGEDANDUPDATELABEL_OFFSET UNITYSDK_OFFSET(0x214B3E40)
#define TMPRO_TMP_INPUTFIELD_SENDONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x214AC2C0)
#define TMPRO_TMP_INPUTFIELD_SENDONENDEDIT_OFFSET UNITYSDK_OFFSET(0x214BAD70)
#define TMPRO_TMP_INPUTFIELD_SENDONSUBMIT_OFFSET UNITYSDK_OFFSET(0x214B7EC0)
#define TMPRO_TMP_INPUTFIELD_SENDONFOCUS_OFFSET UNITYSDK_OFFSET(0x214BADA0)
#define TMPRO_TMP_INPUTFIELD_SENDONFOCUSLOST_OFFSET UNITYSDK_OFFSET(0x214BADD0)
#define TMPRO_TMP_INPUTFIELD_SENDONTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x214BAE00)
#define TMPRO_TMP_INPUTFIELD_SENDONENDTEXTSELECTION_OFFSET UNITYSDK_OFFSET(0x214BAEE0)
#define TMPRO_TMP_INPUTFIELD_SENDTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x214B35D0)
#define TMPRO_TMP_INPUTFIELD_UPDATELABEL_OFFSET UNITYSDK_OFFSET(0x214ABC70)
#define TMPRO_TMP_INPUTFIELD_UPDATESCROLLBAR_OFFSET UNITYSDK_OFFSET(0x214B1350)
#define TMPRO_TMP_INPUTFIELD_ONSCROLLBARVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x214BAFC0)
#define TMPRO_TMP_INPUTFIELD_UPDATEMASKREGIONS_OFFSET UNITYSDK_OFFSET(0x214B0C10)
#define TMPRO_TMP_INPUTFIELD_ADJUSTTEXTPOSITIONRELATIVETOVIEWPORT_OFFSET UNITYSDK_OFFSET(0x214B83E0)
#define TMPRO_TMP_INPUTFIELD_GETCARETPOSITIONFROMSTRINGINDEX_OFFSET UNITYSDK_OFFSET(0x214B12D0)
#define TMPRO_TMP_INPUTFIELD_GETMINCARETPOSITIONFROMSTRINGINDEX_OFFSET UNITYSDK_OFFSET(0x214BB000)
#define TMPRO_TMP_INPUTFIELD_GETMAXCARETPOSITIONFROMSTRINGINDEX_OFFSET UNITYSDK_OFFSET(0x214BB090)
#define TMPRO_TMP_INPUTFIELD_GETSTRINGINDEXFROMCARETPOSITION_OFFSET UNITYSDK_OFFSET(0x214B1820)
#define TMPRO_TMP_INPUTFIELD_FORCELABELUPDATE_OFFSET UNITYSDK_OFFSET(0x214BB110)
#define TMPRO_TMP_INPUTFIELD_MARKGEOMETRYASDIRTY_OFFSET UNITYSDK_OFFSET(0x214AC510)
#define TMPRO_TMP_INPUTFIELD_REBUILD_OFFSET UNITYSDK_OFFSET(0x214BB120)
#define TMPRO_TMP_INPUTFIELD_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x214BB210)
#define TMPRO_TMP_INPUTFIELD_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x214BB220)
#define TMPRO_TMP_INPUTFIELD_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x214BB130)
#define TMPRO_TMP_INPUTFIELD_ASSIGNPOSITIONINGIFNEEDED_OFFSET UNITYSDK_OFFSET(0x214AFD70)
#define TMPRO_TMP_INPUTFIELD_ONFILLVBO_OFFSET UNITYSDK_OFFSET(0x214BB230)
#define TMPRO_TMP_INPUTFIELD_GENERATECARET_OFFSET UNITYSDK_OFFSET(0x214BB5D0)
#define TMPRO_TMP_INPUTFIELD_CREATECURSORVERTS_OFFSET UNITYSDK_OFFSET(0x214BC930)
#define TMPRO_TMP_INPUTFIELD_GENERATEHIGHTLIGHT_OFFSET UNITYSDK_OFFSET(0x214BBFE0)
#define TMPRO_TMP_INPUTFIELD_ADJUSTRECTTRANSFORMRELATIVETOVIEWPORT_OFFSET UNITYSDK_OFFSET(0x214BCA50)
#define TMPRO_TMP_INPUTFIELD_VALIDATE_OFFSET UNITYSDK_OFFSET(0x214B36C0)
#define TMPRO_TMP_INPUTFIELD_ACTIVATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x214BD780)
#define TMPRO_TMP_INPUTFIELD_ACTIVATEINPUTFIELDINTERNAL_OFFSET UNITYSDK_OFFSET(0x214B2EC0)
#define TMPRO_TMP_INPUTFIELD_ONSELECT_OFFSET UNITYSDK_OFFSET(0x214B54F0)
#define TMPRO_TMP_INPUTFIELD_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x214BD8C0)
#define TMPRO_TMP_INPUTFIELD_ONCONTROLCLICK_OFFSET UNITYSDK_OFFSET(0x214BD8F0)
#define TMPRO_TMP_INPUTFIELD_RELEASESELECTION_OFFSET UNITYSDK_OFFSET(0x214B3580)
#define TMPRO_TMP_INPUTFIELD_DEACTIVATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x214B0E90)
#define TMPRO_TMP_INPUTFIELD_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x214B3650)
#define TMPRO_TMP_INPUTFIELD_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x214BD900)
#define TMPRO_TMP_INPUTFIELD_ENFORCECONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x214AD750)
#define TMPRO_TMP_INPUTFIELD_SETTEXTCOMPONENTWRAPMODE_OFFSET UNITYSDK_OFFSET(0x214AB800)
#define TMPRO_TMP_INPUTFIELD_SETTEXTCOMPONENTRICHTEXTMODE_OFFSET UNITYSDK_OFFSET(0x214AE920)
#define TMPRO_TMP_INPUTFIELD_SETTOCUSTOMIFCONTENTTYPEISNOT_OFFSET UNITYSDK_OFFSET(0x214ADAF0)
#define TMPRO_TMP_INPUTFIELD_SETTOCUSTOM_OFFSET UNITYSDK_OFFSET(0x214ADF20)
#define TMPRO_TMP_INPUTFIELD_SETTOCUSTOM_OFFSET_2 UNITYSDK_OFFSET(0x214AE730)
#define TMPRO_TMP_INPUTFIELD_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x214BD970)
#define TMPRO_TMP_INPUTFIELD_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x214BD9A0)
#define TMPRO_TMP_INPUTFIELD_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x214BD9B0)
#define TMPRO_TMP_INPUTFIELD_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x214BD9C0)
#define TMPRO_TMP_INPUTFIELD_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x214BD9D0)
#define TMPRO_TMP_INPUTFIELD_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x214BD9E0)
#define TMPRO_TMP_INPUTFIELD_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x214BD9F0)
#define TMPRO_TMP_INPUTFIELD_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x214BDC30)
#define TMPRO_TMP_INPUTFIELD_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x214BDC40)
#define TMPRO_TMP_INPUTFIELD_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x214BDC50)
#define TMPRO_TMP_INPUTFIELD_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x214BDEA0)
#define TMPRO_TMP_INPUTFIELD_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x214BDEB0)
#define TMPRO_TMP_INPUTFIELD_SETGLOBALPOINTSIZE_OFFSET UNITYSDK_OFFSET(0x214AD350)
#define TMPRO_TMP_INPUTFIELD_SETGLOBALFONTASSET_OFFSET UNITYSDK_OFFSET(0x214AD3E0)
#define TMPRO_TMP_INPUTFIELD_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x214BDF50)

namespace TMPro {
namespace offsets {
struct TMP_InputField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46496u;
    static constexpr ::std::size_t kSize = 0x300u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoftKeyboard = 0x108u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x110u;
    static constexpr ::std::size_t kField_m_TextViewport = 0x118u;
    static constexpr ::std::size_t kField_m_TextComponentRectMask = 0x120u;
    static constexpr ::std::size_t kField_m_TextViewportRectMask = 0x128u;
    static constexpr ::std::size_t kField_m_CachedViewportRect = 0x130u;
    static constexpr ::std::size_t kField_m_TextComponent = 0x140u;
    static constexpr ::std::size_t kField_m_TextComponentRectTransform = 0x148u;
    static constexpr ::std::size_t kField_m_Placeholder = 0x150u;
    static constexpr ::std::size_t kField_m_VerticalScrollbar = 0x158u;
    static constexpr ::std::size_t kField_m_VerticalScrollbarEventHandler = 0x160u;
    static constexpr ::std::size_t kField_m_IsDrivenByLayoutComponents = 0x168u;
    static constexpr ::std::size_t kField_m_LayoutGroup = 0x170u;
    static constexpr ::std::size_t kField_m_IScrollHandlerParent = 0x178u;
    static constexpr ::std::size_t kField_m_ScrollPosition = 0x180u;
    static constexpr ::std::size_t kField_m_ScrollSensitivity = 0x184u;
    static constexpr ::std::size_t kField_m_ContentType = 0x188u;
    static constexpr ::std::size_t kField_m_InputType = 0x18Cu;
    static constexpr ::std::size_t kField_m_AsteriskChar = 0x190u;
    static constexpr ::std::size_t kField_m_KeyboardType = 0x194u;
    static constexpr ::std::size_t kField_m_LineType = 0x198u;
    static constexpr ::std::size_t kField_m_HideMobileInput = 0x19Cu;
    static constexpr ::std::size_t kField_m_HideSoftKeyboard = 0x19Du;
    static constexpr ::std::size_t kField_m_CharacterValidation = 0x1A0u;
    static constexpr ::std::size_t kField_m_RegexValue = 0x1A8u;
    static constexpr ::std::size_t kField_m_GlobalPointSize = 0x1B0u;
    static constexpr ::std::size_t kField_m_CharacterLimit = 0x1B4u;
    static constexpr ::std::size_t kField_m_OnEndEdit = 0x1B8u;
    static constexpr ::std::size_t kField_m_OnSubmit = 0x1C0u;
    static constexpr ::std::size_t kField_m_OnSelect = 0x1C8u;
    static constexpr ::std::size_t kField_m_OnDeselect = 0x1D0u;
    static constexpr ::std::size_t kField_m_OnTextSelection = 0x1D8u;
    static constexpr ::std::size_t kField_m_OnEndTextSelection = 0x1E0u;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x1E8u;
    static constexpr ::std::size_t kField_m_OnTouchScreenKeyboardStatusChanged = 0x1F0u;
    static constexpr ::std::size_t kField_m_OnValidateInput = 0x1F8u;
    static constexpr ::std::size_t kField_m_CaretColor = 0x200u;
    static constexpr ::std::size_t kField_m_CustomCaretColor = 0x210u;
    static constexpr ::std::size_t kField_m_SelectionColor = 0x214u;
    static constexpr ::std::size_t kField_m_Text = 0x228u;
    static constexpr ::std::size_t kField_m_CaretBlinkRate = 0x230u;
    static constexpr ::std::size_t kField_m_CaretWidth = 0x234u;
    static constexpr ::std::size_t kField_m_ReadOnly = 0x238u;
    static constexpr ::std::size_t kField_m_RichText = 0x239u;
    static constexpr ::std::size_t kField_m_StringPosition = 0x23Cu;
    static constexpr ::std::size_t kField_m_StringSelectPosition = 0x240u;
    static constexpr ::std::size_t kField_m_CaretPosition = 0x244u;
    static constexpr ::std::size_t kField_m_CaretSelectPosition = 0x248u;
    static constexpr ::std::size_t kField_caretRectTrans = 0x250u;
    static constexpr ::std::size_t kField_m_CursorVerts = 0x258u;
    static constexpr ::std::size_t kField_m_CachedInputRenderer = 0x260u;
    static constexpr ::std::size_t kField_m_LastPosition = 0x268u;
    static constexpr ::std::size_t kField_m_Mesh = 0x270u;
    static constexpr ::std::size_t kField_m_AllowInput = 0x278u;
    static constexpr ::std::size_t kField_m_ShouldActivateNextUpdate = 0x279u;
    static constexpr ::std::size_t kField_m_UpdateDrag = 0x27Au;
    static constexpr ::std::size_t kField_m_DragPositionOutOfBounds = 0x27Bu;
    static constexpr ::std::size_t kField_m_CaretVisible = 0x27Cu;
    static constexpr ::std::size_t kField_m_BlinkCoroutine = 0x280u;
    static constexpr ::std::size_t kField_m_BlinkStartTime = 0x288u;
    static constexpr ::std::size_t kField_m_DragCoroutine = 0x290u;
    static constexpr ::std::size_t kField_m_OriginalText = 0x298u;
    static constexpr ::std::size_t kField_m_WasCanceled = 0x2A0u;
    static constexpr ::std::size_t kField_m_HasDoneFocusTransition = 0x2A1u;
    static constexpr ::std::size_t kField_m_WaitForSecondsRealtime = 0x2A8u;
    static constexpr ::std::size_t kField_m_PreventCallback = 0x2B0u;
    static constexpr ::std::size_t kField_m_TouchKeyboardAllowsInPlaceEditing = 0x2B1u;
    static constexpr ::std::size_t kField_m_IsTextComponentUpdateRequired = 0x2B2u;
    static constexpr ::std::size_t kField_m_isLastKeyBackspace = 0x2B3u;
    static constexpr ::std::size_t kField_m_PointerDownClickStartTime = 0x2B4u;
    static constexpr ::std::size_t kField_m_KeyDownStartTime = 0x2B8u;
    static constexpr ::std::size_t kField_m_DoubleClickDelay = 0x2BCu;
    static constexpr ::std::size_t kField_m_IsCompositionActive = 0x2C0u;
    static constexpr ::std::size_t kField_m_ShouldUpdateIMEWindowPosition = 0x2C1u;
    static constexpr ::std::size_t kField_m_PreviousIMEInsertionLine = 0x2C4u;
    static constexpr ::std::size_t kField_m_GlobalFontAsset = 0x2C8u;
    static constexpr ::std::size_t kField_m_OnFocusSelectAll = 0x2D0u;
    static constexpr ::std::size_t kField_m_isSelectAll = 0x2D1u;
    static constexpr ::std::size_t kField_m_ResetOnDeActivation = 0x2D2u;
    static constexpr ::std::size_t kField_m_SelectionStillActive = 0x2D3u;
    static constexpr ::std::size_t kField_m_ReleaseSelection = 0x2D4u;
    static constexpr ::std::size_t kField_m_PreviouslySelectedObject = 0x2D8u;
    static constexpr ::std::size_t kField_m_RestoreOriginalTextOnEscape = 0x2E0u;
    static constexpr ::std::size_t kField_m_isRichTextEditingAllowed = 0x2E1u;
    static constexpr ::std::size_t kField_m_LineLimit = 0x2E4u;
    static constexpr ::std::size_t kField_m_InputValidator = 0x2E8u;
    static constexpr ::std::size_t kField_m_isSelected = 0x2F0u;
    static constexpr ::std::size_t kField_m_IsStringPositionDirty = 0x2F1u;
    static constexpr ::std::size_t kField_m_IsCaretPositionDirty = 0x2F2u;
    static constexpr ::std::size_t kField_m_forceRectTransformAdjustment = 0x2F3u;
    static constexpr ::std::size_t kField_m_ProcessingEvent = 0x2F8u;
    static constexpr ::std::uint32_t kStatic_kSeparators = 0x49AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214AB440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214BDEC0u;
    static constexpr ::std::uintptr_t kRva_get_inputSystem = 0x214AB2A0u;
    static constexpr ::std::uintptr_t kRva_get_compositionString = 0x214AB360u;
    static constexpr ::std::uintptr_t kRva_get_compositionLength = 0x214AB410u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x214AB830u;
    static constexpr ::std::uintptr_t kRva_get_shouldHideMobileInput = 0x214AB880u;
    static constexpr ::std::uintptr_t kRva_set_shouldHideMobileInput = 0x214AB8C0u;
    static constexpr ::std::uintptr_t kRva_get_shouldHideSoftKeyboard = 0x214AB930u;
    static constexpr ::std::uintptr_t kRva_set_shouldHideSoftKeyboard = 0x214AB9A0u;
    static constexpr ::std::uintptr_t kRva_isKeyboardUsingEvents = 0x214ABAE0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x214ABB20u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x214ABB30u;
    static constexpr ::std::uintptr_t kRva_SetTextWithoutNotify = 0x214ABC60u;
    static constexpr ::std::uintptr_t kRva_SetText = 0x214ABB40u;
    static constexpr ::std::uintptr_t kRva_get_isFocused = 0x214AC2F0u;
    static constexpr ::std::uintptr_t kRva_get_caretBlinkRate = 0x214AC300u;
    static constexpr ::std::uintptr_t kRva_set_caretBlinkRate = 0x214AC310u;
    static constexpr ::std::uintptr_t kRva_get_caretWidth = 0x214AC4A0u;
    static constexpr ::std::uintptr_t kRva_set_caretWidth = 0x214AC4B0u;
    static constexpr ::std::uintptr_t kRva_get_textViewport = 0x214AC520u;
    static constexpr ::std::uintptr_t kRva_set_textViewport = 0x21494D00u;
    static constexpr ::std::uintptr_t kRva_get_textComponent = 0x214AC530u;
    static constexpr ::std::uintptr_t kRva_set_textComponent = 0x21494DE0u;
    static constexpr ::std::uintptr_t kRva_get_placeholder = 0x214AC540u;
    static constexpr ::std::uintptr_t kRva_set_placeholder = 0x21494EF0u;
    static constexpr ::std::uintptr_t kRva_get_verticalScrollbar = 0x214AC550u;
    static constexpr ::std::uintptr_t kRva_set_verticalScrollbar = 0x214AC560u;
    static constexpr ::std::uintptr_t kRva_get_scrollSensitivity = 0x214AC750u;
    static constexpr ::std::uintptr_t kRva_set_scrollSensitivity = 0x214AC760u;
    static constexpr ::std::uintptr_t kRva_get_caretColor = 0x214AC800u;
    static constexpr ::std::uintptr_t kRva_set_caretColor = 0x214AC840u;
    static constexpr ::std::uintptr_t kRva_get_customCaretColor = 0x214AC8A0u;
    static constexpr ::std::uintptr_t kRva_set_customCaretColor = 0x214AC8B0u;
    static constexpr ::std::uintptr_t kRva_get_selectionColor = 0x214AC8D0u;
    static constexpr ::std::uintptr_t kRva_set_selectionColor = 0x214AC8E0u;
    static constexpr ::std::uintptr_t kRva_get_onEndEdit = 0x214AC940u;
    static constexpr ::std::uintptr_t kRva_set_onEndEdit = 0x214AC950u;
    static constexpr ::std::uintptr_t kRva_get_onSubmit = 0x214ACA30u;
    static constexpr ::std::uintptr_t kRva_set_onSubmit = 0x214ACA40u;
    static constexpr ::std::uintptr_t kRva_get_onSelect = 0x214ACB20u;
    static constexpr ::std::uintptr_t kRva_set_onSelect = 0x214ACB30u;
    static constexpr ::std::uintptr_t kRva_get_onDeselect = 0x214ACC10u;
    static constexpr ::std::uintptr_t kRva_set_onDeselect = 0x214ACC20u;
    static constexpr ::std::uintptr_t kRva_get_onTextSelection = 0x214ACD00u;
    static constexpr ::std::uintptr_t kRva_set_onTextSelection = 0x214ACD10u;
    static constexpr ::std::uintptr_t kRva_get_onEndTextSelection = 0x214ACDF0u;
    static constexpr ::std::uintptr_t kRva_set_onEndTextSelection = 0x214ACE00u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x214ACEE0u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x214ACEF0u;
    static constexpr ::std::uintptr_t kRva_get_onTouchScreenKeyboardStatusChanged = 0x214ACFD0u;
    static constexpr ::std::uintptr_t kRva_set_onTouchScreenKeyboardStatusChanged = 0x214ACFE0u;
    static constexpr ::std::uintptr_t kRva_get_onValidateInput = 0x214AD0C0u;
    static constexpr ::std::uintptr_t kRva_set_onValidateInput = 0x214AD0D0u;
    static constexpr ::std::uintptr_t kRva_get_characterLimit = 0x214AD1B0u;
    static constexpr ::std::uintptr_t kRva_set_characterLimit = 0x214AD1C0u;
    static constexpr ::std::uintptr_t kRva_get_pointSize = 0x214AD240u;
    static constexpr ::std::uintptr_t kRva_set_pointSize = 0x214AD250u;
    static constexpr ::std::uintptr_t kRva_get_fontAsset = 0x214AD3D0u;
    static constexpr ::std::uintptr_t kRva_set_fontAsset = 0x21494FD0u;
    static constexpr ::std::uintptr_t kRva_get_onFocusSelectAll = 0x214AD530u;
    static constexpr ::std::uintptr_t kRva_set_onFocusSelectAll = 0x214AD540u;
    static constexpr ::std::uintptr_t kRva_get_resetOnDeActivation = 0x214AD550u;
    static constexpr ::std::uintptr_t kRva_set_resetOnDeActivation = 0x214AD560u;
    static constexpr ::std::uintptr_t kRva_get_restoreOriginalTextOnEscape = 0x214AD570u;
    static constexpr ::std::uintptr_t kRva_set_restoreOriginalTextOnEscape = 0x214AD580u;
    static constexpr ::std::uintptr_t kRva_get_isRichTextEditingAllowed = 0x214AD590u;
    static constexpr ::std::uintptr_t kRva_set_isRichTextEditingAllowed = 0x214AD5A0u;
    static constexpr ::std::uintptr_t kRva_get_contentType = 0x214AD5B0u;
    static constexpr ::std::uintptr_t kRva_set_contentType = 0x214AD5C0u;
    static constexpr ::std::uintptr_t kRva_get_lineType = 0x214AD8A0u;
    static constexpr ::std::uintptr_t kRva_set_lineType = 0x214AD8B0u;
    static constexpr ::std::uintptr_t kRva_get_lineLimit = 0x214ADCC0u;
    static constexpr ::std::uintptr_t kRva_set_lineLimit = 0x214ADCD0u;
    static constexpr ::std::uintptr_t kRva_get_inputType = 0x214ADD30u;
    static constexpr ::std::uintptr_t kRva_set_inputType = 0x214ADD40u;
    static constexpr ::std::uintptr_t kRva_get_keyboardType = 0x214AE0C0u;
    static constexpr ::std::uintptr_t kRva_set_keyboardType = 0x214AE0D0u;
    static constexpr ::std::uintptr_t kRva_get_characterValidation = 0x214AE2B0u;
    static constexpr ::std::uintptr_t kRva_set_characterValidation = 0x214AE2C0u;
    static constexpr ::std::uintptr_t kRva_get_inputValidator = 0x214AE4A0u;
    static constexpr ::std::uintptr_t kRva_set_inputValidator = 0x214AE4B0u;
    static constexpr ::std::uintptr_t kRva_get_readOnly = 0x214AE8D0u;
    static constexpr ::std::uintptr_t kRva_set_readOnly = 0x214AE8E0u;
    static constexpr ::std::uintptr_t kRva_get_richText = 0x214AE8F0u;
    static constexpr ::std::uintptr_t kRva_set_richText = 0x214AE900u;
    static constexpr ::std::uintptr_t kRva_get_multiLine = 0x214AE950u;
    static constexpr ::std::uintptr_t kRva_get_asteriskChar = 0x214AE960u;
    static constexpr ::std::uintptr_t kRva_set_asteriskChar = 0x214AE970u;
    static constexpr ::std::uintptr_t kRva_get_wasCanceled = 0x214AE9D0u;
    static constexpr ::std::uintptr_t kRva_ClampStringPos = 0x214AE9E0u;
    static constexpr ::std::uintptr_t kRva_ClampCaretPos = 0x214AEA20u;
    static constexpr ::std::uintptr_t kRva_get_caretPositionInternal = 0x214AEA70u;
    static constexpr ::std::uintptr_t kRva_set_caretPositionInternal = 0x214AEAB0u;
    static constexpr ::std::uintptr_t kRva_get_stringPositionInternal = 0x214AEB00u;
    static constexpr ::std::uintptr_t kRva_set_stringPositionInternal = 0x214AEB40u;
    static constexpr ::std::uintptr_t kRva_get_caretSelectPositionInternal = 0x214AEB80u;
    static constexpr ::std::uintptr_t kRva_set_caretSelectPositionInternal = 0x214AEBC0u;
    static constexpr ::std::uintptr_t kRva_get_stringSelectPositionInternal = 0x214AEC10u;
    static constexpr ::std::uintptr_t kRva_set_stringSelectPositionInternal = 0x214AEC50u;
    static constexpr ::std::uintptr_t kRva_get_hasSelection = 0x214AEC90u;
    static constexpr ::std::uintptr_t kRva_get_caretPosition = 0x214AED00u;
    static constexpr ::std::uintptr_t kRva_set_caretPosition = 0x214AED40u;
    static constexpr ::std::uintptr_t kRva_get_selectionAnchorPosition = 0x214AEF40u;
    static constexpr ::std::uintptr_t kRva_set_selectionAnchorPosition = 0x214AEE40u;
    static constexpr ::std::uintptr_t kRva_get_selectionFocusPosition = 0x214AEF80u;
    static constexpr ::std::uintptr_t kRva_set_selectionFocusPosition = 0x214AEEC0u;
    static constexpr ::std::uintptr_t kRva_get_stringPosition = 0x214AEFC0u;
    static constexpr ::std::uintptr_t kRva_set_stringPosition = 0x214AF000u;
    static constexpr ::std::uintptr_t kRva_get_selectionStringAnchorPosition = 0x214AF1B0u;
    static constexpr ::std::uintptr_t kRva_set_selectionStringAnchorPosition = 0x214AF0D0u;
    static constexpr ::std::uintptr_t kRva_get_selectionStringFocusPosition = 0x214AF1F0u;
    static constexpr ::std::uintptr_t kRva_set_selectionStringFocusPosition = 0x214AF140u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214AF230u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214B0C20u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_ON_TEXT_CHANGED = 0x214B1080u;
    static constexpr ::std::uintptr_t kRva_CaretBlink = 0x214B14B0u;
    static constexpr ::std::uintptr_t kRva_SetCaretVisible = 0x214B1510u;
    static constexpr ::std::uintptr_t kRva_SetCaretActive = 0x214AC410u;
    static constexpr ::std::uintptr_t kRva_OnFocus = 0x214B15C0u;
    static constexpr ::std::uintptr_t kRva_SelectAll = 0x214B1630u;
    static constexpr ::std::uintptr_t kRva_MoveTextEnd = 0x214B1690u;
    static constexpr ::std::uintptr_t kRva_MoveTextStart = 0x214B18B0u;
    static constexpr ::std::uintptr_t kRva_MoveToEndOfLine = 0x214B1B40u;
    static constexpr ::std::uintptr_t kRva_MoveToStartOfLine = 0x214B1E10u;
    static constexpr ::std::uintptr_t kRva_get_clipboard = 0x214B2100u;
    static constexpr ::std::uintptr_t kRva_set_clipboard = 0x214B2110u;
    static constexpr ::std::uintptr_t kRva_InPlaceEditing = 0x214B2120u;
    static constexpr ::std::uintptr_t kRva_UpdateStringPositionFromKeyboard = 0x214B2320u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x214B2630u;
    static constexpr int kSlot_LateUpdate = 64;
    static constexpr ::std::uintptr_t kRva_MayDrag = 0x214B3E80u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x214B3F70u;
    static constexpr int kSlot_OnBeginDrag = 65;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x214B3F90u;
    static constexpr int kSlot_OnDrag = 66;
    static constexpr ::std::uintptr_t kRva_MouseDragOutsideRect = 0x214B4610u;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0x214B4670u;
    static constexpr int kSlot_OnEndDrag = 67;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x214B4690u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_KeyPressed = 0x214B5530u;
    static constexpr ::std::uintptr_t kRva_IsValidChar = 0x214B7C50u;
    static constexpr int kSlot_IsValidChar = 68;
    static constexpr ::std::uintptr_t kRva_ProcessEvent = 0x214B7C60u;
    static constexpr ::std::uintptr_t kRva_OnUpdateSelected = 0x214B7C70u;
    static constexpr int kSlot_OnUpdateSelected = 69;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0x214B7EF0u;
    static constexpr int kSlot_OnScroll = 70;
    static constexpr ::std::uintptr_t kRva_GetScrollPositionRelativeToViewport = 0x214B81C0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedString = 0x214B6720u;
    static constexpr ::std::uintptr_t kRva_FindNextWordBegin = 0x214B8720u;
    static constexpr ::std::uintptr_t kRva_MoveRight = 0x214B7360u;
    static constexpr ::std::uintptr_t kRva_FindPrevWordBegin = 0x214B8840u;
    static constexpr ::std::uintptr_t kRva_MoveLeft = 0x214B6AF0u;
    static constexpr ::std::uintptr_t kRva_LineUpCharacterPosition = 0x214B8930u;
    static constexpr ::std::uintptr_t kRva_LineDownCharacterPosition = 0x214B8B10u;
    static constexpr ::std::uintptr_t kRva_PageUpCharacterPosition = 0x214B8CD0u;
    static constexpr ::std::uintptr_t kRva_PageDownCharacterPosition = 0x214B8F80u;
    static constexpr ::std::uintptr_t kRva_MoveDown = 0x214B7C20u;
    static constexpr ::std::uintptr_t kRva_MoveDown_2 = 0x214B9240u;
    static constexpr ::std::uintptr_t kRva_MoveUp = 0x214B7C10u;
    static constexpr ::std::uintptr_t kRva_MoveUp_2 = 0x214B9600u;
    static constexpr ::std::uintptr_t kRva_MovePageUp = 0x214B7C30u;
    static constexpr ::std::uintptr_t kRva_MovePageUp_2 = 0x214B99A0u;
    static constexpr ::std::uintptr_t kRva_MovePageDown = 0x214B7C40u;
    static constexpr ::std::uintptr_t kRva_MovePageDown_2 = 0x214BA060u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x214B6830u;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0x214B6300u;
    static constexpr ::std::uintptr_t kRva_Backspace = 0x214B5B90u;
    static constexpr ::std::uintptr_t kRva_Append = 0x214BA740u;
    static constexpr int kSlot_Append = 71;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x214BA890u;
    static constexpr int kSlot_Append_2 = 72;
    static constexpr ::std::uintptr_t kRva_Insert = 0x214BAC10u;
    static constexpr ::std::uintptr_t kRva_UpdateTouchKeyboardFromEditChanges = 0x214B6AA0u;
    static constexpr ::std::uintptr_t kRva_SendOnValueChangedAndUpdateLabel = 0x214B3E40u;
    static constexpr ::std::uintptr_t kRva_SendOnValueChanged = 0x214AC2C0u;
    static constexpr ::std::uintptr_t kRva_SendOnEndEdit = 0x214BAD70u;
    static constexpr ::std::uintptr_t kRva_SendOnSubmit = 0x214B7EC0u;
    static constexpr ::std::uintptr_t kRva_SendOnFocus = 0x214BADA0u;
    static constexpr ::std::uintptr_t kRva_SendOnFocusLost = 0x214BADD0u;
    static constexpr ::std::uintptr_t kRva_SendOnTextSelection = 0x214BAE00u;
    static constexpr ::std::uintptr_t kRva_SendOnEndTextSelection = 0x214BAEE0u;
    static constexpr ::std::uintptr_t kRva_SendTouchScreenKeyboardStatusChanged = 0x214B35D0u;
    static constexpr ::std::uintptr_t kRva_UpdateLabel = 0x214ABC70u;
    static constexpr ::std::uintptr_t kRva_UpdateScrollbar = 0x214B1350u;
    static constexpr ::std::uintptr_t kRva_OnScrollbarValueChange = 0x214BAFC0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaskRegions = 0x214B0C10u;
    static constexpr ::std::uintptr_t kRva_AdjustTextPositionRelativeToViewport = 0x214B83E0u;
    static constexpr ::std::uintptr_t kRva_GetCaretPositionFromStringIndex = 0x214B12D0u;
    static constexpr ::std::uintptr_t kRva_GetMinCaretPositionFromStringIndex = 0x214BB000u;
    static constexpr ::std::uintptr_t kRva_GetMaxCaretPositionFromStringIndex = 0x214BB090u;
    static constexpr ::std::uintptr_t kRva_GetStringIndexFromCaretPosition = 0x214B1820u;
    static constexpr ::std::uintptr_t kRva_ForceLabelUpdate = 0x214BB110u;
    static constexpr ::std::uintptr_t kRva_MarkGeometryAsDirty = 0x214AC510u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x214BB120u;
    static constexpr int kSlot_Rebuild = 73;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x214BB210u;
    static constexpr int kSlot_LayoutComplete = 74;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x214BB220u;
    static constexpr int kSlot_GraphicUpdateComplete = 75;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x214BB130u;
    static constexpr ::std::uintptr_t kRva_AssignPositioningIfNeeded = 0x214AFD70u;
    static constexpr ::std::uintptr_t kRva_OnFillVBO = 0x214BB230u;
    static constexpr ::std::uintptr_t kRva_GenerateCaret = 0x214BB5D0u;
    static constexpr ::std::uintptr_t kRva_CreateCursorVerts = 0x214BC930u;
    static constexpr ::std::uintptr_t kRva_GenerateHightlight = 0x214BBFE0u;
    static constexpr ::std::uintptr_t kRva_AdjustRectTransformRelativeToViewport = 0x214BCA50u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x214B36C0u;
    static constexpr ::std::uintptr_t kRva_ActivateInputField = 0x214BD780u;
    static constexpr ::std::uintptr_t kRva_ActivateInputFieldInternal = 0x214B2EC0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x214B54F0u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x214BD8C0u;
    static constexpr int kSlot_OnPointerClick = 76;
    static constexpr ::std::uintptr_t kRva_OnControlClick = 0x214BD8F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseSelection = 0x214B3580u;
    static constexpr ::std::uintptr_t kRva_DeactivateInputField = 0x214B0E90u;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x214B3650u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x214BD900u;
    static constexpr int kSlot_OnSubmit = 77;
    static constexpr ::std::uintptr_t kRva_EnforceContentType = 0x214AD750u;
    static constexpr ::std::uintptr_t kRva_SetTextComponentWrapMode = 0x214AB800u;
    static constexpr ::std::uintptr_t kRva_SetTextComponentRichTextMode = 0x214AE920u;
    static constexpr ::std::uintptr_t kRva_SetToCustomIfContentTypeIsNot = 0x214ADAF0u;
    static constexpr ::std::uintptr_t kRva_SetToCustom = 0x214ADF20u;
    static constexpr ::std::uintptr_t kRva_SetToCustom_2 = 0x214AE730u;
    static constexpr ::std::uintptr_t kRva_DoStateTransition = 0x214BD970u;
    static constexpr int kSlot_DoStateTransition = 27;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x214BD9A0u;
    static constexpr int kSlot_get_maxHeight = 61;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x214BD9B0u;
    static constexpr int kSlot_get_maxWidth = 62;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x214BD9C0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 78;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x214BD9D0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 79;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x214BD9E0u;
    static constexpr int kSlot_get_minWidth = 80;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x214BD9F0u;
    static constexpr int kSlot_get_preferredWidth = 81;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x214BDC30u;
    static constexpr int kSlot_get_flexibleWidth = 82;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x214BDC40u;
    static constexpr int kSlot_get_minHeight = 83;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x214BDC50u;
    static constexpr int kSlot_get_preferredHeight = 84;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x214BDEA0u;
    static constexpr int kSlot_get_flexibleHeight = 85;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x214BDEB0u;
    static constexpr int kSlot_get_layoutPriority = 86;
    static constexpr ::std::uintptr_t kRva_SetGlobalPointSize = 0x214AD350u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFontAsset = 0x214AD3E0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x214BDF50u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 48;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_InputField_TypeDefinitionIndex = 46496u;
#pragma pack(push, 1)
class TMP_InputField : public ::UnityEngine::UI::Selectable {
public:
    using ContentType = ::TMPro::TMP_InputField__ContentType;
    using InputType = ::TMPro::TMP_InputField__InputType;
    using CharacterValidation = ::TMPro::TMP_InputField__CharacterValidation;
    using LineType = ::TMPro::TMP_InputField__LineType;
    using OnValidateInput = ::TMPro::TMP_InputField__OnValidateInput;
    using SubmitEvent = ::TMPro::TMP_InputField__SubmitEvent;
    using OnChangeEvent = ::TMPro::TMP_InputField__OnChangeEvent;
    using SelectionEvent = ::TMPro::TMP_InputField__SelectionEvent;
    using TextSelectionEvent = ::TMPro::TMP_InputField__TextSelectionEvent;
    using TouchScreenKeyboardEvent = ::TMPro::TMP_InputField__TouchScreenKeyboardEvent;
    using EditState = ::TMPro::TMP_InputField__EditState;
    using m_CaretBlink_d_u_276 = ::TMPro::TMP_InputField__m_CaretBlink_d_u_276;
    using m_MouseDragOutsideRect_d_u_294 = ::TMPro::TMP_InputField__m_MouseDragOutsideRect_d_u_294;
    ::UnityEngine::TouchScreenKeyboard* m_SoftKeyboard; // 0x108
    ::UnityEngine::RectTransform* m_RectTransform; // 0x110
    ::UnityEngine::RectTransform* m_TextViewport; // 0x118
    ::UnityEngine::UI::RectMask2D* m_TextComponentRectMask; // 0x120
    ::UnityEngine::UI::RectMask2D* m_TextViewportRectMask; // 0x128
    ::UnityEngine::Rect m_CachedViewportRect; // 0x130
    ::TMPro::TMP_Text* m_TextComponent; // 0x140
    ::UnityEngine::RectTransform* m_TextComponentRectTransform; // 0x148
    ::UnityEngine::UI::Graphic* m_Placeholder; // 0x150
    ::UnityEngine::UI::Scrollbar* m_VerticalScrollbar; // 0x158
    ::TMPro::TMP_ScrollbarEventHandler* m_VerticalScrollbarEventHandler; // 0x160
    ::System::Boolean m_IsDrivenByLayoutComponents; // 0x168
    ::std::uint8_t _pad_0x169[0x7];
    ::UnityEngine::UI::LayoutGroup* m_LayoutGroup; // 0x170
    ::UnityEngine::EventSystems::IScrollHandler* m_IScrollHandlerParent; // 0x178
    ::System::Single m_ScrollPosition; // 0x180
    ::System::Single m_ScrollSensitivity; // 0x184
    ::TMPro::TMP_InputField__ContentType m_ContentType; // 0x188
    ::TMPro::TMP_InputField__InputType m_InputType; // 0x18C
    ::System::Char m_AsteriskChar; // 0x190
    ::std::uint8_t _pad_0x192[0x2];
    ::UnityEngine::TouchScreenKeyboardType m_KeyboardType; // 0x194
    ::TMPro::TMP_InputField__LineType m_LineType; // 0x198
    ::System::Boolean m_HideMobileInput; // 0x19C
    ::System::Boolean m_HideSoftKeyboard; // 0x19D
    ::std::uint8_t _pad_0x19E[0x2];
    ::TMPro::TMP_InputField__CharacterValidation m_CharacterValidation; // 0x1A0
    ::std::uint8_t _pad_0x1A4[0x4];
    ::System::String* m_RegexValue; // 0x1A8
    ::System::Single m_GlobalPointSize; // 0x1B0
    ::System::Int32 m_CharacterLimit; // 0x1B4
    ::TMPro::TMP_InputField__SubmitEvent* m_OnEndEdit; // 0x1B8
    ::TMPro::TMP_InputField__SubmitEvent* m_OnSubmit; // 0x1C0
    ::TMPro::TMP_InputField__SelectionEvent* m_OnSelect; // 0x1C8
    ::TMPro::TMP_InputField__SelectionEvent* m_OnDeselect; // 0x1D0
    ::TMPro::TMP_InputField__TextSelectionEvent* m_OnTextSelection; // 0x1D8
    ::TMPro::TMP_InputField__TextSelectionEvent* m_OnEndTextSelection; // 0x1E0
    ::TMPro::TMP_InputField__OnChangeEvent* m_OnValueChanged; // 0x1E8
    ::TMPro::TMP_InputField__TouchScreenKeyboardEvent* m_OnTouchScreenKeyboardStatusChanged; // 0x1F0
    ::TMPro::TMP_InputField__OnValidateInput* m_OnValidateInput; // 0x1F8
    ::UnityEngine::Color m_CaretColor; // 0x200
    ::System::Boolean m_CustomCaretColor; // 0x210
    ::std::uint8_t _pad_0x211[0x3];
    ::UnityEngine::Color m_SelectionColor; // 0x214
    ::std::uint8_t _pad_0x224[0x4];
    ::System::String* m_Text; // 0x228
    ::System::Single m_CaretBlinkRate; // 0x230
    ::System::Int32 m_CaretWidth; // 0x234
    ::System::Boolean m_ReadOnly; // 0x238
    ::System::Boolean m_RichText; // 0x239
    ::std::uint8_t _pad_0x23A[0x2];
    ::System::Int32 m_StringPosition; // 0x23C
    ::System::Int32 m_StringSelectPosition; // 0x240
    ::System::Int32 m_CaretPosition; // 0x244
    ::System::Int32 m_CaretSelectPosition; // 0x248
    ::std::uint8_t _pad_0x24C[0x4];
    ::UnityEngine::RectTransform* caretRectTrans; // 0x250
    ::Il2CppArray<::UnityEngine::UIVertex>* m_CursorVerts; // 0x258
    ::UnityEngine::CanvasRenderer* m_CachedInputRenderer; // 0x260
    ::UnityEngine::Vector2 m_LastPosition; // 0x268
    ::UnityEngine::Mesh* m_Mesh; // 0x270
    ::System::Boolean m_AllowInput; // 0x278
    ::System::Boolean m_ShouldActivateNextUpdate; // 0x279
    ::System::Boolean m_UpdateDrag; // 0x27A
    ::System::Boolean m_DragPositionOutOfBounds; // 0x27B
    ::System::Boolean m_CaretVisible; // 0x27C
    ::std::uint8_t _pad_0x27D[0x3];
    ::UnityEngine::Coroutine* m_BlinkCoroutine; // 0x280
    ::System::Single m_BlinkStartTime; // 0x288
    ::std::uint8_t _pad_0x28C[0x4];
    ::UnityEngine::Coroutine* m_DragCoroutine; // 0x290
    ::System::String* m_OriginalText; // 0x298
    ::System::Boolean m_WasCanceled; // 0x2A0
    ::System::Boolean m_HasDoneFocusTransition; // 0x2A1
    ::std::uint8_t _pad_0x2A2[0x6];
    ::UnityEngine::WaitForSecondsRealtime* m_WaitForSecondsRealtime; // 0x2A8
    ::System::Boolean m_PreventCallback; // 0x2B0
    ::System::Boolean m_TouchKeyboardAllowsInPlaceEditing; // 0x2B1
    ::System::Boolean m_IsTextComponentUpdateRequired; // 0x2B2
    ::System::Boolean m_isLastKeyBackspace; // 0x2B3
    ::System::Single m_PointerDownClickStartTime; // 0x2B4
    ::System::Single m_KeyDownStartTime; // 0x2B8
    ::System::Single m_DoubleClickDelay; // 0x2BC
    ::System::Boolean m_IsCompositionActive; // 0x2C0
    ::System::Boolean m_ShouldUpdateIMEWindowPosition; // 0x2C1
    ::std::uint8_t _pad_0x2C2[0x2];
    ::System::Int32 m_PreviousIMEInsertionLine; // 0x2C4
    ::TMPro::TMP_FontAsset* m_GlobalFontAsset; // 0x2C8
    ::System::Boolean m_OnFocusSelectAll; // 0x2D0
    ::System::Boolean m_isSelectAll; // 0x2D1
    ::System::Boolean m_ResetOnDeActivation; // 0x2D2
    ::System::Boolean m_SelectionStillActive; // 0x2D3
    ::System::Boolean m_ReleaseSelection; // 0x2D4
    ::std::uint8_t _pad_0x2D5[0x3];
    ::UnityEngine::GameObject* m_PreviouslySelectedObject; // 0x2D8
    ::System::Boolean m_RestoreOriginalTextOnEscape; // 0x2E0
    ::System::Boolean m_isRichTextEditingAllowed; // 0x2E1
    ::std::uint8_t _pad_0x2E2[0x2];
    ::System::Int32 m_LineLimit; // 0x2E4
    ::TMPro::TMP_InputValidator* m_InputValidator; // 0x2E8
    ::System::Boolean m_isSelected; // 0x2F0
    ::System::Boolean m_IsStringPositionDirty; // 0x2F1
    ::System::Boolean m_IsCaretPositionDirty; // 0x2F2
    ::System::Boolean m_forceRectTransformAdjustment; // 0x2F3
    ::std::uint8_t _pad_0x2F4[0x4];
    ::UnityEngine::Event* m_ProcessingEvent; // 0x2F8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_kSeparators() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_InputField_TypeDefinitionIndex, 0x49AC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214BDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_inputSystem = ::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputSystem { static constexpr ::std::uintptr_t rva = 0x214AB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputSystem"; using Fn = Fn_get_inputSystem; };
    ::UnityEngine::EventSystems::BaseInput* get_inputSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_INPUTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_INPUTSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_compositionString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_compositionString { static constexpr ::std::uintptr_t rva = 0x214AB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionString"; using Fn = Fn_get_compositionString; };
    ::System::String* get_compositionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_COMPOSITIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_COMPOSITIONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_compositionLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_compositionLength { static constexpr ::std::uintptr_t rva = 0x214AB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionLength"; using Fn = Fn_get_compositionLength; };
    ::System::Int32 get_compositionLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_COMPOSITIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_COMPOSITIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x214AB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shouldHideMobileInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_shouldHideMobileInput { static constexpr ::std::uintptr_t rva = 0x214AB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shouldHideMobileInput"; using Fn = Fn_get_shouldHideMobileInput; };
    ::System::Boolean get_shouldHideMobileInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SHOULDHIDEMOBILEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SHOULDHIDEMOBILEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shouldHideMobileInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_shouldHideMobileInput { static constexpr ::std::uintptr_t rva = 0x214AB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shouldHideMobileInput"; using Fn = Fn_set_shouldHideMobileInput; };
    ::System::Void set_shouldHideMobileInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SHOULDHIDEMOBILEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SHOULDHIDEMOBILEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shouldHideSoftKeyboard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_shouldHideSoftKeyboard { static constexpr ::std::uintptr_t rva = 0x214AB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shouldHideSoftKeyboard"; using Fn = Fn_get_shouldHideSoftKeyboard; };
    ::System::Boolean get_shouldHideSoftKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SHOULDHIDESOFTKEYBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SHOULDHIDESOFTKEYBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shouldHideSoftKeyboard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_shouldHideSoftKeyboard { static constexpr ::std::uintptr_t rva = 0x214AB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shouldHideSoftKeyboard"; using Fn = Fn_set_shouldHideSoftKeyboard; };
    ::System::Void set_shouldHideSoftKeyboard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SHOULDHIDESOFTKEYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SHOULDHIDESOFTKEYBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_isKeyboardUsingEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isKeyboardUsingEvents { static constexpr ::std::uintptr_t rva = 0x214ABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isKeyboardUsingEvents"; using Fn = Fn_isKeyboardUsingEvents; };
    ::System::Boolean isKeyboardUsingEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ISKEYBOARDUSINGEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ISKEYBOARDUSINGEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x214ABB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x214ABB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextWithoutNotify = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextWithoutNotify { static constexpr ::std::uintptr_t rva = 0x214ABC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextWithoutNotify"; using Fn = Fn_SetTextWithoutNotify; };
    ::System::Void SetTextWithoutNotify(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTEXTWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTEXTWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0x214ABB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFocused { static constexpr ::std::uintptr_t rva = 0x214AC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFocused"; using Fn = Fn_get_isFocused; };
    ::System::Boolean get_isFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_caretBlinkRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretBlinkRate { static constexpr ::std::uintptr_t rva = 0x214AC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretBlinkRate"; using Fn = Fn_get_caretBlinkRate; };
    ::System::Single get_caretBlinkRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CARETBLINKRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CARETBLINKRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretBlinkRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_caretBlinkRate { static constexpr ::std::uintptr_t rva = 0x214AC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretBlinkRate"; using Fn = Fn_set_caretBlinkRate; };
    ::System::Void set_caretBlinkRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CARETBLINKRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CARETBLINKRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretWidth { static constexpr ::std::uintptr_t rva = 0x214AC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretWidth"; using Fn = Fn_get_caretWidth; };
    ::System::Int32 get_caretWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CARETWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CARETWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretWidth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretWidth { static constexpr ::std::uintptr_t rva = 0x214AC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretWidth"; using Fn = Fn_set_caretWidth; };
    ::System::Void set_caretWidth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CARETWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CARETWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textViewport = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textViewport { static constexpr ::std::uintptr_t rva = 0x214AC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textViewport"; using Fn = Fn_get_textViewport; };
    ::UnityEngine::RectTransform* get_textViewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_TEXTVIEWPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_TEXTVIEWPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textViewport = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_textViewport { static constexpr ::std::uintptr_t rva = 0x21494D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textViewport"; using Fn = Fn_set_textViewport; };
    ::System::Void set_textViewport(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_TEXTVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_TEXTVIEWPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textComponent = ::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textComponent { static constexpr ::std::uintptr_t rva = 0x214AC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textComponent"; using Fn = Fn_get_textComponent; };
    ::TMPro::TMP_Text* get_textComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_TEXTCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_TEXTCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textComponent = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_set_textComponent { static constexpr ::std::uintptr_t rva = 0x21494DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textComponent"; using Fn = Fn_set_textComponent; };
    ::System::Void set_textComponent(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_TEXTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_TEXTCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_placeholder = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_placeholder { static constexpr ::std::uintptr_t rva = 0x214AC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_placeholder"; using Fn = Fn_get_placeholder; };
    ::UnityEngine::UI::Graphic* get_placeholder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_PLACEHOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_PLACEHOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_placeholder = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_set_placeholder { static constexpr ::std::uintptr_t rva = 0x21494EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_placeholder"; using Fn = Fn_set_placeholder; };
    ::System::Void set_placeholder(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_PLACEHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_PLACEHOLDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalScrollbar = ::UnityEngine::UI::Scrollbar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalScrollbar { static constexpr ::std::uintptr_t rva = 0x214AC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalScrollbar"; using Fn = Fn_get_verticalScrollbar; };
    ::UnityEngine::UI::Scrollbar* get_verticalScrollbar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_VERTICALSCROLLBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Scrollbar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_VERTICALSCROLLBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalScrollbar = ::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_set_verticalScrollbar { static constexpr ::std::uintptr_t rva = 0x214AC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalScrollbar"; using Fn = Fn_set_verticalScrollbar; };
    ::System::Void set_verticalScrollbar(::UnityEngine::UI::Scrollbar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_VERTICALSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_VERTICALSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scrollSensitivity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scrollSensitivity { static constexpr ::std::uintptr_t rva = 0x214AC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scrollSensitivity"; using Fn = Fn_get_scrollSensitivity; };
    ::System::Single get_scrollSensitivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SCROLLSENSITIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SCROLLSENSITIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scrollSensitivity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scrollSensitivity { static constexpr ::std::uintptr_t rva = 0x214AC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scrollSensitivity"; using Fn = Fn_set_scrollSensitivity; };
    ::System::Void set_scrollSensitivity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SCROLLSENSITIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SCROLLSENSITIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretColor { static constexpr ::std::uintptr_t rva = 0x214AC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretColor"; using Fn = Fn_get_caretColor; };
    ::UnityEngine::Color get_caretColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CARETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CARETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_caretColor { static constexpr ::std::uintptr_t rva = 0x214AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretColor"; using Fn = Fn_set_caretColor; };
    ::System::Void set_caretColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CARETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CARETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_customCaretColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_customCaretColor { static constexpr ::std::uintptr_t rva = 0x214AC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customCaretColor"; using Fn = Fn_get_customCaretColor; };
    ::System::Boolean get_customCaretColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CUSTOMCARETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CUSTOMCARETCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_customCaretColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_customCaretColor { static constexpr ::std::uintptr_t rva = 0x214AC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customCaretColor"; using Fn = Fn_set_customCaretColor; };
    ::System::Void set_customCaretColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CUSTOMCARETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CUSTOMCARETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionColor { static constexpr ::std::uintptr_t rva = 0x214AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionColor"; using Fn = Fn_get_selectionColor; };
    ::UnityEngine::Color get_selectionColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SELECTIONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SELECTIONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_selectionColor { static constexpr ::std::uintptr_t rva = 0x214AC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionColor"; using Fn = Fn_set_selectionColor; };
    ::System::Void set_selectionColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SELECTIONCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SELECTIONCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onEndEdit = ::TMPro::TMP_InputField__SubmitEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onEndEdit { static constexpr ::std::uintptr_t rva = 0x214AC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onEndEdit"; using Fn = Fn_get_onEndEdit; };
    ::TMPro::TMP_InputField__SubmitEvent* get_onEndEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONENDEDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__SubmitEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONENDEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onEndEdit = ::System::Void (*)(void*, ::TMPro::TMP_InputField__SubmitEvent*, const ::MethodInfo*);
    struct Hook_set_onEndEdit { static constexpr ::std::uintptr_t rva = 0x214AC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onEndEdit"; using Fn = Fn_set_onEndEdit; };
    ::System::Void set_onEndEdit(::TMPro::TMP_InputField__SubmitEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONENDEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__SubmitEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONENDEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onSubmit = ::TMPro::TMP_InputField__SubmitEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onSubmit { static constexpr ::std::uintptr_t rva = 0x214ACA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onSubmit"; using Fn = Fn_get_onSubmit; };
    ::TMPro::TMP_InputField__SubmitEvent* get_onSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONSUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__SubmitEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onSubmit = ::System::Void (*)(void*, ::TMPro::TMP_InputField__SubmitEvent*, const ::MethodInfo*);
    struct Hook_set_onSubmit { static constexpr ::std::uintptr_t rva = 0x214ACA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onSubmit"; using Fn = Fn_set_onSubmit; };
    ::System::Void set_onSubmit(::TMPro::TMP_InputField__SubmitEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__SubmitEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onSelect = ::TMPro::TMP_InputField__SelectionEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onSelect { static constexpr ::std::uintptr_t rva = 0x214ACB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onSelect"; using Fn = Fn_get_onSelect; };
    ::TMPro::TMP_InputField__SelectionEvent* get_onSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONSELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__SelectionEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onSelect = ::System::Void (*)(void*, ::TMPro::TMP_InputField__SelectionEvent*, const ::MethodInfo*);
    struct Hook_set_onSelect { static constexpr ::std::uintptr_t rva = 0x214ACB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onSelect"; using Fn = Fn_set_onSelect; };
    ::System::Void set_onSelect(::TMPro::TMP_InputField__SelectionEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__SelectionEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onDeselect = ::TMPro::TMP_InputField__SelectionEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onDeselect { static constexpr ::std::uintptr_t rva = 0x214ACC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onDeselect"; using Fn = Fn_get_onDeselect; };
    ::TMPro::TMP_InputField__SelectionEvent* get_onDeselect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONDESELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__SelectionEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONDESELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onDeselect = ::System::Void (*)(void*, ::TMPro::TMP_InputField__SelectionEvent*, const ::MethodInfo*);
    struct Hook_set_onDeselect { static constexpr ::std::uintptr_t rva = 0x214ACC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onDeselect"; using Fn = Fn_set_onDeselect; };
    ::System::Void set_onDeselect(::TMPro::TMP_InputField__SelectionEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__SelectionEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onTextSelection = ::TMPro::TMP_InputField__TextSelectionEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onTextSelection { static constexpr ::std::uintptr_t rva = 0x214ACD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onTextSelection"; using Fn = Fn_get_onTextSelection; };
    ::TMPro::TMP_InputField__TextSelectionEvent* get_onTextSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONTEXTSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__TextSelectionEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONTEXTSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onTextSelection = ::System::Void (*)(void*, ::TMPro::TMP_InputField__TextSelectionEvent*, const ::MethodInfo*);
    struct Hook_set_onTextSelection { static constexpr ::std::uintptr_t rva = 0x214ACD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onTextSelection"; using Fn = Fn_set_onTextSelection; };
    ::System::Void set_onTextSelection(::TMPro::TMP_InputField__TextSelectionEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONTEXTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__TextSelectionEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONTEXTSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onEndTextSelection = ::TMPro::TMP_InputField__TextSelectionEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onEndTextSelection { static constexpr ::std::uintptr_t rva = 0x214ACDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onEndTextSelection"; using Fn = Fn_get_onEndTextSelection; };
    ::TMPro::TMP_InputField__TextSelectionEvent* get_onEndTextSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONENDTEXTSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__TextSelectionEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONENDTEXTSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onEndTextSelection = ::System::Void (*)(void*, ::TMPro::TMP_InputField__TextSelectionEvent*, const ::MethodInfo*);
    struct Hook_set_onEndTextSelection { static constexpr ::std::uintptr_t rva = 0x214ACE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onEndTextSelection"; using Fn = Fn_set_onEndTextSelection; };
    ::System::Void set_onEndTextSelection(::TMPro::TMP_InputField__TextSelectionEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONENDTEXTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__TextSelectionEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONENDTEXTSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::TMPro::TMP_InputField__OnChangeEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x214ACEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::TMPro::TMP_InputField__OnChangeEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__OnChangeEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::TMPro::TMP_InputField__OnChangeEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x214ACEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::TMPro::TMP_InputField__OnChangeEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__OnChangeEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onTouchScreenKeyboardStatusChanged = ::TMPro::TMP_InputField__TouchScreenKeyboardEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onTouchScreenKeyboardStatusChanged { static constexpr ::std::uintptr_t rva = 0x214ACFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onTouchScreenKeyboardStatusChanged"; using Fn = Fn_get_onTouchScreenKeyboardStatusChanged; };
    ::TMPro::TMP_InputField__TouchScreenKeyboardEvent* get_onTouchScreenKeyboardStatusChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__TouchScreenKeyboardEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onTouchScreenKeyboardStatusChanged = ::System::Void (*)(void*, ::TMPro::TMP_InputField__TouchScreenKeyboardEvent*, const ::MethodInfo*);
    struct Hook_set_onTouchScreenKeyboardStatusChanged { static constexpr ::std::uintptr_t rva = 0x214ACFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onTouchScreenKeyboardStatusChanged"; using Fn = Fn_set_onTouchScreenKeyboardStatusChanged; };
    ::System::Void set_onTouchScreenKeyboardStatusChanged(::TMPro::TMP_InputField__TouchScreenKeyboardEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__TouchScreenKeyboardEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValidateInput = ::TMPro::TMP_InputField__OnValidateInput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValidateInput { static constexpr ::std::uintptr_t rva = 0x214AD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValidateInput"; using Fn = Fn_get_onValidateInput; };
    ::TMPro::TMP_InputField__OnValidateInput* get_onValidateInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONVALIDATEINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__OnValidateInput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONVALIDATEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValidateInput = ::System::Void (*)(void*, ::TMPro::TMP_InputField__OnValidateInput*, const ::MethodInfo*);
    struct Hook_set_onValidateInput { static constexpr ::std::uintptr_t rva = 0x214AD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValidateInput"; using Fn = Fn_set_onValidateInput; };
    ::System::Void set_onValidateInput(::TMPro::TMP_InputField__OnValidateInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONVALIDATEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__OnValidateInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONVALIDATEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterLimit { static constexpr ::std::uintptr_t rva = 0x214AD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterLimit"; using Fn = Fn_get_characterLimit; };
    ::System::Int32 get_characterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CHARACTERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CHARACTERLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_characterLimit { static constexpr ::std::uintptr_t rva = 0x214AD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterLimit"; using Fn = Fn_set_characterLimit; };
    ::System::Void set_characterLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CHARACTERLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CHARACTERLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointSize { static constexpr ::std::uintptr_t rva = 0x214AD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointSize"; using Fn = Fn_get_pointSize; };
    ::System::Single get_pointSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_POINTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_POINTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pointSize { static constexpr ::std::uintptr_t rva = 0x214AD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointSize"; using Fn = Fn_set_pointSize; };
    ::System::Void set_pointSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_POINTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_POINTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontAsset = ::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontAsset { static constexpr ::std::uintptr_t rva = 0x214AD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontAsset"; using Fn = Fn_get_fontAsset; };
    ::TMPro::TMP_FontAsset* get_fontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_FONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_FONTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontAsset = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_set_fontAsset { static constexpr ::std::uintptr_t rva = 0x21494FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontAsset"; using Fn = Fn_set_fontAsset; };
    ::System::Void set_fontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_FONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_FONTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onFocusSelectAll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_onFocusSelectAll { static constexpr ::std::uintptr_t rva = 0x214AD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onFocusSelectAll"; using Fn = Fn_get_onFocusSelectAll; };
    ::System::Boolean get_onFocusSelectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ONFOCUSSELECTALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ONFOCUSSELECTALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onFocusSelectAll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_onFocusSelectAll { static constexpr ::std::uintptr_t rva = 0x214AD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onFocusSelectAll"; using Fn = Fn_set_onFocusSelectAll; };
    ::System::Void set_onFocusSelectAll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ONFOCUSSELECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ONFOCUSSELECTALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resetOnDeActivation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_resetOnDeActivation { static constexpr ::std::uintptr_t rva = 0x214AD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resetOnDeActivation"; using Fn = Fn_get_resetOnDeActivation; };
    ::System::Boolean get_resetOnDeActivation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_RESETONDEACTIVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_RESETONDEACTIVATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_resetOnDeActivation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_resetOnDeActivation { static constexpr ::std::uintptr_t rva = 0x214AD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_resetOnDeActivation"; using Fn = Fn_set_resetOnDeActivation; };
    ::System::Void set_resetOnDeActivation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_RESETONDEACTIVATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_RESETONDEACTIVATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_restoreOriginalTextOnEscape = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_restoreOriginalTextOnEscape { static constexpr ::std::uintptr_t rva = 0x214AD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_restoreOriginalTextOnEscape"; using Fn = Fn_get_restoreOriginalTextOnEscape; };
    ::System::Boolean get_restoreOriginalTextOnEscape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_RESTOREORIGINALTEXTONESCAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_RESTOREORIGINALTEXTONESCAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_restoreOriginalTextOnEscape = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_restoreOriginalTextOnEscape { static constexpr ::std::uintptr_t rva = 0x214AD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_restoreOriginalTextOnEscape"; using Fn = Fn_set_restoreOriginalTextOnEscape; };
    ::System::Void set_restoreOriginalTextOnEscape(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_RESTOREORIGINALTEXTONESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_RESTOREORIGINALTEXTONESCAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isRichTextEditingAllowed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRichTextEditingAllowed { static constexpr ::std::uintptr_t rva = 0x214AD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRichTextEditingAllowed"; using Fn = Fn_get_isRichTextEditingAllowed; };
    ::System::Boolean get_isRichTextEditingAllowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ISRICHTEXTEDITINGALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ISRICHTEXTEDITINGALLOWED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isRichTextEditingAllowed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isRichTextEditingAllowed { static constexpr ::std::uintptr_t rva = 0x214AD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isRichTextEditingAllowed"; using Fn = Fn_set_isRichTextEditingAllowed; };
    ::System::Void set_isRichTextEditingAllowed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ISRICHTEXTEDITINGALLOWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ISRICHTEXTEDITINGALLOWED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_contentType = ::TMPro::TMP_InputField__ContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_contentType { static constexpr ::std::uintptr_t rva = 0x214AD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contentType"; using Fn = Fn_get_contentType; };
    ::TMPro::TMP_InputField__ContentType get_contentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__ContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_contentType = ::System::Void (*)(void*, ::TMPro::TMP_InputField__ContentType, const ::MethodInfo*);
    struct Hook_set_contentType { static constexpr ::std::uintptr_t rva = 0x214AD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contentType"; using Fn = Fn_set_contentType; };
    ::System::Void set_contentType(::TMPro::TMP_InputField__ContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__ContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineType = ::TMPro::TMP_InputField__LineType (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineType { static constexpr ::std::uintptr_t rva = 0x214AD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineType"; using Fn = Fn_get_lineType; };
    ::TMPro::TMP_InputField__LineType get_lineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_LINETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__LineType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_LINETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineType = ::System::Void (*)(void*, ::TMPro::TMP_InputField__LineType, const ::MethodInfo*);
    struct Hook_set_lineType { static constexpr ::std::uintptr_t rva = 0x214AD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineType"; using Fn = Fn_set_lineType; };
    ::System::Void set_lineType(::TMPro::TMP_InputField__LineType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_LINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__LineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_LINETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineLimit { static constexpr ::std::uintptr_t rva = 0x214ADCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineLimit"; using Fn = Fn_get_lineLimit; };
    ::System::Int32 get_lineLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_LINELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_LINELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_lineLimit { static constexpr ::std::uintptr_t rva = 0x214ADCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineLimit"; using Fn = Fn_set_lineLimit; };
    ::System::Void set_lineLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_LINELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_LINELIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputType = ::TMPro::TMP_InputField__InputType (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputType { static constexpr ::std::uintptr_t rva = 0x214ADD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputType"; using Fn = Fn_get_inputType; };
    ::TMPro::TMP_InputField__InputType get_inputType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_INPUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__InputType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_INPUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputType = ::System::Void (*)(void*, ::TMPro::TMP_InputField__InputType, const ::MethodInfo*);
    struct Hook_set_inputType { static constexpr ::std::uintptr_t rva = 0x214ADD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputType"; using Fn = Fn_set_inputType; };
    ::System::Void set_inputType(::TMPro::TMP_InputField__InputType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_INPUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__InputType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_INPUTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keyboardType = ::UnityEngine::TouchScreenKeyboardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_keyboardType { static constexpr ::std::uintptr_t rva = 0x214AE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keyboardType"; using Fn = Fn_get_keyboardType; };
    ::UnityEngine::TouchScreenKeyboardType get_keyboardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_KEYBOARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchScreenKeyboardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_KEYBOARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_keyboardType = ::System::Void (*)(void*, ::UnityEngine::TouchScreenKeyboardType, const ::MethodInfo*);
    struct Hook_set_keyboardType { static constexpr ::std::uintptr_t rva = 0x214AE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keyboardType"; using Fn = Fn_set_keyboardType; };
    ::System::Void set_keyboardType(::UnityEngine::TouchScreenKeyboardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_KEYBOARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TouchScreenKeyboardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_KEYBOARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterValidation = ::TMPro::TMP_InputField__CharacterValidation (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterValidation { static constexpr ::std::uintptr_t rva = 0x214AE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterValidation"; using Fn = Fn_get_characterValidation; };
    ::TMPro::TMP_InputField__CharacterValidation get_characterValidation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CHARACTERVALIDATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__CharacterValidation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CHARACTERVALIDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterValidation = ::System::Void (*)(void*, ::TMPro::TMP_InputField__CharacterValidation, const ::MethodInfo*);
    struct Hook_set_characterValidation { static constexpr ::std::uintptr_t rva = 0x214AE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterValidation"; using Fn = Fn_set_characterValidation; };
    ::System::Void set_characterValidation(::TMPro::TMP_InputField__CharacterValidation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CHARACTERVALIDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__CharacterValidation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CHARACTERVALIDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputValidator = ::TMPro::TMP_InputValidator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputValidator { static constexpr ::std::uintptr_t rva = 0x214AE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputValidator"; using Fn = Fn_get_inputValidator; };
    ::TMPro::TMP_InputValidator* get_inputValidator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_INPUTVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputValidator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_INPUTVALIDATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputValidator = ::System::Void (*)(void*, ::TMPro::TMP_InputValidator*, const ::MethodInfo*);
    struct Hook_set_inputValidator { static constexpr ::std::uintptr_t rva = 0x214AE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputValidator"; using Fn = Fn_set_inputValidator; };
    ::System::Void set_inputValidator(::TMPro::TMP_InputValidator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_INPUTVALIDATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputValidator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_INPUTVALIDATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_readOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_readOnly { static constexpr ::std::uintptr_t rva = 0x214AE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_readOnly"; using Fn = Fn_get_readOnly; };
    ::System::Boolean get_readOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_READONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_READONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_readOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_readOnly { static constexpr ::std::uintptr_t rva = 0x214AE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_readOnly"; using Fn = Fn_set_readOnly; };
    ::System::Void set_readOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_READONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_READONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_richText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_richText { static constexpr ::std::uintptr_t rva = 0x214AE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_richText"; using Fn = Fn_get_richText; };
    ::System::Boolean get_richText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_RICHTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_RICHTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_richText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_richText { static constexpr ::std::uintptr_t rva = 0x214AE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_richText"; using Fn = Fn_set_richText; };
    ::System::Void set_richText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_RICHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_RICHTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_multiLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiLine { static constexpr ::std::uintptr_t rva = 0x214AE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiLine"; using Fn = Fn_get_multiLine; };
    ::System::Boolean get_multiLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_MULTILINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_MULTILINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_asteriskChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_asteriskChar { static constexpr ::std::uintptr_t rva = 0x214AE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asteriskChar"; using Fn = Fn_get_asteriskChar; };
    ::System::Char get_asteriskChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_ASTERISKCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_ASTERISKCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_asteriskChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_set_asteriskChar { static constexpr ::std::uintptr_t rva = 0x214AE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_asteriskChar"; using Fn = Fn_set_asteriskChar; };
    ::System::Void set_asteriskChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_ASTERISKCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_ASTERISKCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wasCanceled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_wasCanceled { static constexpr ::std::uintptr_t rva = 0x214AE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wasCanceled"; using Fn = Fn_get_wasCanceled; };
    ::System::Boolean get_wasCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_WASCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_WASCANCELED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClampStringPos = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ClampStringPos { static constexpr ::std::uintptr_t rva = 0x214AE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampStringPos"; using Fn = Fn_ClampStringPos; };
    ::System::Void ClampStringPos(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CLAMPSTRINGPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CLAMPSTRINGPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampCaretPos = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ClampCaretPos { static constexpr ::std::uintptr_t rva = 0x214AEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampCaretPos"; using Fn = Fn_ClampCaretPos; };
    ::System::Void ClampCaretPos(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CLAMPCARETPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CLAMPCARETPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretPositionInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretPositionInternal"; using Fn = Fn_get_caretPositionInternal; };
    ::System::Int32 get_caretPositionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CARETPOSITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CARETPOSITIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretPositionInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretPositionInternal"; using Fn = Fn_set_caretPositionInternal; };
    ::System::Void set_caretPositionInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CARETPOSITIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CARETPOSITIONINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stringPositionInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_stringPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stringPositionInternal"; using Fn = Fn_get_stringPositionInternal; };
    ::System::Int32 get_stringPositionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_STRINGPOSITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_STRINGPOSITIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stringPositionInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_stringPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stringPositionInternal"; using Fn = Fn_set_stringPositionInternal; };
    ::System::Void set_stringPositionInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_STRINGPOSITIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_STRINGPOSITIONINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_caretSelectPositionInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretSelectPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretSelectPositionInternal"; using Fn = Fn_get_caretSelectPositionInternal; };
    ::System::Int32 get_caretSelectPositionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CARETSELECTPOSITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CARETSELECTPOSITIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretSelectPositionInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretSelectPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretSelectPositionInternal"; using Fn = Fn_set_caretSelectPositionInternal; };
    ::System::Void set_caretSelectPositionInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CARETSELECTPOSITIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CARETSELECTPOSITIONINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stringSelectPositionInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_stringSelectPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stringSelectPositionInternal"; using Fn = Fn_get_stringSelectPositionInternal; };
    ::System::Int32 get_stringSelectPositionInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_STRINGSELECTPOSITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_STRINGSELECTPOSITIONINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stringSelectPositionInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_stringSelectPositionInternal { static constexpr ::std::uintptr_t rva = 0x214AEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stringSelectPositionInternal"; using Fn = Fn_set_stringSelectPositionInternal; };
    ::System::Void set_stringSelectPositionInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_STRINGSELECTPOSITIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_STRINGSELECTPOSITIONINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasSelection { static constexpr ::std::uintptr_t rva = 0x214AEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasSelection"; using Fn = Fn_get_hasSelection; };
    ::System::Boolean get_hasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_caretPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_caretPosition { static constexpr ::std::uintptr_t rva = 0x214AED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_caretPosition"; using Fn = Fn_get_caretPosition; };
    ::System::Int32 get_caretPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CARETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CARETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_caretPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_caretPosition { static constexpr ::std::uintptr_t rva = 0x214AED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_caretPosition"; using Fn = Fn_set_caretPosition; };
    ::System::Void set_caretPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CARETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CARETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionAnchorPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionAnchorPosition { static constexpr ::std::uintptr_t rva = 0x214AEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionAnchorPosition"; using Fn = Fn_get_selectionAnchorPosition; };
    ::System::Int32 get_selectionAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SELECTIONANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SELECTIONANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionAnchorPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectionAnchorPosition { static constexpr ::std::uintptr_t rva = 0x214AEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionAnchorPosition"; using Fn = Fn_set_selectionAnchorPosition; };
    ::System::Void set_selectionAnchorPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SELECTIONANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SELECTIONANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionFocusPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionFocusPosition { static constexpr ::std::uintptr_t rva = 0x214AEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionFocusPosition"; using Fn = Fn_get_selectionFocusPosition; };
    ::System::Int32 get_selectionFocusPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SELECTIONFOCUSPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SELECTIONFOCUSPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionFocusPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectionFocusPosition { static constexpr ::std::uintptr_t rva = 0x214AEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionFocusPosition"; using Fn = Fn_set_selectionFocusPosition; };
    ::System::Void set_selectionFocusPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SELECTIONFOCUSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SELECTIONFOCUSPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stringPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_stringPosition { static constexpr ::std::uintptr_t rva = 0x214AEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stringPosition"; using Fn = Fn_get_stringPosition; };
    ::System::Int32 get_stringPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_STRINGPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_STRINGPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stringPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_stringPosition { static constexpr ::std::uintptr_t rva = 0x214AF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stringPosition"; using Fn = Fn_set_stringPosition; };
    ::System::Void set_stringPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_STRINGPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_STRINGPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionStringAnchorPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionStringAnchorPosition { static constexpr ::std::uintptr_t rva = 0x214AF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionStringAnchorPosition"; using Fn = Fn_get_selectionStringAnchorPosition; };
    ::System::Int32 get_selectionStringAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SELECTIONSTRINGANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SELECTIONSTRINGANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionStringAnchorPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectionStringAnchorPosition { static constexpr ::std::uintptr_t rva = 0x214AF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionStringAnchorPosition"; using Fn = Fn_set_selectionStringAnchorPosition; };
    ::System::Void set_selectionStringAnchorPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SELECTIONSTRINGANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SELECTIONSTRINGANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectionStringFocusPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectionStringFocusPosition { static constexpr ::std::uintptr_t rva = 0x214AF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectionStringFocusPosition"; using Fn = Fn_get_selectionStringFocusPosition; };
    ::System::Int32 get_selectionStringFocusPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_SELECTIONSTRINGFOCUSPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_SELECTIONSTRINGFOCUSPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectionStringFocusPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_selectionStringFocusPosition { static constexpr ::std::uintptr_t rva = 0x214AF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectionStringFocusPosition"; using Fn = Fn_set_selectionStringFocusPosition; };
    ::System::Void set_selectionStringFocusPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_SELECTIONSTRINGFOCUSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_SELECTIONSTRINGFOCUSPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214AF230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214B0C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ON_TEXT_CHANGED = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_TEXT_CHANGED { static constexpr ::std::uintptr_t rva = 0x214B1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_TEXT_CHANGED"; using Fn = Fn_ON_TEXT_CHANGED; };
    ::System::Void ON_TEXT_CHANGED(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ON_TEXT_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ON_TEXT_CHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaretBlink = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaretBlink { static constexpr ::std::uintptr_t rva = 0x214B14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaretBlink"; using Fn = Fn_CaretBlink; };
    ::System::Collections::IEnumerator* CaretBlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CARETBLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CARETBLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCaretVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCaretVisible { static constexpr ::std::uintptr_t rva = 0x214B1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaretVisible"; using Fn = Fn_SetCaretVisible; };
    ::System::Void SetCaretVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETCARETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETCARETVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCaretActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCaretActive { static constexpr ::std::uintptr_t rva = 0x214AC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaretActive"; using Fn = Fn_SetCaretActive; };
    ::System::Void SetCaretActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETCARETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETCARETACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFocus { static constexpr ::std::uintptr_t rva = 0x214B15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFocus"; using Fn = Fn_OnFocus; };
    ::System::Void OnFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectAll { static constexpr ::std::uintptr_t rva = 0x214B1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectAll"; using Fn = Fn_SelectAll; };
    ::System::Void SelectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SELECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SELECTALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveTextEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveTextEnd { static constexpr ::std::uintptr_t rva = 0x214B1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTextEnd"; using Fn = Fn_MoveTextEnd; };
    ::System::Void MoveTextEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVETEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVETEXTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveTextStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveTextStart { static constexpr ::std::uintptr_t rva = 0x214B18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTextStart"; using Fn = Fn_MoveTextStart; };
    ::System::Void MoveTextStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVETEXTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVETEXTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveToEndOfLine = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveToEndOfLine { static constexpr ::std::uintptr_t rva = 0x214B1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToEndOfLine"; using Fn = Fn_MoveToEndOfLine; };
    ::System::Void MoveToEndOfLine(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVETOENDOFLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVETOENDOFLINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveToStartOfLine = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveToStartOfLine { static constexpr ::std::uintptr_t rva = 0x214B1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToStartOfLine"; using Fn = Fn_MoveToStartOfLine; };
    ::System::Void MoveToStartOfLine(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVETOSTARTOFLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVETOSTARTOFLINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_clipboard = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_clipboard { static constexpr ::std::uintptr_t rva = 0x214B2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clipboard"; using Fn = Fn_get_clipboard; };
    static ::System::String* get_clipboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_CLIPBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_CLIPBOARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_clipboard = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_clipboard { static constexpr ::std::uintptr_t rva = 0x214B2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipboard"; using Fn = Fn_set_clipboard; };
    static ::System::Void set_clipboard(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SET_CLIPBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SET_CLIPBOARD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InPlaceEditing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InPlaceEditing { static constexpr ::std::uintptr_t rva = 0x214B2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InPlaceEditing"; using Fn = Fn_InPlaceEditing; };
    ::System::Boolean InPlaceEditing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_INPLACEEDITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_INPLACEEDITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStringPositionFromKeyboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStringPositionFromKeyboard { static constexpr ::std::uintptr_t rva = 0x214B2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStringPositionFromKeyboard"; using Fn = Fn_UpdateStringPositionFromKeyboard; };
    ::System::Void UpdateStringPositionFromKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UPDATESTRINGPOSITIONFROMKEYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UPDATESTRINGPOSITIONFROMKEYBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x214B2630u; static constexpr int slot = 64; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64);
    }
    using Fn_MayDrag = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MayDrag { static constexpr ::std::uintptr_t rva = 0x214B3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MayDrag"; using Fn = Fn_MayDrag; };
    ::System::Boolean MayDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MAYDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MAYDRAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x214B3F70u; static constexpr int slot = 65; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x214B3F90u; static constexpr int slot = 66; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1);
    }
    using Fn_MouseDragOutsideRect = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MouseDragOutsideRect { static constexpr ::std::uintptr_t rva = 0x214B4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MouseDragOutsideRect"; using Fn = Fn_MouseDragOutsideRect; };
    ::System::Collections::IEnumerator* MouseDragOutsideRect(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOUSEDRAGOUTSIDERECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOUSEDRAGOUTSIDERECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x214B4670u; static constexpr int slot = 67; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 67, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x214B4690u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_KeyPressed = ::TMPro::TMP_InputField__EditState (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_KeyPressed { static constexpr ::std::uintptr_t rva = 0x214B5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeyPressed"; using Fn = Fn_KeyPressed; };
    ::TMPro::TMP_InputField__EditState KeyPressed(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_KEYPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_InputField__EditState (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_KEYPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValidChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsValidChar { static constexpr ::std::uintptr_t rva = 0x214B7C50u; static constexpr int slot = 68; static constexpr ::std::string_view name = "IsValidChar"; using Fn = Fn_IsValidChar; };
    ::System::Boolean IsValidChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ISVALIDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ISVALIDCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidChar(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 68, a1);
    }
    using Fn_ProcessEvent = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_ProcessEvent { static constexpr ::std::uintptr_t rva = 0x214B7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEvent"; using Fn = Fn_ProcessEvent; };
    ::System::Void ProcessEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_PROCESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_PROCESSEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdateSelected = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnUpdateSelected { static constexpr ::std::uintptr_t rva = 0x214B7C70u; static constexpr int slot = 69; static constexpr ::std::string_view name = "OnUpdateSelected"; using Fn = Fn_OnUpdateSelected; };
    ::System::Void OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONUPDATESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONUPDATESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69, a1);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0x214B7EF0u; static constexpr int slot = 70; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 70, a1);
    }
    using Fn_GetScrollPositionRelativeToViewport = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetScrollPositionRelativeToViewport { static constexpr ::std::uintptr_t rva = 0x214B81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScrollPositionRelativeToViewport"; using Fn = Fn_GetScrollPositionRelativeToViewport; };
    ::System::Single GetScrollPositionRelativeToViewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GETSCROLLPOSITIONRELATIVETOVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GETSCROLLPOSITIONRELATIVETOVIEWPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedString { static constexpr ::std::uintptr_t rva = 0x214B6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedString"; using Fn = Fn_GetSelectedString; };
    ::System::String* GetSelectedString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GETSELECTEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GETSELECTEDSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindNextWordBegin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FindNextWordBegin { static constexpr ::std::uintptr_t rva = 0x214B8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNextWordBegin"; using Fn = Fn_FindNextWordBegin; };
    ::System::Int32 FindNextWordBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_FINDNEXTWORDBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_FINDNEXTWORDBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveRight = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveRight { static constexpr ::std::uintptr_t rva = 0x214B7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRight"; using Fn = Fn_MoveRight; };
    ::System::Void MoveRight(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVERIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVERIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindPrevWordBegin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FindPrevWordBegin { static constexpr ::std::uintptr_t rva = 0x214B8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPrevWordBegin"; using Fn = Fn_FindPrevWordBegin; };
    ::System::Int32 FindPrevWordBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_FINDPREVWORDBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_FINDPREVWORDBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveLeft = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveLeft { static constexpr ::std::uintptr_t rva = 0x214B6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveLeft"; using Fn = Fn_MoveLeft; };
    ::System::Void MoveLeft(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVELEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVELEFT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LineUpCharacterPosition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LineUpCharacterPosition { static constexpr ::std::uintptr_t rva = 0x214B8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineUpCharacterPosition"; using Fn = Fn_LineUpCharacterPosition; };
    ::System::Int32 LineUpCharacterPosition(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_LINEUPCHARACTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_LINEUPCHARACTERPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LineDownCharacterPosition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LineDownCharacterPosition { static constexpr ::std::uintptr_t rva = 0x214B8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineDownCharacterPosition"; using Fn = Fn_LineDownCharacterPosition; };
    ::System::Int32 LineDownCharacterPosition(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_LINEDOWNCHARACTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_LINEDOWNCHARACTERPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PageUpCharacterPosition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PageUpCharacterPosition { static constexpr ::std::uintptr_t rva = 0x214B8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PageUpCharacterPosition"; using Fn = Fn_PageUpCharacterPosition; };
    ::System::Int32 PageUpCharacterPosition(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_PAGEUPCHARACTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_PAGEUPCHARACTERPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PageDownCharacterPosition = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PageDownCharacterPosition { static constexpr ::std::uintptr_t rva = 0x214B8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PageDownCharacterPosition"; using Fn = Fn_PageDownCharacterPosition; };
    ::System::Int32 PageDownCharacterPosition(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_PAGEDOWNCHARACTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_PAGEDOWNCHARACTERPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveDown { static constexpr ::std::uintptr_t rva = 0x214B7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveDown"; using Fn = Fn_MoveDown; };
    ::System::Void MoveDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveDown_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveDown_2 { static constexpr ::std::uintptr_t rva = 0x214B9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveDown"; using Fn = Fn_MoveDown_2; };
    ::System::Void MoveDown_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEDOWN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEDOWN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveUp { static constexpr ::std::uintptr_t rva = 0x214B7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveUp"; using Fn = Fn_MoveUp; };
    ::System::Void MoveUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveUp_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MoveUp_2 { static constexpr ::std::uintptr_t rva = 0x214B9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveUp"; using Fn = Fn_MoveUp_2; };
    ::System::Void MoveUp_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEUP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MovePageUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePageUp { static constexpr ::std::uintptr_t rva = 0x214B7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePageUp"; using Fn = Fn_MovePageUp; };
    ::System::Void MovePageUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEPAGEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEPAGEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePageUp_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePageUp_2 { static constexpr ::std::uintptr_t rva = 0x214B99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePageUp"; using Fn = Fn_MovePageUp_2; };
    ::System::Void MovePageUp_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEPAGEUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEPAGEUP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MovePageDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePageDown { static constexpr ::std::uintptr_t rva = 0x214B7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePageDown"; using Fn = Fn_MovePageDown; };
    ::System::Void MovePageDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEPAGEDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEPAGEDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePageDown_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePageDown_2 { static constexpr ::std::uintptr_t rva = 0x214BA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePageDown"; using Fn = Fn_MovePageDown_2; };
    ::System::Void MovePageDown_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MOVEPAGEDOWN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MOVEPAGEDOWN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x214B6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_DELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0x214B6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    ::System::Void DeleteKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_DELETEKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Backspace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Backspace { static constexpr ::std::uintptr_t rva = 0x214B5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Backspace"; using Fn = Fn_Backspace; };
    ::System::Void Backspace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_BACKSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_BACKSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x214BA740u; static constexpr int slot = 71; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Append(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 71, a1);
    }
    using Fn_Append_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x214BA890u; static constexpr int slot = 72; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_2; };
    ::System::Void Append_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_APPEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_APPEND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Append_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 72, a1);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x214BAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_INSERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTouchKeyboardFromEditChanges = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTouchKeyboardFromEditChanges { static constexpr ::std::uintptr_t rva = 0x214B6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTouchKeyboardFromEditChanges"; using Fn = Fn_UpdateTouchKeyboardFromEditChanges; };
    ::System::Void UpdateTouchKeyboardFromEditChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UPDATETOUCHKEYBOARDFROMEDITCHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UPDATETOUCHKEYBOARDFROMEDITCHANGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnValueChangedAndUpdateLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnValueChangedAndUpdateLabel { static constexpr ::std::uintptr_t rva = 0x214B3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnValueChangedAndUpdateLabel"; using Fn = Fn_SendOnValueChangedAndUpdateLabel; };
    ::System::Void SendOnValueChangedAndUpdateLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONVALUECHANGEDANDUPDATELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONVALUECHANGEDANDUPDATELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnValueChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnValueChanged { static constexpr ::std::uintptr_t rva = 0x214AC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnValueChanged"; using Fn = Fn_SendOnValueChanged; };
    ::System::Void SendOnValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONVALUECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnEndEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnEndEdit { static constexpr ::std::uintptr_t rva = 0x214BAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnEndEdit"; using Fn = Fn_SendOnEndEdit; };
    ::System::Void SendOnEndEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONENDEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONENDEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnSubmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnSubmit { static constexpr ::std::uintptr_t rva = 0x214B7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnSubmit"; using Fn = Fn_SendOnSubmit; };
    ::System::Void SendOnSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONSUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnFocus { static constexpr ::std::uintptr_t rva = 0x214BADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnFocus"; using Fn = Fn_SendOnFocus; };
    ::System::Void SendOnFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnFocusLost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnFocusLost { static constexpr ::std::uintptr_t rva = 0x214BADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnFocusLost"; using Fn = Fn_SendOnFocusLost; };
    ::System::Void SendOnFocusLost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONFOCUSLOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONFOCUSLOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnTextSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnTextSelection { static constexpr ::std::uintptr_t rva = 0x214BAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnTextSelection"; using Fn = Fn_SendOnTextSelection; };
    ::System::Void SendOnTextSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONTEXTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONTEXTSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnEndTextSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnEndTextSelection { static constexpr ::std::uintptr_t rva = 0x214BAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnEndTextSelection"; using Fn = Fn_SendOnEndTextSelection; };
    ::System::Void SendOnEndTextSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDONENDTEXTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDONENDTEXTSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendTouchScreenKeyboardStatusChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendTouchScreenKeyboardStatusChanged { static constexpr ::std::uintptr_t rva = 0x214B35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTouchScreenKeyboardStatusChanged"; using Fn = Fn_SendTouchScreenKeyboardStatusChanged; };
    ::System::Void SendTouchScreenKeyboardStatusChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SENDTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SENDTOUCHSCREENKEYBOARDSTATUSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLabel { static constexpr ::std::uintptr_t rva = 0x214ABC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLabel"; using Fn = Fn_UpdateLabel; };
    ::System::Void UpdateLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UPDATELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UPDATELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateScrollbar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScrollbar { static constexpr ::std::uintptr_t rva = 0x214B1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScrollbar"; using Fn = Fn_UpdateScrollbar; };
    ::System::Void UpdateScrollbar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UPDATESCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UPDATESCROLLBAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScrollbarValueChange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnScrollbarValueChange { static constexpr ::std::uintptr_t rva = 0x214BAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScrollbarValueChange"; using Fn = Fn_OnScrollbarValueChange; };
    ::System::Void OnScrollbarValueChange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONSCROLLBARVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONSCROLLBARVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaskRegions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaskRegions { static constexpr ::std::uintptr_t rva = 0x214B0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaskRegions"; using Fn = Fn_UpdateMaskRegions; };
    ::System::Void UpdateMaskRegions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UPDATEMASKREGIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UPDATEMASKREGIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustTextPositionRelativeToViewport = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustTextPositionRelativeToViewport { static constexpr ::std::uintptr_t rva = 0x214B83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustTextPositionRelativeToViewport"; using Fn = Fn_AdjustTextPositionRelativeToViewport; };
    ::System::Void AdjustTextPositionRelativeToViewport(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ADJUSTTEXTPOSITIONRELATIVETOVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ADJUSTTEXTPOSITIONRELATIVETOVIEWPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaretPositionFromStringIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCaretPositionFromStringIndex { static constexpr ::std::uintptr_t rva = 0x214B12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaretPositionFromStringIndex"; using Fn = Fn_GetCaretPositionFromStringIndex; };
    ::System::Int32 GetCaretPositionFromStringIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GETCARETPOSITIONFROMSTRINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GETCARETPOSITIONFROMSTRINGINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMinCaretPositionFromStringIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMinCaretPositionFromStringIndex { static constexpr ::std::uintptr_t rva = 0x214BB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinCaretPositionFromStringIndex"; using Fn = Fn_GetMinCaretPositionFromStringIndex; };
    ::System::Int32 GetMinCaretPositionFromStringIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GETMINCARETPOSITIONFROMSTRINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GETMINCARETPOSITIONFROMSTRINGINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxCaretPositionFromStringIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxCaretPositionFromStringIndex { static constexpr ::std::uintptr_t rva = 0x214BB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxCaretPositionFromStringIndex"; using Fn = Fn_GetMaxCaretPositionFromStringIndex; };
    ::System::Int32 GetMaxCaretPositionFromStringIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GETMAXCARETPOSITIONFROMSTRINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GETMAXCARETPOSITIONFROMSTRINGINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStringIndexFromCaretPosition = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStringIndexFromCaretPosition { static constexpr ::std::uintptr_t rva = 0x214B1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringIndexFromCaretPosition"; using Fn = Fn_GetStringIndexFromCaretPosition; };
    ::System::Int32 GetStringIndexFromCaretPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GETSTRINGINDEXFROMCARETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GETSTRINGINDEXFROMCARETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceLabelUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceLabelUpdate { static constexpr ::std::uintptr_t rva = 0x214BB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLabelUpdate"; using Fn = Fn_ForceLabelUpdate; };
    ::System::Void ForceLabelUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_FORCELABELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_FORCELABELUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkGeometryAsDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkGeometryAsDirty { static constexpr ::std::uintptr_t rva = 0x214AC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGeometryAsDirty"; using Fn = Fn_MarkGeometryAsDirty; };
    ::System::Void MarkGeometryAsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_MARKGEOMETRYASDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_MARKGEOMETRYASDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x214BB120u; static constexpr int slot = 73; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 73, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x214BB210u; static constexpr int slot = 74; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 74);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x214BB220u; static constexpr int slot = 75; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 75);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x214BB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssignPositioningIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssignPositioningIfNeeded { static constexpr ::std::uintptr_t rva = 0x214AFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignPositioningIfNeeded"; using Fn = Fn_AssignPositioningIfNeeded; };
    ::System::Void AssignPositioningIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ASSIGNPOSITIONINGIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ASSIGNPOSITIONINGIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFillVBO = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_OnFillVBO { static constexpr ::std::uintptr_t rva = 0x214BB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFillVBO"; using Fn = Fn_OnFillVBO; };
    ::System::Void OnFillVBO(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONFILLVBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONFILLVBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateCaret = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GenerateCaret { static constexpr ::std::uintptr_t rva = 0x214BB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCaret"; using Fn = Fn_GenerateCaret; };
    ::System::Void GenerateCaret(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GENERATECARET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GENERATECARET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateCursorVerts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCursorVerts { static constexpr ::std::uintptr_t rva = 0x214BC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCursorVerts"; using Fn = Fn_CreateCursorVerts; };
    ::System::Void CreateCursorVerts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CREATECURSORVERTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CREATECURSORVERTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateHightlight = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GenerateHightlight { static constexpr ::std::uintptr_t rva = 0x214BBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateHightlight"; using Fn = Fn_GenerateHightlight; };
    ::System::Void GenerateHightlight(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GENERATEHIGHTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GENERATEHIGHTLIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AdjustRectTransformRelativeToViewport = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AdjustRectTransformRelativeToViewport { static constexpr ::std::uintptr_t rva = 0x214BCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRectTransformRelativeToViewport"; using Fn = Fn_AdjustRectTransformRelativeToViewport; };
    ::System::Void AdjustRectTransformRelativeToViewport(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ADJUSTRECTTRANSFORMRELATIVETOVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ADJUSTRECTTRANSFORMRELATIVETOVIEWPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Validate = ::System::Char (*)(void*, ::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x214B36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Char Validate(::System::String* a1, ::System::Int32 a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_VALIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_VALIDATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ActivateInputField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateInputField { static constexpr ::std::uintptr_t rva = 0x214BD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateInputField"; using Fn = Fn_ActivateInputField; };
    ::System::Void ActivateInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ACTIVATEINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ACTIVATEINPUTFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateInputFieldInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateInputFieldInternal { static constexpr ::std::uintptr_t rva = 0x214B2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateInputFieldInternal"; using Fn = Fn_ActivateInputFieldInternal; };
    ::System::Void ActivateInputFieldInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ACTIVATEINPUTFIELDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ACTIVATEINPUTFIELDINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x214B54F0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x214BD8C0u; static constexpr int slot = 76; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 76, a1);
    }
    using Fn_OnControlClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControlClick { static constexpr ::std::uintptr_t rva = 0x214BD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnControlClick"; using Fn = Fn_OnControlClick; };
    ::System::Void OnControlClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONCONTROLCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONCONTROLCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseSelection { static constexpr ::std::uintptr_t rva = 0x214B3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSelection"; using Fn = Fn_ReleaseSelection; };
    ::System::Void ReleaseSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_RELEASESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_RELEASESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeactivateInputField = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DeactivateInputField { static constexpr ::std::uintptr_t rva = 0x214B0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateInputField"; using Fn = Fn_DeactivateInputField; };
    ::System::Void DeactivateInputField(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_DEACTIVATEINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_DEACTIVATEINPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x214B3650u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x214BD900u; static constexpr int slot = 77; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 77, a1);
    }
    using Fn_EnforceContentType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnforceContentType { static constexpr ::std::uintptr_t rva = 0x214AD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnforceContentType"; using Fn = Fn_EnforceContentType; };
    ::System::Void EnforceContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_ENFORCECONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_ENFORCECONTENTTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextComponentWrapMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTextComponentWrapMode { static constexpr ::std::uintptr_t rva = 0x214AB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextComponentWrapMode"; using Fn = Fn_SetTextComponentWrapMode; };
    ::System::Void SetTextComponentWrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTEXTCOMPONENTWRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTEXTCOMPONENTWRAPMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextComponentRichTextMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTextComponentRichTextMode { static constexpr ::std::uintptr_t rva = 0x214AE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextComponentRichTextMode"; using Fn = Fn_SetTextComponentRichTextMode; };
    ::System::Void SetTextComponentRichTextMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTEXTCOMPONENTRICHTEXTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTEXTCOMPONENTRICHTEXTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToCustomIfContentTypeIsNot = ::System::Void (*)(void*, ::Il2CppArray<::TMPro::TMP_InputField__ContentType>*, const ::MethodInfo*);
    struct Hook_SetToCustomIfContentTypeIsNot { static constexpr ::std::uintptr_t rva = 0x214ADAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToCustomIfContentTypeIsNot"; using Fn = Fn_SetToCustomIfContentTypeIsNot; };
    ::System::Void SetToCustomIfContentTypeIsNot(::Il2CppArray<::TMPro::TMP_InputField__ContentType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTOCUSTOMIFCONTENTTYPEISNOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::TMPro::TMP_InputField__ContentType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTOCUSTOMIFCONTENTTYPEISNOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetToCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetToCustom { static constexpr ::std::uintptr_t rva = 0x214ADF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToCustom"; using Fn = Fn_SetToCustom; };
    ::System::Void SetToCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTOCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTOCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToCustom_2 = ::System::Void (*)(void*, ::TMPro::TMP_InputField__CharacterValidation, const ::MethodInfo*);
    struct Hook_SetToCustom_2 { static constexpr ::std::uintptr_t rva = 0x214AE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToCustom"; using Fn = Fn_SetToCustom_2; };
    ::System::Void SetToCustom_2(::TMPro::TMP_InputField__CharacterValidation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETTOCUSTOM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_InputField__CharacterValidation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETTOCUSTOM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoStateTransition = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoStateTransition { static constexpr ::std::uintptr_t rva = 0x214BD970u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DoStateTransition"; using Fn = Fn_DoStateTransition; };
    ::System::Void DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_DOSTATETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_DOSTATETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x214BD9A0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x214BD9B0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x214BD9C0u; static constexpr int slot = 78; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 78);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x214BD9D0u; static constexpr int slot = 79; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 79);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x214BD9E0u; static constexpr int slot = 80; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 80);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x214BD9F0u; static constexpr int slot = 81; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 81);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x214BDC30u; static constexpr int slot = 82; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 82);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x214BDC40u; static constexpr int slot = 83; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 83);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x214BDC50u; static constexpr int slot = 84; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 84);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x214BDEA0u; static constexpr int slot = 85; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 85);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x214BDEB0u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_SetGlobalPointSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalPointSize { static constexpr ::std::uintptr_t rva = 0x214AD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalPointSize"; using Fn = Fn_SetGlobalPointSize; };
    ::System::Void SetGlobalPointSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETGLOBALPOINTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETGLOBALPOINTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalFontAsset = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_SetGlobalFontAsset { static constexpr ::std::uintptr_t rva = 0x214AD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFontAsset"; using Fn = Fn_SetGlobalFontAsset; };
    ::System::Void SetGlobalFontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SETGLOBALFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SETGLOBALFONTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x214BDF50u; static constexpr int slot = 48; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_InputField) == 0x300, "TMP_InputField size mismatch");
static_assert(offsetof(TMP_InputField, m_SoftKeyboard) == 0x108, "TMP_InputField.m_SoftKeyboard offset mismatch");
static_assert(offsetof(TMP_InputField, m_RectTransform) == 0x110, "TMP_InputField.m_RectTransform offset mismatch");
static_assert(offsetof(TMP_InputField, m_TextViewport) == 0x118, "TMP_InputField.m_TextViewport offset mismatch");
static_assert(offsetof(TMP_InputField, m_TextComponentRectMask) == 0x120, "TMP_InputField.m_TextComponentRectMask offset mismatch");
static_assert(offsetof(TMP_InputField, m_TextViewportRectMask) == 0x128, "TMP_InputField.m_TextViewportRectMask offset mismatch");
static_assert(offsetof(TMP_InputField, m_CachedViewportRect) == 0x130, "TMP_InputField.m_CachedViewportRect offset mismatch");
static_assert(offsetof(TMP_InputField, m_TextComponent) == 0x140, "TMP_InputField.m_TextComponent offset mismatch");
static_assert(offsetof(TMP_InputField, m_TextComponentRectTransform) == 0x148, "TMP_InputField.m_TextComponentRectTransform offset mismatch");
static_assert(offsetof(TMP_InputField, m_Placeholder) == 0x150, "TMP_InputField.m_Placeholder offset mismatch");
static_assert(offsetof(TMP_InputField, m_VerticalScrollbar) == 0x158, "TMP_InputField.m_VerticalScrollbar offset mismatch");
static_assert(offsetof(TMP_InputField, m_VerticalScrollbarEventHandler) == 0x160, "TMP_InputField.m_VerticalScrollbarEventHandler offset mismatch");
static_assert(offsetof(TMP_InputField, m_IsDrivenByLayoutComponents) == 0x168, "TMP_InputField.m_IsDrivenByLayoutComponents offset mismatch");
static_assert(offsetof(TMP_InputField, m_LayoutGroup) == 0x170, "TMP_InputField.m_LayoutGroup offset mismatch");
static_assert(offsetof(TMP_InputField, m_IScrollHandlerParent) == 0x178, "TMP_InputField.m_IScrollHandlerParent offset mismatch");
static_assert(offsetof(TMP_InputField, m_ScrollPosition) == 0x180, "TMP_InputField.m_ScrollPosition offset mismatch");
static_assert(offsetof(TMP_InputField, m_ScrollSensitivity) == 0x184, "TMP_InputField.m_ScrollSensitivity offset mismatch");
static_assert(offsetof(TMP_InputField, m_ContentType) == 0x188, "TMP_InputField.m_ContentType offset mismatch");
static_assert(offsetof(TMP_InputField, m_InputType) == 0x18C, "TMP_InputField.m_InputType offset mismatch");
static_assert(offsetof(TMP_InputField, m_AsteriskChar) == 0x190, "TMP_InputField.m_AsteriskChar offset mismatch");
static_assert(offsetof(TMP_InputField, m_KeyboardType) == 0x194, "TMP_InputField.m_KeyboardType offset mismatch");
static_assert(offsetof(TMP_InputField, m_LineType) == 0x198, "TMP_InputField.m_LineType offset mismatch");
static_assert(offsetof(TMP_InputField, m_HideMobileInput) == 0x19C, "TMP_InputField.m_HideMobileInput offset mismatch");
static_assert(offsetof(TMP_InputField, m_HideSoftKeyboard) == 0x19D, "TMP_InputField.m_HideSoftKeyboard offset mismatch");
static_assert(offsetof(TMP_InputField, m_CharacterValidation) == 0x1A0, "TMP_InputField.m_CharacterValidation offset mismatch");
static_assert(offsetof(TMP_InputField, m_RegexValue) == 0x1A8, "TMP_InputField.m_RegexValue offset mismatch");
static_assert(offsetof(TMP_InputField, m_GlobalPointSize) == 0x1B0, "TMP_InputField.m_GlobalPointSize offset mismatch");
static_assert(offsetof(TMP_InputField, m_CharacterLimit) == 0x1B4, "TMP_InputField.m_CharacterLimit offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnEndEdit) == 0x1B8, "TMP_InputField.m_OnEndEdit offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnSubmit) == 0x1C0, "TMP_InputField.m_OnSubmit offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnSelect) == 0x1C8, "TMP_InputField.m_OnSelect offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnDeselect) == 0x1D0, "TMP_InputField.m_OnDeselect offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnTextSelection) == 0x1D8, "TMP_InputField.m_OnTextSelection offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnEndTextSelection) == 0x1E0, "TMP_InputField.m_OnEndTextSelection offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnValueChanged) == 0x1E8, "TMP_InputField.m_OnValueChanged offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnTouchScreenKeyboardStatusChanged) == 0x1F0, "TMP_InputField.m_OnTouchScreenKeyboardStatusChanged offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnValidateInput) == 0x1F8, "TMP_InputField.m_OnValidateInput offset mismatch");
static_assert(offsetof(TMP_InputField, m_CaretColor) == 0x200, "TMP_InputField.m_CaretColor offset mismatch");
static_assert(offsetof(TMP_InputField, m_CustomCaretColor) == 0x210, "TMP_InputField.m_CustomCaretColor offset mismatch");
static_assert(offsetof(TMP_InputField, m_SelectionColor) == 0x214, "TMP_InputField.m_SelectionColor offset mismatch");
static_assert(offsetof(TMP_InputField, m_Text) == 0x228, "TMP_InputField.m_Text offset mismatch");
static_assert(offsetof(TMP_InputField, m_CaretBlinkRate) == 0x230, "TMP_InputField.m_CaretBlinkRate offset mismatch");
static_assert(offsetof(TMP_InputField, m_CaretWidth) == 0x234, "TMP_InputField.m_CaretWidth offset mismatch");
static_assert(offsetof(TMP_InputField, m_ReadOnly) == 0x238, "TMP_InputField.m_ReadOnly offset mismatch");
static_assert(offsetof(TMP_InputField, m_RichText) == 0x239, "TMP_InputField.m_RichText offset mismatch");
static_assert(offsetof(TMP_InputField, m_StringPosition) == 0x23C, "TMP_InputField.m_StringPosition offset mismatch");
static_assert(offsetof(TMP_InputField, m_StringSelectPosition) == 0x240, "TMP_InputField.m_StringSelectPosition offset mismatch");
static_assert(offsetof(TMP_InputField, m_CaretPosition) == 0x244, "TMP_InputField.m_CaretPosition offset mismatch");
static_assert(offsetof(TMP_InputField, m_CaretSelectPosition) == 0x248, "TMP_InputField.m_CaretSelectPosition offset mismatch");
static_assert(offsetof(TMP_InputField, caretRectTrans) == 0x250, "TMP_InputField.caretRectTrans offset mismatch");
static_assert(offsetof(TMP_InputField, m_CursorVerts) == 0x258, "TMP_InputField.m_CursorVerts offset mismatch");
static_assert(offsetof(TMP_InputField, m_CachedInputRenderer) == 0x260, "TMP_InputField.m_CachedInputRenderer offset mismatch");
static_assert(offsetof(TMP_InputField, m_LastPosition) == 0x268, "TMP_InputField.m_LastPosition offset mismatch");
static_assert(offsetof(TMP_InputField, m_Mesh) == 0x270, "TMP_InputField.m_Mesh offset mismatch");
static_assert(offsetof(TMP_InputField, m_AllowInput) == 0x278, "TMP_InputField.m_AllowInput offset mismatch");
static_assert(offsetof(TMP_InputField, m_ShouldActivateNextUpdate) == 0x279, "TMP_InputField.m_ShouldActivateNextUpdate offset mismatch");
static_assert(offsetof(TMP_InputField, m_UpdateDrag) == 0x27A, "TMP_InputField.m_UpdateDrag offset mismatch");
static_assert(offsetof(TMP_InputField, m_DragPositionOutOfBounds) == 0x27B, "TMP_InputField.m_DragPositionOutOfBounds offset mismatch");
static_assert(offsetof(TMP_InputField, m_CaretVisible) == 0x27C, "TMP_InputField.m_CaretVisible offset mismatch");
static_assert(offsetof(TMP_InputField, m_BlinkCoroutine) == 0x280, "TMP_InputField.m_BlinkCoroutine offset mismatch");
static_assert(offsetof(TMP_InputField, m_BlinkStartTime) == 0x288, "TMP_InputField.m_BlinkStartTime offset mismatch");
static_assert(offsetof(TMP_InputField, m_DragCoroutine) == 0x290, "TMP_InputField.m_DragCoroutine offset mismatch");
static_assert(offsetof(TMP_InputField, m_OriginalText) == 0x298, "TMP_InputField.m_OriginalText offset mismatch");
static_assert(offsetof(TMP_InputField, m_WasCanceled) == 0x2A0, "TMP_InputField.m_WasCanceled offset mismatch");
static_assert(offsetof(TMP_InputField, m_HasDoneFocusTransition) == 0x2A1, "TMP_InputField.m_HasDoneFocusTransition offset mismatch");
static_assert(offsetof(TMP_InputField, m_WaitForSecondsRealtime) == 0x2A8, "TMP_InputField.m_WaitForSecondsRealtime offset mismatch");
static_assert(offsetof(TMP_InputField, m_PreventCallback) == 0x2B0, "TMP_InputField.m_PreventCallback offset mismatch");
static_assert(offsetof(TMP_InputField, m_TouchKeyboardAllowsInPlaceEditing) == 0x2B1, "TMP_InputField.m_TouchKeyboardAllowsInPlaceEditing offset mismatch");
static_assert(offsetof(TMP_InputField, m_IsTextComponentUpdateRequired) == 0x2B2, "TMP_InputField.m_IsTextComponentUpdateRequired offset mismatch");
static_assert(offsetof(TMP_InputField, m_isLastKeyBackspace) == 0x2B3, "TMP_InputField.m_isLastKeyBackspace offset mismatch");
static_assert(offsetof(TMP_InputField, m_PointerDownClickStartTime) == 0x2B4, "TMP_InputField.m_PointerDownClickStartTime offset mismatch");
static_assert(offsetof(TMP_InputField, m_KeyDownStartTime) == 0x2B8, "TMP_InputField.m_KeyDownStartTime offset mismatch");
static_assert(offsetof(TMP_InputField, m_DoubleClickDelay) == 0x2BC, "TMP_InputField.m_DoubleClickDelay offset mismatch");
static_assert(offsetof(TMP_InputField, m_IsCompositionActive) == 0x2C0, "TMP_InputField.m_IsCompositionActive offset mismatch");
static_assert(offsetof(TMP_InputField, m_ShouldUpdateIMEWindowPosition) == 0x2C1, "TMP_InputField.m_ShouldUpdateIMEWindowPosition offset mismatch");
static_assert(offsetof(TMP_InputField, m_PreviousIMEInsertionLine) == 0x2C4, "TMP_InputField.m_PreviousIMEInsertionLine offset mismatch");
static_assert(offsetof(TMP_InputField, m_GlobalFontAsset) == 0x2C8, "TMP_InputField.m_GlobalFontAsset offset mismatch");
static_assert(offsetof(TMP_InputField, m_OnFocusSelectAll) == 0x2D0, "TMP_InputField.m_OnFocusSelectAll offset mismatch");
static_assert(offsetof(TMP_InputField, m_isSelectAll) == 0x2D1, "TMP_InputField.m_isSelectAll offset mismatch");
static_assert(offsetof(TMP_InputField, m_ResetOnDeActivation) == 0x2D2, "TMP_InputField.m_ResetOnDeActivation offset mismatch");
static_assert(offsetof(TMP_InputField, m_SelectionStillActive) == 0x2D3, "TMP_InputField.m_SelectionStillActive offset mismatch");
static_assert(offsetof(TMP_InputField, m_ReleaseSelection) == 0x2D4, "TMP_InputField.m_ReleaseSelection offset mismatch");
static_assert(offsetof(TMP_InputField, m_PreviouslySelectedObject) == 0x2D8, "TMP_InputField.m_PreviouslySelectedObject offset mismatch");
static_assert(offsetof(TMP_InputField, m_RestoreOriginalTextOnEscape) == 0x2E0, "TMP_InputField.m_RestoreOriginalTextOnEscape offset mismatch");
static_assert(offsetof(TMP_InputField, m_isRichTextEditingAllowed) == 0x2E1, "TMP_InputField.m_isRichTextEditingAllowed offset mismatch");
static_assert(offsetof(TMP_InputField, m_LineLimit) == 0x2E4, "TMP_InputField.m_LineLimit offset mismatch");
static_assert(offsetof(TMP_InputField, m_InputValidator) == 0x2E8, "TMP_InputField.m_InputValidator offset mismatch");
static_assert(offsetof(TMP_InputField, m_isSelected) == 0x2F0, "TMP_InputField.m_isSelected offset mismatch");
static_assert(offsetof(TMP_InputField, m_IsStringPositionDirty) == 0x2F1, "TMP_InputField.m_IsStringPositionDirty offset mismatch");
static_assert(offsetof(TMP_InputField, m_IsCaretPositionDirty) == 0x2F2, "TMP_InputField.m_IsCaretPositionDirty offset mismatch");
static_assert(offsetof(TMP_InputField, m_forceRectTransformAdjustment) == 0x2F3, "TMP_InputField.m_forceRectTransformAdjustment offset mismatch");
static_assert(offsetof(TMP_InputField, m_ProcessingEvent) == 0x2F8, "TMP_InputField.m_ProcessingEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
