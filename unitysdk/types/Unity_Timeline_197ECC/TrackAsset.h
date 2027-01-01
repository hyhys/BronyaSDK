#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/DiscreteTime.h"
#include "unitysdk/types/Unity_Timeline_197ECC/MarkerList.h"

#define UNITYENGINE_TIMELINE_TRACKASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21522700)
#define UNITYENGINE_TIMELINE_TRACKASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x2154F870)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONBEFORETRACKSERIALIZE_OFFSET UNITYSDK_OFFSET(0x21548BE0)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONAFTERTRACKDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21548BF0)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONUPGRADEFROMVERSION_OFFSET UNITYSDK_OFFSET(0x21548C00)
#define UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21548C10)
#define UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21548D40)
#define UNITYENGINE_TIMELINE_TRACKASSET_UPGRADETOLATESTVERSION_OFFSET UNITYSDK_OFFSET(0x215493F0)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONINSPECTOR_OFFSET UNITYSDK_OFFSET(0x21549430)
#define UNITYENGINE_TIMELINE_TRACKASSET_ADD_ONCLIPPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x21549440)
#define UNITYENGINE_TIMELINE_TRACKASSET_REMOVE_ONCLIPPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x21549520)
#define UNITYENGINE_TIMELINE_TRACKASSET_ADD_ONTRACKANIMATIONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x21549600)
#define UNITYENGINE_TIMELINE_TRACKASSET_REMOVE_ONTRACKANIMATIONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x215496E0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_USEUNIQUECHARACTERNAME_OFFSET UNITYSDK_OFFSET(0x215497C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_USEBINDING_OFFSET UNITYSDK_OFFSET(0x215497E0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_START_OFFSET UNITYSDK_OFFSET(0x215498B0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_END_OFFSET UNITYSDK_OFFSET(0x215407A0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x21549BC0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTED_OFFSET UNITYSDK_OFFSET(0x21524C90)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_MUTED_OFFSET UNITYSDK_OFFSET(0x21549C20)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTEDBYGENDER_OFFSET UNITYSDK_OFFSET(0x21549C30)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_MUTEDBYGENDER_OFFSET UNITYSDK_OFFSET(0x21549C40)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTEDINHIERARCHY_OFFSET UNITYSDK_OFFSET(0x21549C50)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_TIMELINEASSET_OFFSET UNITYSDK_OFFSET(0x21534CB0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x21549D30)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x21549D40)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETCLIPS_OFFSET UNITYSDK_OFFSET(0x215295B0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_CLIPS_OFFSET UNITYSDK_OFFSET(0x21524E10)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x21549D50)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_HASCLIPS_OFFSET UNITYSDK_OFFSET(0x21522130)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_HASCURVES_OFFSET UNITYSDK_OFFSET(0x2152BC40)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_ISSUBTRACK_OFFSET UNITYSDK_OFFSET(0x21525C50)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_ISTRACKNAMEGUIREADONLY_OFFSET UNITYSDK_OFFSET(0x21549DF0)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_ISTRACKNAMEGUIREADONLY_OFFSET UNITYSDK_OFFSET(0x21549E00)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0x21535850)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETCHILDTRACKS_OFFSET UNITYSDK_OFFSET(0x21527C70)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_CUSTOMPLAYABLETYPENAME_OFFSET UNITYSDK_OFFSET(0x2154A040)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_CUSTOMPLAYABLETYPENAME_OFFSET UNITYSDK_OFFSET(0x2154A050)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_CURVES_OFFSET UNITYSDK_OFFSET(0x2154A060)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_CURVES_OFFSET UNITYSDK_OFFSET(0x2154A070)
#define UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_DEFAULTCURVESNAME_OFFSET UNITYSDK_OFFSET(0x2154A080)
#define UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x2154A0C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_ASSETOWNER_OFFSET UNITYSDK_OFFSET(0x2154A0D0)
#define UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_TARGETTRACK_OFFSET UNITYSDK_OFFSET(0x2154A160)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_SUBTRACKSOBJECTS_OFFSET UNITYSDK_OFFSET(0x2154A170)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_LOCKED_OFFSET UNITYSDK_OFFSET(0x2154A180)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_LOCKED_OFFSET UNITYSDK_OFFSET(0x2154A190)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_LOCKEDINHIERARCHY_OFFSET UNITYSDK_OFFSET(0x2154A1A0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_TOGGLED_OFFSET UNITYSDK_OFFSET(0x2154A290)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_TOGGLED_OFFSET UNITYSDK_OFFSET(0x2154A2A0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_DELETEITEMLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A2B0)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_DELETEITEMLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A2C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDITEMLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A2D0)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_ADDITEMLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A2E0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_DRAGTRACKLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A2F0)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_DRAGTRACKLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A300)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_DELETETRACKLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A310)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_DELETETRACKLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A320)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDTRACKLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A330)
#define UNITYENGINE_TIMELINE_TRACKASSET_SET_ADDTRACKLOCKED_OFFSET UNITYSDK_OFFSET(0x2154A340)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDTRACKLOCKEDINHIERARCHY_OFFSET UNITYSDK_OFFSET(0x2154A350)
#define UNITYENGINE_TIMELINE_TRACKASSET_GET_SUPPORTSNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x21535420)
#define UNITYENGINE_TIMELINE_TRACKASSET_INTERNALAWAKE_OFFSET UNITYSDK_OFFSET(0x2154A440)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATECURVES_OFFSET UNITYSDK_OFFSET(0x2154A4D0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x2154A540)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x2154A5E0)
#define UNITYENGINE_TIMELINE_TRACKASSET_COMPILETRACKS_OFFSET UNITYSDK_OFFSET(0x2154A630)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATEDEFAULTCLIP_OFFSET UNITYSDK_OFFSET(0x2152ACB0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATEMARKER_OFFSET UNITYSDK_OFFSET(0x2154A730)
#define UNITYENGINE_TIMELINE_TRACKASSET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0x2154A740)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERS_OFFSET UNITYSDK_OFFSET(0x21549400)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERCOUNT_OFFSET UNITYSDK_OFFSET(0x21549DC0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETMARKER_OFFSET UNITYSDK_OFFSET(0x2154A750)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIP_OFFSET_2 UNITYSDK_OFFSET(0x2154A7B0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATEANDADDNEWCLIPOFTYPE_OFFSET UNITYSDK_OFFSET(0x2154A640)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPOFTYPE_OFFSET UNITYSDK_OFFSET(0x2154AD00)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPFROMPLAYABLEASSET_OFFSET UNITYSDK_OFFSET(0x2154B2C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPFROMASSET_OFFSET UNITYSDK_OFFSET(0x2154AF20)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERSRAW_OFFSET UNITYSDK_OFFSET(0x2154B8B0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CLEARMARKERS_OFFSET UNITYSDK_OFFSET(0x2154B8C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_ADDMARKER_OFFSET UNITYSDK_OFFSET(0x2154B930)
#define UNITYENGINE_TIMELINE_TRACKASSET_DELETEMARKERRAW_OFFSET UNITYSDK_OFFSET(0x2154B9F0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETTIMERANGEHASH_OFFSET UNITYSDK_OFFSET(0x2154BA00)
#define UNITYENGINE_TIMELINE_TRACKASSET_ADDCLIP_OFFSET UNITYSDK_OFFSET(0x215437F0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATENOTIFICATIONSPLAYABLE_OFFSET UNITYSDK_OFFSET(0x2154BB70)
#define UNITYENGINE_TIMELINE_TRACKASSET_RESETBUILDDATA_OFFSET UNITYSDK_OFFSET(0x21545B30)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x21547900)
#define UNITYENGINE_TIMELINE_TRACKASSET_COMPILECLIPS_OFFSET UNITYSDK_OFFSET(0x2154C970)
#define UNITYENGINE_TIMELINE_TRACKASSET_GATHERCOMPILABLETRACKS_OFFSET UNITYSDK_OFFSET(0x2154D1C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GATHERNOTIFICIATIONS_OFFSET UNITYSDK_OFFSET(0x2154BE00)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONCREATECLIPPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x2154D830)
#define UNITYENGINE_TIMELINE_TRACKASSET_CONFIGURETRACKANIMATION_OFFSET UNITYSDK_OFFSET(0x2152BE50)
#define UNITYENGINE_TIMELINE_TRACKASSET_SORTCLIPS_OFFSET UNITYSDK_OFFSET(0x215462D0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CLEARCLIPSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2154E440)
#define UNITYENGINE_TIMELINE_TRACKASSET_CLEARSUBTRACKSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2154E480)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONCLIPMOVE_OFFSET UNITYSDK_OFFSET(0x21543230)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATENEWCLIPCONTAINERINTERNAL_OFFSET UNITYSDK_OFFSET(0x2154B490)
#define UNITYENGINE_TIMELINE_TRACKASSET_ADDCHILD_OFFSET UNITYSDK_OFFSET(0x21541EC0)
#define UNITYENGINE_TIMELINE_TRACKASSET_MOVELASTTRACKBEFORE_OFFSET UNITYSDK_OFFSET(0x215403D0)
#define UNITYENGINE_TIMELINE_TRACKASSET_REMOVESUBTRACK_OFFSET UNITYSDK_OFFSET(0x2153F980)
#define UNITYENGINE_TIMELINE_TRACKASSET_REMOVECLIP_OFFSET UNITYSDK_OFFSET(0x215415D0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETEVALUATIONTIME_OFFSET UNITYSDK_OFFSET(0x21528550)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETSEQUENCETIME_OFFSET UNITYSDK_OFFSET(0x21528900)
#define UNITYENGINE_TIMELINE_TRACKASSET_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2154E580)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETGAMEOBJECTBINDING_OFFSET UNITYSDK_OFFSET(0x21522550)
#define UNITYENGINE_TIMELINE_TRACKASSET_VALIDATECLIPTYPE_OFFSET UNITYSDK_OFFSET(0x2154A890)
#define UNITYENGINE_TIMELINE_TRACKASSET_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0x21522600)
#define UNITYENGINE_TIMELINE_TRACKASSET_UPDATEDURATION_OFFSET UNITYSDK_OFFSET(0x21549910)
#define UNITYENGINE_TIMELINE_TRACKASSET_CALCULATEITEMSHASH_OFFSET UNITYSDK_OFFSET(0x21525F70)
#define UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLE_OFFSET_2 UNITYSDK_OFFSET(0x2154F390)
#define UNITYENGINE_TIMELINE_TRACKASSET_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x21549350)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETNOTIFICATIONDURATION_OFFSET UNITYSDK_OFFSET(0x21528990)
#define UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILECLIPS_OFFSET UNITYSDK_OFFSET(0x21522150)
#define UNITYENGINE_TIMELINE_TRACKASSET_ISCOMPILABLE_OFFSET UNITYSDK_OFFSET(0x21545C10)
#define UNITYENGINE_TIMELINE_TRACKASSET_UPDATECHILDTRACKCACHE_OFFSET UNITYSDK_OFFSET(0x21549E30)
#define UNITYENGINE_TIMELINE_TRACKASSET_HASH_OFFSET UNITYSDK_OFFSET(0x2154F7C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETCLIPSHASH_OFFSET UNITYSDK_OFFSET(0x2154F1C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_GETANIMATIONCLIPHASH_OFFSET UNITYSDK_OFFSET(0x21525EE0)
#define UNITYENGINE_TIMELINE_TRACKASSET_HASNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x2154E550)
#define UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILENOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x2154D7C0)
#define UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILECLIPSRECURSIVE_OFFSET UNITYSDK_OFFSET(0x2154C3F0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40384u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Version = 0x18u;
    static constexpr ::std::size_t kField_m_AnimClip = 0x20u;
    static constexpr ::std::size_t kField_m_Toggled = 0x28u;
    static constexpr ::std::size_t kField_m_DeleteItemLocked = 0x29u;
    static constexpr ::std::size_t kField_m_AddItemLocked = 0x2Au;
    static constexpr ::std::size_t kField_m_DragTrackLocked = 0x2Bu;
    static constexpr ::std::size_t kField_m_DeleteTrackLocked = 0x2Cu;
    static constexpr ::std::size_t kField_m_AddTrackLocked = 0x2Du;
    static constexpr ::std::size_t kField_m_Locked = 0x2Eu;
    static constexpr ::std::size_t kField_m_Muted = 0x2Fu;
    static constexpr ::std::size_t kField_m_MutedByGender = 0x30u;
    static constexpr ::std::size_t kField_m_CustomPlayableFullTypename = 0x38u;
    static constexpr ::std::size_t kField_m_Curves = 0x40u;
    static constexpr ::std::size_t kField_m_Parent = 0x48u;
    static constexpr ::std::size_t kField_m_Children = 0x50u;
    static constexpr ::std::size_t kField_m_ItemsHash = 0x58u;
    static constexpr ::std::size_t kField_m_ClipsCache = 0x60u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x68u;
    static constexpr ::std::size_t kField_NodePath = 0x70u;
    static constexpr ::std::size_t kField_PlayableIndex = 0x78u;
    static constexpr ::std::size_t kField_m_Start = 0x80u;
    static constexpr ::std::size_t kField_m_End = 0x88u;
    static constexpr ::std::size_t kField_m_CacheSorted = 0x90u;
    static constexpr ::std::size_t kField_m_SupportsNotifications = 0x91u;
    static constexpr ::std::size_t kField_m_ChildTrackCache = 0x98u;
    static constexpr ::std::size_t kField_m_Clips = 0xA0u;
    static constexpr ::std::size_t kField_m_Markers = 0xA8u;
    static constexpr ::std::size_t kField_m_isTrackNameGUIReadOnly = 0xC0u;
    static constexpr ::std::uint32_t kStatic_s_TrackBindingTypeAttributeCache = 0x13550u;
    static constexpr ::std::uint32_t kStatic_OnTrackAnimationPlayableCreate = 0x13558u;
    static constexpr ::std::uint32_t kStatic_OnClipPlayableCreate = 0x13560u;
    static constexpr ::std::uint32_t kStatic_s_EmptyCache = 0x13568u;
    static constexpr ::std::uint32_t kStatic_s_BuildData = 0x13570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21522700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2154F870u;
    static constexpr ::std::uintptr_t kRva_OnBeforeTrackSerialize = 0x21548BE0u;
    static constexpr int kSlot_OnBeforeTrackSerialize = 20;
    static constexpr ::std::uintptr_t kRva_OnAfterTrackDeserialize = 0x21548BF0u;
    static constexpr int kSlot_OnAfterTrackDeserialize = 21;
    static constexpr ::std::uintptr_t kRva_OnUpgradeFromVersion = 0x21548C00u;
    static constexpr int kSlot_OnUpgradeFromVersion = 22;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x21548C10u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 9;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x21548D40u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 10;
    static constexpr ::std::uintptr_t kRva_UpgradeToLatestVersion = 0x215493F0u;
    static constexpr ::std::uintptr_t kRva_OnInspector = 0x21549430u;
    static constexpr int kSlot_OnInspector = 23;
    static constexpr ::std::uintptr_t kRva_add_OnClipPlayableCreate = 0x21549440u;
    static constexpr ::std::uintptr_t kRva_remove_OnClipPlayableCreate = 0x21549520u;
    static constexpr ::std::uintptr_t kRva_add_OnTrackAnimationPlayableCreate = 0x21549600u;
    static constexpr ::std::uintptr_t kRva_remove_OnTrackAnimationPlayableCreate = 0x215496E0u;
    static constexpr ::std::uintptr_t kRva_get_UseUniqueCharacterName = 0x215497C0u;
    static constexpr int kSlot_get_UseUniqueCharacterName = 24;
    static constexpr ::std::uintptr_t kRva_get_UseBinding = 0x215497E0u;
    static constexpr ::std::uintptr_t kRva_get_start = 0x215498B0u;
    static constexpr ::std::uintptr_t kRva_get_end = 0x215407A0u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x21549BC0u;
    static constexpr int kSlot_get_duration = 14;
    static constexpr ::std::uintptr_t kRva_get_muted = 0x21524C90u;
    static constexpr ::std::uintptr_t kRva_set_muted = 0x21549C20u;
    static constexpr ::std::uintptr_t kRva_get_mutedByGender = 0x21549C30u;
    static constexpr ::std::uintptr_t kRva_set_mutedByGender = 0x21549C40u;
    static constexpr ::std::uintptr_t kRva_get_mutedInHierarchy = 0x21549C50u;
    static constexpr ::std::uintptr_t kRva_get_timelineAsset = 0x21534CB0u;
    static constexpr ::std::uintptr_t kRva_get_parent = 0x21549D30u;
    static constexpr ::std::uintptr_t kRva_set_parent = 0x21549D40u;
    static constexpr ::std::uintptr_t kRva_GetClips = 0x215295B0u;
    static constexpr ::std::uintptr_t kRva_get_clips = 0x21524E10u;
    static constexpr ::std::uintptr_t kRva_get_isEmpty = 0x21549D50u;
    static constexpr int kSlot_get_isEmpty = 25;
    static constexpr ::std::uintptr_t kRva_get_hasClips = 0x21522130u;
    static constexpr ::std::uintptr_t kRva_get_hasCurves = 0x2152BC40u;
    static constexpr int kSlot_get_hasCurves = 13;
    static constexpr ::std::uintptr_t kRva_get_isSubTrack = 0x21525C50u;
    static constexpr ::std::uintptr_t kRva_get_isTrackNameGUIReadOnly = 0x21549DF0u;
    static constexpr ::std::uintptr_t kRva_set_isTrackNameGUIReadOnly = 0x21549E00u;
    static constexpr ::std::uintptr_t kRva_get_outputs = 0x21535850u;
    static constexpr int kSlot_get_outputs = 8;
    static constexpr ::std::uintptr_t kRva_GetChildTracks = 0x21527C70u;
    static constexpr ::std::uintptr_t kRva_get_customPlayableTypename = 0x2154A040u;
    static constexpr ::std::uintptr_t kRva_set_customPlayableTypename = 0x2154A050u;
    static constexpr ::std::uintptr_t kRva_get_curves = 0x2154A060u;
    static constexpr int kSlot_get_curves = 12;
    static constexpr ::std::uintptr_t kRva_set_curves = 0x2154A070u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName = 0x2154A080u;
    static constexpr int kSlot_UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName = 16;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICurvesOwner_get_asset = 0x2154A0C0u;
    static constexpr int kSlot_UnityEngine_Timeline_ICurvesOwner_get_asset = 17;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICurvesOwner_get_assetOwner = 0x2154A0D0u;
    static constexpr int kSlot_UnityEngine_Timeline_ICurvesOwner_get_assetOwner = 18;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ICurvesOwner_get_targetTrack = 0x2154A160u;
    static constexpr int kSlot_UnityEngine_Timeline_ICurvesOwner_get_targetTrack = 19;
    static constexpr ::std::uintptr_t kRva_get_subTracksObjects = 0x2154A170u;
    static constexpr ::std::uintptr_t kRva_get_locked = 0x2154A180u;
    static constexpr ::std::uintptr_t kRva_set_locked = 0x2154A190u;
    static constexpr ::std::uintptr_t kRva_get_lockedInHierarchy = 0x2154A1A0u;
    static constexpr ::std::uintptr_t kRva_get_toggled = 0x2154A290u;
    static constexpr ::std::uintptr_t kRva_set_toggled = 0x2154A2A0u;
    static constexpr ::std::uintptr_t kRva_get_deleteItemLocked = 0x2154A2B0u;
    static constexpr ::std::uintptr_t kRva_set_deleteItemLocked = 0x2154A2C0u;
    static constexpr ::std::uintptr_t kRva_get_addItemLocked = 0x2154A2D0u;
    static constexpr ::std::uintptr_t kRva_set_addItemLocked = 0x2154A2E0u;
    static constexpr ::std::uintptr_t kRva_get_dragTrackLocked = 0x2154A2F0u;
    static constexpr ::std::uintptr_t kRva_set_dragTrackLocked = 0x2154A300u;
    static constexpr ::std::uintptr_t kRva_get_deleteTrackLocked = 0x2154A310u;
    static constexpr ::std::uintptr_t kRva_set_deleteTrackLocked = 0x2154A320u;
    static constexpr ::std::uintptr_t kRva_get_addTrackLocked = 0x2154A330u;
    static constexpr ::std::uintptr_t kRva_set_addTrackLocked = 0x2154A340u;
    static constexpr ::std::uintptr_t kRva_get_addTrackLockedInHierarchy = 0x2154A350u;
    static constexpr ::std::uintptr_t kRva_get_supportsNotifications = 0x21535420u;
    static constexpr ::std::uintptr_t kRva_u_u_internalAwake = 0x2154A440u;
    static constexpr ::std::uintptr_t kRva_CreateCurves = 0x2154A4D0u;
    static constexpr int kSlot_CreateCurves = 15;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0x2154A540u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x2154A5E0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_CompileTracks = 0x2154A630u;
    static constexpr int kSlot_CompileTracks = 27;
    static constexpr ::std::uintptr_t kRva_CreateDefaultClip = 0x2152ACB0u;
    static constexpr ::std::uintptr_t kRva_CreateMarker = 0x2154A730u;
    static constexpr ::std::uintptr_t kRva_DeleteMarker = 0x2154A740u;
    static constexpr ::std::uintptr_t kRva_GetMarkers = 0x21549400u;
    static constexpr ::std::uintptr_t kRva_GetMarkerCount = 0x21549DC0u;
    static constexpr ::std::uintptr_t kRva_GetMarker = 0x2154A750u;
    static constexpr ::std::uintptr_t kRva_CreateClip_2 = 0x2154A7B0u;
    static constexpr ::std::uintptr_t kRva_CreateAndAddNewClipOfType = 0x2154A640u;
    static constexpr ::std::uintptr_t kRva_CreateClipOfType = 0x2154AD00u;
    static constexpr ::std::uintptr_t kRva_CreateClipFromPlayableAsset = 0x2154B2C0u;
    static constexpr ::std::uintptr_t kRva_CreateClipFromAsset = 0x2154AF20u;
    static constexpr ::std::uintptr_t kRva_GetMarkersRaw = 0x2154B8B0u;
    static constexpr ::std::uintptr_t kRva_ClearMarkers = 0x2154B8C0u;
    static constexpr ::std::uintptr_t kRva_AddMarker = 0x2154B930u;
    static constexpr ::std::uintptr_t kRva_DeleteMarkerRaw = 0x2154B9F0u;
    static constexpr ::std::uintptr_t kRva_GetTimeRangeHash = 0x2154BA00u;
    static constexpr ::std::uintptr_t kRva_AddClip = 0x215437F0u;
    static constexpr ::std::uintptr_t kRva_CreateNotificationsPlayable = 0x2154BB70u;
    static constexpr ::std::uintptr_t kRva_ResetBuildData = 0x21545B30u;
    static constexpr ::std::uintptr_t kRva_CreatePlayableGraph = 0x21547900u;
    static constexpr ::std::uintptr_t kRva_CompileClips = 0x2154C970u;
    static constexpr int kSlot_CompileClips = 28;
    static constexpr ::std::uintptr_t kRva_GatherCompilableTracks = 0x2154D1C0u;
    static constexpr ::std::uintptr_t kRva_GatherNotificiations = 0x2154BE00u;
    static constexpr ::std::uintptr_t kRva_OnCreateClipPlayableGraph = 0x2154D830u;
    static constexpr int kSlot_OnCreateClipPlayableGraph = 29;
    static constexpr ::std::uintptr_t kRva_ConfigureTrackAnimation = 0x2152BE50u;
    static constexpr ::std::uintptr_t kRva_SortClips = 0x215462D0u;
    static constexpr ::std::uintptr_t kRva_ClearClipsInternal = 0x2154E440u;
    static constexpr ::std::uintptr_t kRva_ClearSubTracksInternal = 0x2154E480u;
    static constexpr ::std::uintptr_t kRva_OnClipMove = 0x21543230u;
    static constexpr ::std::uintptr_t kRva_CreateNewClipContainerInternal = 0x2154B490u;
    static constexpr ::std::uintptr_t kRva_AddChild = 0x21541EC0u;
    static constexpr ::std::uintptr_t kRva_MoveLastTrackBefore = 0x215403D0u;
    static constexpr ::std::uintptr_t kRva_RemoveSubTrack = 0x2153F980u;
    static constexpr ::std::uintptr_t kRva_RemoveClip = 0x215415D0u;
    static constexpr ::std::uintptr_t kRva_GetEvaluationTime = 0x21528550u;
    static constexpr int kSlot_GetEvaluationTime = 30;
    static constexpr ::std::uintptr_t kRva_GetSequenceTime = 0x21528900u;
    static constexpr int kSlot_GetSequenceTime = 31;
    static constexpr ::std::uintptr_t kRva_GatherProperties = 0x2154E580u;
    static constexpr int kSlot_GatherProperties = 32;
    static constexpr ::std::uintptr_t kRva_GetGameObjectBinding = 0x21522550u;
    static constexpr ::std::uintptr_t kRva_ValidateClipType = 0x2154A890u;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0x21522600u;
    static constexpr int kSlot_OnCreateClip = 33;
    static constexpr ::std::uintptr_t kRva_UpdateDuration = 0x21549910u;
    static constexpr ::std::uintptr_t kRva_CalculateItemsHash = 0x21525F70u;
    static constexpr int kSlot_CalculateItemsHash = 34;
    static constexpr ::std::uintptr_t kRva_CreatePlayable_2 = 0x2154F390u;
    static constexpr int kSlot_CreatePlayable_2 = 35;
    static constexpr ::std::uintptr_t kRva_Invalidate = 0x21549350u;
    static constexpr ::std::uintptr_t kRva_GetNotificationDuration = 0x21528990u;
    static constexpr ::std::uintptr_t kRva_CanCompileClips = 0x21522150u;
    static constexpr int kSlot_CanCompileClips = 36;
    static constexpr ::std::uintptr_t kRva_IsCompilable = 0x21545C10u;
    static constexpr ::std::uintptr_t kRva_UpdateChildTrackCache = 0x21549E30u;
    static constexpr ::std::uintptr_t kRva_Hash = 0x2154F7C0u;
    static constexpr int kSlot_Hash = 37;
    static constexpr ::std::uintptr_t kRva_GetClipsHash = 0x2154F1C0u;
    static constexpr ::std::uintptr_t kRva_GetAnimationClipHash = 0x21525EE0u;
    static constexpr ::std::uintptr_t kRva_HasNotifications = 0x2154E550u;
    static constexpr ::std::uintptr_t kRva_CanCompileNotifications = 0x2154D7C0u;
    static constexpr ::std::uintptr_t kRva_CanCompileClipsRecursive = 0x2154C3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackAsset_TypeDefinitionIndex = 40384u;
#pragma pack(push, 1)
class TrackAsset : public ::UnityEngine::Playables::PlayableAsset {
public:
    using Versions = ::UnityEngine::Timeline::TrackAsset__Versions;
    using TrackAssetUpgrade = ::UnityEngine::Timeline::TrackAsset__TrackAssetUpgrade;
    using TransientBuildData = ::UnityEngine::Timeline::TrackAsset__TransientBuildData;
    using u_u_c = ::UnityEngine::Timeline::TrackAsset__u_u_c;
    using _get_outputs_d_u_87 = ::UnityEngine::Timeline::TrackAsset___get_outputs_d_u_87;
    ::System::Int32 m_Version; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationClip* m_AnimClip; // 0x20
    ::System::Boolean m_Toggled; // 0x28
    ::System::Boolean m_DeleteItemLocked; // 0x29
    ::System::Boolean m_AddItemLocked; // 0x2A
    ::System::Boolean m_DragTrackLocked; // 0x2B
    ::System::Boolean m_DeleteTrackLocked; // 0x2C
    ::System::Boolean m_AddTrackLocked; // 0x2D
    ::System::Boolean m_Locked; // 0x2E
    ::System::Boolean m_Muted; // 0x2F
    ::System::Boolean m_MutedByGender; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* m_CustomPlayableFullTypename; // 0x38
    ::UnityEngine::AnimationClip* m_Curves; // 0x40
    ::UnityEngine::Playables::PlayableAsset* m_Parent; // 0x48
    ::Il2CppList<::UnityEngine::ScriptableObject*>* m_Children; // 0x50
    ::System::Int32 m_ItemsHash; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* m_ClipsCache; // 0x60
    ::System::String* CharacterUniqueName; // 0x68
    ::System::String* NodePath; // 0x70
    ::System::Int32 PlayableIndex; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::Timeline::DiscreteTime m_Start; // 0x80
    ::UnityEngine::Timeline::DiscreteTime m_End; // 0x88
    ::System::Boolean m_CacheSorted; // 0x90
    ::std::uint8_t m_SupportsNotifications[0x2]; // 0x91 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x93[0x5];
    ::Il2CppObject* m_ChildTrackCache; // 0x98
    ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* m_Clips; // 0xA0
    ::UnityEngine::Timeline::MarkerList m_Markers; // 0xA8
    ::System::Boolean m_isTrackNameGUIReadOnly; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::UnityEngine::Timeline::TrackBindingTypeAttribute*>** StaticGet_s_TrackBindingTypeAttributeCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::UnityEngine::Timeline::TrackBindingTypeAttribute*>**>(::Il2CppClass::GetStaticFieldFromIndex(TrackAsset_TypeDefinitionIndex, 0x13550u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnTrackAnimationPlayableCreate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrackAsset_TypeDefinitionIndex, 0x13558u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnClipPlayableCreate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrackAsset_TypeDefinitionIndex, 0x13560u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Timeline::TrackAsset*>** StaticGet_s_EmptyCache() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Timeline::TrackAsset*>**>(::Il2CppClass::GetStaticFieldFromIndex(TrackAsset_TypeDefinitionIndex, 0x13568u));
    }
    [[nodiscard]] static ::UnityEngine::Timeline::TrackAsset__TransientBuildData* StaticGet_s_BuildData() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::TrackAsset__TransientBuildData*>(::Il2CppClass::GetStaticFieldFromIndex(TrackAsset_TypeDefinitionIndex, 0x13570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21522700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2154F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBeforeTrackSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeTrackSerialize { static constexpr ::std::uintptr_t rva = 0x21548BE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnBeforeTrackSerialize"; using Fn = Fn_OnBeforeTrackSerialize; };
    ::System::Void OnBeforeTrackSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONBEFORETRACKSERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONBEFORETRACKSERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeTrackSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnAfterTrackDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterTrackDeserialize { static constexpr ::std::uintptr_t rva = 0x21548BF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnAfterTrackDeserialize"; using Fn = Fn_OnAfterTrackDeserialize; };
    ::System::Void OnAfterTrackDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONAFTERTRACKDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONAFTERTRACKDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterTrackDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnUpgradeFromVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnUpgradeFromVersion { static constexpr ::std::uintptr_t rva = 0x21548C00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnUpgradeFromVersion"; using Fn = Fn_OnUpgradeFromVersion; };
    ::System::Void OnUpgradeFromVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONUPGRADEFROMVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONUPGRADEFROMVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpgradeFromVersion(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x21548C10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x21548D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_UpgradeToLatestVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpgradeToLatestVersion { static constexpr ::std::uintptr_t rva = 0x215493F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeToLatestVersion"; using Fn = Fn_UpgradeToLatestVersion; };
    ::System::Void UpgradeToLatestVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UPGRADETOLATESTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UPGRADETOLATESTVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInspector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInspector { static constexpr ::std::uintptr_t rva = 0x21549430u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnInspector"; using Fn = Fn_OnInspector; };
    ::System::Void OnInspector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONINSPECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONINSPECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInspector() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_add_OnClipPlayableCreate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnClipPlayableCreate { static constexpr ::std::uintptr_t rva = 0x21549440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClipPlayableCreate"; using Fn = Fn_add_OnClipPlayableCreate; };
    static ::System::Void add_OnClipPlayableCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ADD_ONCLIPPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ADD_ONCLIPPLAYABLECREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnClipPlayableCreate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnClipPlayableCreate { static constexpr ::std::uintptr_t rva = 0x21549520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClipPlayableCreate"; using Fn = Fn_remove_OnClipPlayableCreate; };
    static ::System::Void remove_OnClipPlayableCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_REMOVE_ONCLIPPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_REMOVE_ONCLIPPLAYABLECREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnTrackAnimationPlayableCreate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnTrackAnimationPlayableCreate { static constexpr ::std::uintptr_t rva = 0x21549600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTrackAnimationPlayableCreate"; using Fn = Fn_add_OnTrackAnimationPlayableCreate; };
    static ::System::Void add_OnTrackAnimationPlayableCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ADD_ONTRACKANIMATIONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ADD_ONTRACKANIMATIONPLAYABLECREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnTrackAnimationPlayableCreate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnTrackAnimationPlayableCreate { static constexpr ::std::uintptr_t rva = 0x215496E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTrackAnimationPlayableCreate"; using Fn = Fn_remove_OnTrackAnimationPlayableCreate; };
    static ::System::Void remove_OnTrackAnimationPlayableCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_REMOVE_ONTRACKANIMATIONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_REMOVE_ONTRACKANIMATIONPLAYABLECREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseUniqueCharacterName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUniqueCharacterName { static constexpr ::std::uintptr_t rva = 0x215497C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_UseUniqueCharacterName"; using Fn = Fn_get_UseUniqueCharacterName; };
    ::System::Boolean get_UseUniqueCharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_USEUNIQUECHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_USEUNIQUECHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseUniqueCharacterName() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_UseBinding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseBinding { static constexpr ::std::uintptr_t rva = 0x215497E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseBinding"; using Fn = Fn_get_UseBinding; };
    ::System::Boolean get_UseBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_USEBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_USEBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_start = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_start { static constexpr ::std::uintptr_t rva = 0x215498B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_start"; using Fn = Fn_get_start; };
    ::System::Double get_start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_end = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_end { static constexpr ::std::uintptr_t rva = 0x215407A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_end"; using Fn = Fn_get_end; };
    ::System::Double get_end(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_END_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x21549BC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_muted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_muted { static constexpr ::std::uintptr_t rva = 0x21524C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_muted"; using Fn = Fn_get_muted; };
    ::System::Boolean get_muted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_muted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_muted { static constexpr ::std::uintptr_t rva = 0x21549C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_muted"; using Fn = Fn_set_muted; };
    ::System::Void set_muted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_MUTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_MUTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mutedByGender = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_mutedByGender { static constexpr ::std::uintptr_t rva = 0x21549C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mutedByGender"; using Fn = Fn_get_mutedByGender; };
    ::System::Boolean get_mutedByGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTEDBYGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTEDBYGENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mutedByGender = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_mutedByGender { static constexpr ::std::uintptr_t rva = 0x21549C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mutedByGender"; using Fn = Fn_set_mutedByGender; };
    ::System::Void set_mutedByGender(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_MUTEDBYGENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_MUTEDBYGENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mutedInHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_mutedInHierarchy { static constexpr ::std::uintptr_t rva = 0x21549C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mutedInHierarchy"; using Fn = Fn_get_mutedInHierarchy; };
    ::System::Boolean get_mutedInHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTEDINHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_MUTEDINHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timelineAsset = ::UnityEngine::Timeline::TimelineAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_timelineAsset { static constexpr ::std::uintptr_t rva = 0x21534CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timelineAsset"; using Fn = Fn_get_timelineAsset; };
    ::UnityEngine::Timeline::TimelineAsset* get_timelineAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_TIMELINEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_TIMELINEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_parent = ::UnityEngine::Playables::PlayableAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parent { static constexpr ::std::uintptr_t rva = 0x21549D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parent"; using Fn = Fn_get_parent; };
    ::UnityEngine::Playables::PlayableAsset* get_parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parent = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_set_parent { static constexpr ::std::uintptr_t rva = 0x21549D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parent"; using Fn = Fn_set_parent; };
    ::System::Void set_parent(::UnityEngine::Playables::PlayableAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClips { static constexpr ::std::uintptr_t rva = 0x215295B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClips"; using Fn = Fn_GetClips; };
    ::Il2CppObject* GetClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETCLIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETCLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clips = ::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clips { static constexpr ::std::uintptr_t rva = 0x21524E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clips"; using Fn = Fn_get_clips; };
    ::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* get_clips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_CLIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_CLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEmpty { static constexpr ::std::uintptr_t rva = 0x21549D50u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_isEmpty"; using Fn = Fn_get_isEmpty; };
    ::System::Boolean get_isEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_isEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_hasClips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasClips { static constexpr ::std::uintptr_t rva = 0x21522130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasClips"; using Fn = Fn_get_hasClips; };
    ::System::Boolean get_hasClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_HASCLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_HASCLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasCurves = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasCurves { static constexpr ::std::uintptr_t rva = 0x2152BC40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_hasCurves"; using Fn = Fn_get_hasCurves; };
    ::System::Boolean get_hasCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_HASCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_HASCURVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_hasCurves() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_isSubTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isSubTrack { static constexpr ::std::uintptr_t rva = 0x21525C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isSubTrack"; using Fn = Fn_get_isSubTrack; };
    ::System::Boolean get_isSubTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_ISSUBTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_ISSUBTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isTrackNameGUIReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isTrackNameGUIReadOnly { static constexpr ::std::uintptr_t rva = 0x21549DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTrackNameGUIReadOnly"; using Fn = Fn_get_isTrackNameGUIReadOnly; };
    ::System::Boolean get_isTrackNameGUIReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_ISTRACKNAMEGUIREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_ISTRACKNAMEGUIREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isTrackNameGUIReadOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isTrackNameGUIReadOnly { static constexpr ::std::uintptr_t rva = 0x21549E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isTrackNameGUIReadOnly"; using Fn = Fn_set_isTrackNameGUIReadOnly; };
    ::System::Void set_isTrackNameGUIReadOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_ISTRACKNAMEGUIREADONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_ISTRACKNAMEGUIREADONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outputs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputs { static constexpr ::std::uintptr_t rva = 0x21535850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_outputs"; using Fn = Fn_get_outputs; };
    ::Il2CppObject* get_outputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_OUTPUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_OUTPUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_outputs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetChildTracks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChildTracks { static constexpr ::std::uintptr_t rva = 0x21527C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildTracks"; using Fn = Fn_GetChildTracks; };
    ::Il2CppObject* GetChildTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETCHILDTRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETCHILDTRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_customPlayableTypename = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_customPlayableTypename { static constexpr ::std::uintptr_t rva = 0x2154A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customPlayableTypename"; using Fn = Fn_get_customPlayableTypename; };
    ::System::String* get_customPlayableTypename(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_CUSTOMPLAYABLETYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_CUSTOMPLAYABLETYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_customPlayableTypename = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_customPlayableTypename { static constexpr ::std::uintptr_t rva = 0x2154A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customPlayableTypename"; using Fn = Fn_set_customPlayableTypename; };
    ::System::Void set_customPlayableTypename(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_CUSTOMPLAYABLETYPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_CUSTOMPLAYABLETYPENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_curves = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_curves { static constexpr ::std::uintptr_t rva = 0x2154A060u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_curves"; using Fn = Fn_get_curves; };
    ::UnityEngine::AnimationClip* get_curves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_CURVES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_CURVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::AnimationClip* CallVirtual_get_curves() {
        return ::unitysdk::invoke_virtual<::UnityEngine::AnimationClip*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_curves = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_set_curves { static constexpr ::std::uintptr_t rva = 0x2154A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_curves"; using Fn = Fn_set_curves; };
    ::System::Void set_curves(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_CURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_CURVES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName { static constexpr ::std::uintptr_t rva = 0x2154A080u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICurvesOwner.get_defaultCurvesName"; using Fn = Fn_UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName; };
    ::System::String* UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_DEFAULTCURVESNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_DEFAULTCURVESNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_UnityEngine_Timeline_ICurvesOwner_get_defaultCurvesName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_UnityEngine_Timeline_ICurvesOwner_get_asset = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICurvesOwner_get_asset { static constexpr ::std::uintptr_t rva = 0x2154A0C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICurvesOwner.get_asset"; using Fn = Fn_UnityEngine_Timeline_ICurvesOwner_get_asset; };
    ::UnityEngine::Object* UnityEngine_Timeline_ICurvesOwner_get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_UnityEngine_Timeline_ICurvesOwner_get_asset() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_UnityEngine_Timeline_ICurvesOwner_get_assetOwner = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICurvesOwner_get_assetOwner { static constexpr ::std::uintptr_t rva = 0x2154A0D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICurvesOwner.get_assetOwner"; using Fn = Fn_UnityEngine_Timeline_ICurvesOwner_get_assetOwner; };
    ::UnityEngine::Object* UnityEngine_Timeline_ICurvesOwner_get_assetOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_ASSETOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_ASSETOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_UnityEngine_Timeline_ICurvesOwner_get_assetOwner() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_UnityEngine_Timeline_ICurvesOwner_get_targetTrack = ::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ICurvesOwner_get_targetTrack { static constexpr ::std::uintptr_t rva = 0x2154A160u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UnityEngine.Timeline.ICurvesOwner.get_targetTrack"; using Fn = Fn_UnityEngine_Timeline_ICurvesOwner_get_targetTrack; };
    ::UnityEngine::Timeline::TrackAsset* UnityEngine_Timeline_ICurvesOwner_get_targetTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_TARGETTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UNITYENGINE_TIMELINE_ICURVESOWNER_GET_TARGETTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::TrackAsset* CallVirtual_UnityEngine_Timeline_ICurvesOwner_get_targetTrack() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::TrackAsset*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_subTracksObjects = ::Il2CppList<::UnityEngine::ScriptableObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_subTracksObjects { static constexpr ::std::uintptr_t rva = 0x2154A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subTracksObjects"; using Fn = Fn_get_subTracksObjects; };
    ::Il2CppList<::UnityEngine::ScriptableObject*>* get_subTracksObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_SUBTRACKSOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ScriptableObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_SUBTRACKSOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_locked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_locked { static constexpr ::std::uintptr_t rva = 0x2154A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_locked"; using Fn = Fn_get_locked; };
    ::System::Boolean get_locked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_LOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_LOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_locked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_locked { static constexpr ::std::uintptr_t rva = 0x2154A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_locked"; using Fn = Fn_set_locked; };
    ::System::Void set_locked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_LOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_LOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lockedInHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_lockedInHierarchy { static constexpr ::std::uintptr_t rva = 0x2154A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lockedInHierarchy"; using Fn = Fn_get_lockedInHierarchy; };
    ::System::Boolean get_lockedInHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_LOCKEDINHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_LOCKEDINHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_toggled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_toggled { static constexpr ::std::uintptr_t rva = 0x2154A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_toggled"; using Fn = Fn_get_toggled; };
    ::System::Boolean get_toggled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_TOGGLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_TOGGLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_toggled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_toggled { static constexpr ::std::uintptr_t rva = 0x2154A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_toggled"; using Fn = Fn_set_toggled; };
    ::System::Void set_toggled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_TOGGLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_TOGGLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deleteItemLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_deleteItemLocked { static constexpr ::std::uintptr_t rva = 0x2154A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deleteItemLocked"; using Fn = Fn_get_deleteItemLocked; };
    ::System::Boolean get_deleteItemLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_DELETEITEMLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_DELETEITEMLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deleteItemLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_deleteItemLocked { static constexpr ::std::uintptr_t rva = 0x2154A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deleteItemLocked"; using Fn = Fn_set_deleteItemLocked; };
    ::System::Void set_deleteItemLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_DELETEITEMLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_DELETEITEMLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_addItemLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_addItemLocked { static constexpr ::std::uintptr_t rva = 0x2154A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_addItemLocked"; using Fn = Fn_get_addItemLocked; };
    ::System::Boolean get_addItemLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDITEMLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDITEMLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_addItemLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_addItemLocked { static constexpr ::std::uintptr_t rva = 0x2154A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_addItemLocked"; using Fn = Fn_set_addItemLocked; };
    ::System::Void set_addItemLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_ADDITEMLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_ADDITEMLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dragTrackLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_dragTrackLocked { static constexpr ::std::uintptr_t rva = 0x2154A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dragTrackLocked"; using Fn = Fn_get_dragTrackLocked; };
    ::System::Boolean get_dragTrackLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_DRAGTRACKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_DRAGTRACKLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dragTrackLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_dragTrackLocked { static constexpr ::std::uintptr_t rva = 0x2154A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dragTrackLocked"; using Fn = Fn_set_dragTrackLocked; };
    ::System::Void set_dragTrackLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_DRAGTRACKLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_DRAGTRACKLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deleteTrackLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_deleteTrackLocked { static constexpr ::std::uintptr_t rva = 0x2154A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deleteTrackLocked"; using Fn = Fn_get_deleteTrackLocked; };
    ::System::Boolean get_deleteTrackLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_DELETETRACKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_DELETETRACKLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deleteTrackLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_deleteTrackLocked { static constexpr ::std::uintptr_t rva = 0x2154A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deleteTrackLocked"; using Fn = Fn_set_deleteTrackLocked; };
    ::System::Void set_deleteTrackLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_DELETETRACKLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_DELETETRACKLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_addTrackLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_addTrackLocked { static constexpr ::std::uintptr_t rva = 0x2154A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_addTrackLocked"; using Fn = Fn_get_addTrackLocked; };
    ::System::Boolean get_addTrackLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDTRACKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDTRACKLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_addTrackLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_addTrackLocked { static constexpr ::std::uintptr_t rva = 0x2154A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_addTrackLocked"; using Fn = Fn_set_addTrackLocked; };
    ::System::Void set_addTrackLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SET_ADDTRACKLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SET_ADDTRACKLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_addTrackLockedInHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_addTrackLockedInHierarchy { static constexpr ::std::uintptr_t rva = 0x2154A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_addTrackLockedInHierarchy"; using Fn = Fn_get_addTrackLockedInHierarchy; };
    ::System::Boolean get_addTrackLockedInHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDTRACKLOCKEDINHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_ADDTRACKLOCKEDINHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_supportsNotifications = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_supportsNotifications { static constexpr ::std::uintptr_t rva = 0x21535420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsNotifications"; using Fn = Fn_get_supportsNotifications; };
    ::System::Boolean get_supportsNotifications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GET_SUPPORTSNOTIFICATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GET_SUPPORTSNOTIFICATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_internalAwake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_internalAwake { static constexpr ::std::uintptr_t rva = 0x2154A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__internalAwake"; using Fn = Fn_u_u_internalAwake; };
    ::System::Void u_u_internalAwake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_INTERNALAWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_INTERNALAWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateCurves = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateCurves { static constexpr ::std::uintptr_t rva = 0x2154A4D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CreateCurves"; using Fn = Fn_CreateCurves; };
    ::System::Void CreateCurves(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATECURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATECURVES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateCurves(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0x2154A540u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x2154A5E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CompileTracks = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CompileTracks { static constexpr ::std::uintptr_t rva = 0x2154A630u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CompileTracks"; using Fn = Fn_CompileTracks; };
    ::System::Void CompileTracks(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_COMPILETRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::Il2CppObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_COMPILETRACKS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_CompileTracks(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_CreateDefaultClip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDefaultClip { static constexpr ::std::uintptr_t rva = 0x2152ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultClip"; using Fn = Fn_CreateDefaultClip; };
    ::UnityEngine::Timeline::TimelineClip* CreateDefaultClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATEDEFAULTCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATEDEFAULTCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMarker = ::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Type*, ::System::Double, const ::MethodInfo*);
    struct Hook_CreateMarker { static constexpr ::std::uintptr_t rva = 0x2154A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMarker"; using Fn = Fn_CreateMarker; };
    ::UnityEngine::Timeline::IMarker* CreateMarker(::System::Type* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATEMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Type*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATEMARKER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteMarker = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::IMarker*, const ::MethodInfo*);
    struct Hook_DeleteMarker { static constexpr ::std::uintptr_t rva = 0x2154A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteMarker"; using Fn = Fn_DeleteMarker; };
    ::System::Boolean DeleteMarker(::UnityEngine::Timeline::IMarker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_DELETEMARKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::IMarker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_DELETEMARKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarkers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarkers { static constexpr ::std::uintptr_t rva = 0x21549400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkers"; using Fn = Fn_GetMarkers; };
    ::Il2CppObject* GetMarkers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarkerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarkerCount { static constexpr ::std::uintptr_t rva = 0x21549DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkerCount"; using Fn = Fn_GetMarkerCount; };
    ::System::Int32 GetMarkerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarker = ::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMarker { static constexpr ::std::uintptr_t rva = 0x2154A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarker"; using Fn = Fn_GetMarker; };
    ::UnityEngine::Timeline::IMarker* GetMarker(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETMARKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateClip_2 = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateClip_2 { static constexpr ::std::uintptr_t rva = 0x2154A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClip"; using Fn = Fn_CreateClip_2; };
    ::UnityEngine::Timeline::TimelineClip* CreateClip_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAndAddNewClipOfType = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateAndAddNewClipOfType { static constexpr ::std::uintptr_t rva = 0x2154A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndAddNewClipOfType"; using Fn = Fn_CreateAndAddNewClipOfType; };
    ::UnityEngine::Timeline::TimelineClip* CreateAndAddNewClipOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATEANDADDNEWCLIPOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATEANDADDNEWCLIPOFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateClipOfType = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateClipOfType { static constexpr ::std::uintptr_t rva = 0x2154AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClipOfType"; using Fn = Fn_CreateClipOfType; };
    ::UnityEngine::Timeline::TimelineClip* CreateClipOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPOFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateClipFromPlayableAsset = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::Playables::IPlayableAsset*, const ::MethodInfo*);
    struct Hook_CreateClipFromPlayableAsset { static constexpr ::std::uintptr_t rva = 0x2154B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClipFromPlayableAsset"; using Fn = Fn_CreateClipFromPlayableAsset; };
    ::UnityEngine::Timeline::TimelineClip* CreateClipFromPlayableAsset(::UnityEngine::Playables::IPlayableAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPFROMPLAYABLEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::Playables::IPlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPFROMPLAYABLEASSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateClipFromAsset = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_CreateClipFromAsset { static constexpr ::std::uintptr_t rva = 0x2154AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClipFromAsset"; using Fn = Fn_CreateClipFromAsset; };
    ::UnityEngine::Timeline::TimelineClip* CreateClipFromAsset(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPFROMASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATECLIPFROMASSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarkersRaw = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarkersRaw { static constexpr ::std::uintptr_t rva = 0x2154B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkersRaw"; using Fn = Fn_GetMarkersRaw; };
    ::Il2CppObject* GetMarkersRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERSRAW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETMARKERSRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMarkers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMarkers { static constexpr ::std::uintptr_t rva = 0x2154B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMarkers"; using Fn = Fn_ClearMarkers; };
    ::System::Void ClearMarkers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CLEARMARKERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CLEARMARKERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMarker = ::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_AddMarker { static constexpr ::std::uintptr_t rva = 0x2154B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMarker"; using Fn = Fn_AddMarker; };
    ::System::Void AddMarker(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ADDMARKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ADDMARKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteMarkerRaw = ::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_DeleteMarkerRaw { static constexpr ::std::uintptr_t rva = 0x2154B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteMarkerRaw"; using Fn = Fn_DeleteMarkerRaw; };
    ::System::Boolean DeleteMarkerRaw(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_DELETEMARKERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_DELETEMARKERRAW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTimeRangeHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeRangeHash { static constexpr ::std::uintptr_t rva = 0x2154BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeRangeHash"; using Fn = Fn_GetTimeRangeHash; };
    ::System::Int32 GetTimeRangeHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETTIMERANGEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETTIMERANGEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_AddClip { static constexpr ::std::uintptr_t rva = 0x215437F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClip"; using Fn = Fn_AddClip; };
    ::System::Void AddClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ADDCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ADDCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateNotificationsPlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_CreateNotificationsPlayable { static constexpr ::std::uintptr_t rva = 0x2154BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNotificationsPlayable"; using Fn = Fn_CreateNotificationsPlayable; };
    ::UnityEngine::Playables::Playable CreateNotificationsPlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::GameObject* a3, ::UnityEngine::Playables::Playable a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATENOTIFICATIONSPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATENOTIFICATIONSPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ResetBuildData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetBuildData { static constexpr ::std::uintptr_t rva = 0x21545B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBuildData"; using Fn = Fn_ResetBuildData; };
    static ::System::Void ResetBuildData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_RESETBUILDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_RESETBUILDDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreatePlayableGraph = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_CreatePlayableGraph { static constexpr ::std::uintptr_t rva = 0x21547900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayableGraph"; using Fn = Fn_CreatePlayableGraph; };
    ::UnityEngine::Playables::Playable CreatePlayableGraph(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::UnityEngine::Playables::Playable a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CompileClips = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompileClips { static constexpr ::std::uintptr_t rva = 0x2154C970u; static constexpr int slot = 28; static constexpr ::std::string_view name = "CompileClips"; using Fn = Fn_CompileClips; };
    ::UnityEngine::Playables::Playable CompileClips(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_COMPILECLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_COMPILECLIPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CompileClips(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4);
    }
    using Fn_GatherCompilableTracks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GatherCompilableTracks { static constexpr ::std::uintptr_t rva = 0x2154D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherCompilableTracks"; using Fn = Fn_GatherCompilableTracks; };
    ::System::Void GatherCompilableTracks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GATHERCOMPILABLETRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GATHERCOMPILABLETRACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GatherNotificiations = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::IMarker*>*, const ::MethodInfo*);
    struct Hook_GatherNotificiations { static constexpr ::std::uintptr_t rva = 0x2154BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherNotificiations"; using Fn = Fn_GatherNotificiations; };
    ::System::Void GatherNotificiations(::Il2CppList<::UnityEngine::Timeline::IMarker*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GATHERNOTIFICIATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::IMarker*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GATHERNOTIFICIATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreateClipPlayableGraph = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreateClipPlayableGraph { static constexpr ::std::uintptr_t rva = 0x2154D830u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnCreateClipPlayableGraph"; using Fn = Fn_OnCreateClipPlayableGraph; };
    ::UnityEngine::Playables::Playable OnCreateClipPlayableGraph(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONCREATECLIPPLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONCREATECLIPPLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_OnCreateClipPlayableGraph(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_ConfigureTrackAnimation = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_ConfigureTrackAnimation { static constexpr ::std::uintptr_t rva = 0x2152BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigureTrackAnimation"; using Fn = Fn_ConfigureTrackAnimation; };
    ::System::Void ConfigureTrackAnimation(::Il2CppObject* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Playables::Playable a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CONFIGURETRACKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CONFIGURETRACKANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SortClips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortClips { static constexpr ::std::uintptr_t rva = 0x215462D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortClips"; using Fn = Fn_SortClips; };
    ::System::Void SortClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_SORTCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_SORTCLIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearClipsInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearClipsInternal { static constexpr ::std::uintptr_t rva = 0x2154E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearClipsInternal"; using Fn = Fn_ClearClipsInternal; };
    ::System::Void ClearClipsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CLEARCLIPSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CLEARCLIPSINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSubTracksInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSubTracksInternal { static constexpr ::std::uintptr_t rva = 0x2154E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSubTracksInternal"; using Fn = Fn_ClearSubTracksInternal; };
    ::System::Void ClearSubTracksInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CLEARSUBTRACKSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CLEARSUBTRACKSINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnClipMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClipMove { static constexpr ::std::uintptr_t rva = 0x21543230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClipMove"; using Fn = Fn_OnClipMove; };
    ::System::Void OnClipMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONCLIPMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONCLIPMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateNewClipContainerInternal = ::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateNewClipContainerInternal { static constexpr ::std::uintptr_t rva = 0x2154B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewClipContainerInternal"; using Fn = Fn_CreateNewClipContainerInternal; };
    ::UnityEngine::Timeline::TimelineClip* CreateNewClipContainerInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATENEWCLIPCONTAINERINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATENEWCLIPCONTAINERINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddChild = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_AddChild { static constexpr ::std::uintptr_t rva = 0x21541EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChild"; using Fn = Fn_AddChild; };
    ::System::Void AddChild(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveLastTrackBefore = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_MoveLastTrackBefore { static constexpr ::std::uintptr_t rva = 0x215403D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveLastTrackBefore"; using Fn = Fn_MoveLastTrackBefore; };
    ::System::Void MoveLastTrackBefore(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_MOVELASTTRACKBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_MOVELASTTRACKBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveSubTrack = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_RemoveSubTrack { static constexpr ::std::uintptr_t rva = 0x2153F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSubTrack"; using Fn = Fn_RemoveSubTrack; };
    ::System::Boolean RemoveSubTrack(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_REMOVESUBTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_REMOVESUBTRACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_RemoveClip { static constexpr ::std::uintptr_t rva = 0x215415D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveClip"; using Fn = Fn_RemoveClip; };
    ::System::Void RemoveClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_REMOVECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_REMOVECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEvaluationTime = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetEvaluationTime { static constexpr ::std::uintptr_t rva = 0x21528550u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetEvaluationTime"; using Fn = Fn_GetEvaluationTime; };
    ::System::Void GetEvaluationTime(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETEVALUATIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETEVALUATIONTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetEvaluationTime(::System::Double* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_GetSequenceTime = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetSequenceTime { static constexpr ::std::uintptr_t rva = 0x21528900u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetSequenceTime"; using Fn = Fn_GetSequenceTime; };
    ::System::Void GetSequenceTime(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETSEQUENCETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETSEQUENCETIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetSequenceTime(::System::Double* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_GatherProperties = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*);
    struct Hook_GatherProperties { static constexpr ::std::uintptr_t rva = 0x2154E580u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GatherProperties"; using Fn = Fn_GatherProperties; };
    ::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GATHERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GATHERPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetGameObjectBinding = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_GetGameObjectBinding { static constexpr ::std::uintptr_t rva = 0x21522550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectBinding"; using Fn = Fn_GetGameObjectBinding; };
    ::UnityEngine::GameObject* GetGameObjectBinding(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETGAMEOBJECTBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETGAMEOBJECTBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateClipType = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ValidateClipType { static constexpr ::std::uintptr_t rva = 0x2154A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateClipType"; using Fn = Fn_ValidateClipType; };
    ::System::Boolean ValidateClipType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_VALIDATECLIPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_VALIDATECLIPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0x21522600u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_UpdateDuration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDuration { static constexpr ::std::uintptr_t rva = 0x21549910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDuration"; using Fn = Fn_UpdateDuration; };
    ::System::Void UpdateDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UPDATEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UPDATEDURATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateItemsHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateItemsHash { static constexpr ::std::uintptr_t rva = 0x21525F70u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateItemsHash"; using Fn = Fn_CalculateItemsHash; };
    ::System::Int32 CalculateItemsHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CALCULATEITEMSHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CALCULATEITEMSHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateItemsHash() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_CreatePlayable_2 = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_CreatePlayable_2 { static constexpr ::std::uintptr_t rva = 0x2154F390u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable_2; };
    ::UnityEngine::Playables::Playable CreatePlayable_2(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CREATEPLAYABLE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable_2(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Timeline::TimelineClip* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_Invalidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invalidate { static constexpr ::std::uintptr_t rva = 0x21549350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invalidate"; using Fn = Fn_Invalidate; };
    ::System::Void Invalidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_INVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_INVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNotificationDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetNotificationDuration { static constexpr ::std::uintptr_t rva = 0x21528990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotificationDuration"; using Fn = Fn_GetNotificationDuration; };
    ::System::Double GetNotificationDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETNOTIFICATIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETNOTIFICATIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanCompileClips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompileClips { static constexpr ::std::uintptr_t rva = 0x21522150u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CanCompileClips"; using Fn = Fn_CanCompileClips; };
    ::System::Boolean CanCompileClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILECLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILECLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCompileClips() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_IsCompilable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCompilable { static constexpr ::std::uintptr_t rva = 0x21545C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompilable"; using Fn = Fn_IsCompilable; };
    ::System::Boolean IsCompilable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_ISCOMPILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_ISCOMPILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateChildTrackCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateChildTrackCache { static constexpr ::std::uintptr_t rva = 0x21549E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateChildTrackCache"; using Fn = Fn_UpdateChildTrackCache; };
    ::System::Void UpdateChildTrackCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_UPDATECHILDTRACKCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_UPDATECHILDTRACKCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Hash { static constexpr ::std::uintptr_t rva = 0x2154F7C0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "Hash"; using Fn = Fn_Hash; };
    ::System::Int32 Hash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_HASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_HASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Hash() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_GetClipsHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetClipsHash { static constexpr ::std::uintptr_t rva = 0x2154F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipsHash"; using Fn = Fn_GetClipsHash; };
    ::System::Int32 GetClipsHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETCLIPSHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETCLIPSHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnimationClipHash = ::System::Int32 (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_GetAnimationClipHash { static constexpr ::std::uintptr_t rva = 0x21525EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationClipHash"; using Fn = Fn_GetAnimationClipHash; };
    static ::System::Int32 GetAnimationClipHash(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_GETANIMATIONCLIPHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_GETANIMATIONCLIPHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasNotifications = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNotifications { static constexpr ::std::uintptr_t rva = 0x2154E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNotifications"; using Fn = Fn_HasNotifications; };
    ::System::Boolean HasNotifications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_HASNOTIFICATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_HASNOTIFICATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanCompileNotifications = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompileNotifications { static constexpr ::std::uintptr_t rva = 0x2154D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCompileNotifications"; using Fn = Fn_CanCompileNotifications; };
    ::System::Boolean CanCompileNotifications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILENOTIFICATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILENOTIFICATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanCompileClipsRecursive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompileClipsRecursive { static constexpr ::std::uintptr_t rva = 0x2154C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCompileClipsRecursive"; using Fn = Fn_CanCompileClipsRecursive; };
    ::System::Boolean CanCompileClipsRecursive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILECLIPSRECURSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_CANCOMPILECLIPSRECURSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackAsset) == 0xC8, "TrackAsset size mismatch");
static_assert(offsetof(TrackAsset, m_Version) == 0x18, "TrackAsset.m_Version offset mismatch");
static_assert(offsetof(TrackAsset, m_AnimClip) == 0x20, "TrackAsset.m_AnimClip offset mismatch");
static_assert(offsetof(TrackAsset, m_Toggled) == 0x28, "TrackAsset.m_Toggled offset mismatch");
static_assert(offsetof(TrackAsset, m_DeleteItemLocked) == 0x29, "TrackAsset.m_DeleteItemLocked offset mismatch");
static_assert(offsetof(TrackAsset, m_AddItemLocked) == 0x2A, "TrackAsset.m_AddItemLocked offset mismatch");
static_assert(offsetof(TrackAsset, m_DragTrackLocked) == 0x2B, "TrackAsset.m_DragTrackLocked offset mismatch");
static_assert(offsetof(TrackAsset, m_DeleteTrackLocked) == 0x2C, "TrackAsset.m_DeleteTrackLocked offset mismatch");
static_assert(offsetof(TrackAsset, m_AddTrackLocked) == 0x2D, "TrackAsset.m_AddTrackLocked offset mismatch");
static_assert(offsetof(TrackAsset, m_Locked) == 0x2E, "TrackAsset.m_Locked offset mismatch");
static_assert(offsetof(TrackAsset, m_Muted) == 0x2F, "TrackAsset.m_Muted offset mismatch");
static_assert(offsetof(TrackAsset, m_MutedByGender) == 0x30, "TrackAsset.m_MutedByGender offset mismatch");
static_assert(offsetof(TrackAsset, m_CustomPlayableFullTypename) == 0x38, "TrackAsset.m_CustomPlayableFullTypename offset mismatch");
static_assert(offsetof(TrackAsset, m_Curves) == 0x40, "TrackAsset.m_Curves offset mismatch");
static_assert(offsetof(TrackAsset, m_Parent) == 0x48, "TrackAsset.m_Parent offset mismatch");
static_assert(offsetof(TrackAsset, m_Children) == 0x50, "TrackAsset.m_Children offset mismatch");
static_assert(offsetof(TrackAsset, m_ItemsHash) == 0x58, "TrackAsset.m_ItemsHash offset mismatch");
static_assert(offsetof(TrackAsset, m_ClipsCache) == 0x60, "TrackAsset.m_ClipsCache offset mismatch");
static_assert(offsetof(TrackAsset, CharacterUniqueName) == 0x68, "TrackAsset.CharacterUniqueName offset mismatch");
static_assert(offsetof(TrackAsset, NodePath) == 0x70, "TrackAsset.NodePath offset mismatch");
static_assert(offsetof(TrackAsset, PlayableIndex) == 0x78, "TrackAsset.PlayableIndex offset mismatch");
static_assert(offsetof(TrackAsset, m_Start) == 0x80, "TrackAsset.m_Start offset mismatch");
static_assert(offsetof(TrackAsset, m_End) == 0x88, "TrackAsset.m_End offset mismatch");
static_assert(offsetof(TrackAsset, m_CacheSorted) == 0x90, "TrackAsset.m_CacheSorted offset mismatch");
static_assert(offsetof(TrackAsset, m_SupportsNotifications) == 0x91, "TrackAsset.m_SupportsNotifications offset mismatch");
static_assert(offsetof(TrackAsset, m_ChildTrackCache) == 0x98, "TrackAsset.m_ChildTrackCache offset mismatch");
static_assert(offsetof(TrackAsset, m_Clips) == 0xA0, "TrackAsset.m_Clips offset mismatch");
static_assert(offsetof(TrackAsset, m_Markers) == 0xA8, "TrackAsset.m_Markers offset mismatch");
static_assert(offsetof(TrackAsset, m_isTrackNameGUIReadOnly) == 0xC0, "TrackAsset.m_isTrackNameGUIReadOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
