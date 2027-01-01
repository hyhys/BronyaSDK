#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationLayerMixerPlayable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Timeline_197ECC/AnimationPlayableAsset__LoopMode.h"
#include "unitysdk/types/Unity_Timeline_197ECC/MatchTargetFields.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TimelineClip__ClipExtrapolation.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackOffset.h"

#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21529D40)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_USEUNIQUECHARACTERNAME_OFFSET UNITYSDK_OFFSET(0x21524940)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21524950)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21524970)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21524990)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x215249F0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x21524AE0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x21524B00)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_APPLYOFFSETS_OFFSET UNITYSDK_OFFSET(0x21524B20)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_APPLYOFFSETS_OFFSET UNITYSDK_OFFSET(0x21524B30)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_TRACKOFFSET_OFFSET UNITYSDK_OFFSET(0x21524B40)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_TRACKOFFSET_OFFSET UNITYSDK_OFFSET(0x21524B50)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_MATCHTARGETFIELDS_OFFSET UNITYSDK_OFFSET(0x21524B60)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_MATCHTARGETFIELDS_OFFSET UNITYSDK_OFFSET(0x21524B70)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIP_OFFSET UNITYSDK_OFFSET(0x21524BB0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIP_OFFSET UNITYSDK_OFFSET(0x21524BC0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPREMOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x21524BD0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPREMOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x21524BE0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_AVATARMASK_OFFSET UNITYSDK_OFFSET(0x21524BF0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_AVATARMASK_OFFSET UNITYSDK_OFFSET(0x21524C00)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_APPLYAVATARMASK_OFFSET UNITYSDK_OFFSET(0x21524C10)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_APPLYAVATARMASK_OFFSET UNITYSDK_OFFSET(0x21524C20)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CANCOMPILECLIPS_OFFSET UNITYSDK_OFFSET(0x21524C30)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0x21524CB0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INCLIPMODE_OFFSET UNITYSDK_OFFSET(0x21524D10)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0x21524E90)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0x21524EB0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x21524ED0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x21524F30)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETEULERANGLES_OFFSET UNITYSDK_OFFSET(0x21525020)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETEULERANGLES_OFFSET UNITYSDK_OFFSET(0x21525040)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPAPPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x21525060)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPAPPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x21525070)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPTIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x21525080)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPTIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x21525090)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPPREEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x215250A0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPPREEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x215250B0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPPOSTEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x215250C0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPPOSTEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x215250D0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPLOOP_OFFSET UNITYSDK_OFFSET(0x215250E0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPLOOP_OFFSET UNITYSDK_OFFSET(0x215250F0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_RESETOFFSETS_OFFSET UNITYSDK_OFFSET(0x21525100)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATECLIP_OFFSET UNITYSDK_OFFSET(0x21525150)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEINFINITECLIP_OFFSET UNITYSDK_OFFSET(0x21525470)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATERECORDABLECLIP_OFFSET UNITYSDK_OFFSET(0x21525720)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0x21525BA0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CALCULATEITEMSHASH_OFFSET UNITYSDK_OFFSET(0x21525D20)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_UPDATECLIPOFFSETS_OFFSET UNITYSDK_OFFSET(0x21525140)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_COMPILETRACKPLAYABLE_OFFSET UNITYSDK_OFFSET(0x21526090)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_CREATELAYERMIXER_OFFSET UNITYSDK_OFFSET(0x21526810)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET UNITYSDK_OFFSET(0x21526860)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONCREATECLIPPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x21526870)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEDEFAULTBLEND_OFFSET UNITYSDK_OFFSET(0x21528190)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ATTACHOFFSETPLAYABLE_OFFSET UNITYSDK_OFFSET(0x215281B0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_REQUIRESMOTIONXPLAYABLE_OFFSET UNITYSDK_OFFSET(0x215280C0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_USESABSOLUTEMOTION_OFFSET UNITYSDK_OFFSET(0x215281A0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_HASCONTROLLER_OFFSET UNITYSDK_OFFSET(0x21528420)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETBINDING_OFFSET UNITYSDK_OFFSET(0x21528300)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEGROUPMIXER_OFFSET UNITYSDK_OFFSET(0x21527CF0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEINFINITETRACKPLAYABLE_OFFSET UNITYSDK_OFFSET(0x21527D50)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_APPLYTRACKOFFSET_OFFSET UNITYSDK_OFFSET(0x21526650)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETEVALUATIONTIME_OFFSET UNITYSDK_OFFSET(0x215284F0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETSEQUENCETIME_OFFSET UNITYSDK_OFFSET(0x215287E0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ASSIGNANIMATIONCLIP_OFFSET UNITYSDK_OFFSET(0x215251F0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21528EC0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x21528ED0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETOFFSETMODE_OFFSET UNITYSDK_OFFSET(0x21527C90)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATESROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x215275D0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0x21529630)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0x21529650)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x21529670)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x215296D0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215297C0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215297E0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPPREEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x21529800)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPPREEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x21529810)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPPOSTEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x21529820)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPPOSTEXTRAPOLATION_OFFSET UNITYSDK_OFFSET(0x21529830)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONUPGRADEFROMVERSION_OFFSET UNITYSDK_OFFSET(0x21529840)

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40368u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InfiniteClipPreExtrapolation = 0xC8u;
    static constexpr ::std::size_t kField_m_InfiniteClipPostExtrapolation = 0xCCu;
    static constexpr ::std::size_t kField_m_InfiniteClipOffsetPosition = 0xD0u;
    static constexpr ::std::size_t kField_m_InfiniteClipOffsetEulerAngles = 0xDCu;
    static constexpr ::std::size_t kField_m_InfiniteClipTimeOffset = 0xE8u;
    static constexpr ::std::size_t kField_m_InfiniteClipRemoveOffset = 0xF0u;
    static constexpr ::std::size_t kField_m_InfiniteClipApplyFootIK = 0xF1u;
    static constexpr ::std::size_t kField_mInfiniteClipLoop = 0xF4u;
    static constexpr ::std::size_t kField_m_MatchTargetFields = 0xF8u;
    static constexpr ::std::size_t kField_m_Position = 0xFCu;
    static constexpr ::std::size_t kField_m_EulerAngles = 0x108u;
    static constexpr ::std::size_t kField_m_AvatarMask = 0x118u;
    static constexpr ::std::size_t kField_m_ApplyAvatarMask = 0x120u;
    static constexpr ::std::size_t kField_m_TrackOffset = 0x124u;
    static constexpr ::std::size_t kField_m_InfiniteClip = 0x128u;
    static constexpr ::std::size_t kField_m_OpenClipOffsetRotation = 0x130u;
    static constexpr ::std::size_t kField_m_Rotation = 0x140u;
    static constexpr ::std::size_t kField_m_ApplyOffsets = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21529D40u;
    static constexpr ::std::uintptr_t kRva_get_UseUniqueCharacterName = 0x21524940u;
    static constexpr int kSlot_get_UseUniqueCharacterName = 24;
    static constexpr ::std::uintptr_t kRva_get_position = 0x21524950u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x21524970u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x21524990u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x215249F0u;
    static constexpr ::std::uintptr_t kRva_get_eulerAngles = 0x21524AE0u;
    static constexpr ::std::uintptr_t kRva_set_eulerAngles = 0x21524B00u;
    static constexpr ::std::uintptr_t kRva_get_applyOffsets = 0x21524B20u;
    static constexpr ::std::uintptr_t kRva_set_applyOffsets = 0x21524B30u;
    static constexpr ::std::uintptr_t kRva_get_trackOffset = 0x21524B40u;
    static constexpr ::std::uintptr_t kRva_set_trackOffset = 0x21524B50u;
    static constexpr ::std::uintptr_t kRva_get_matchTargetFields = 0x21524B60u;
    static constexpr ::std::uintptr_t kRva_set_matchTargetFields = 0x21524B70u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClip = 0x21524BB0u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClip = 0x21524BC0u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipRemoveOffset = 0x21524BD0u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipRemoveOffset = 0x21524BE0u;
    static constexpr ::std::uintptr_t kRva_get_avatarMask = 0x21524BF0u;
    static constexpr ::std::uintptr_t kRva_set_avatarMask = 0x21524C00u;
    static constexpr ::std::uintptr_t kRva_get_applyAvatarMask = 0x21524C10u;
    static constexpr ::std::uintptr_t kRva_set_applyAvatarMask = 0x21524C20u;
    static constexpr ::std::uintptr_t kRva_CanCompileClips = 0x21524C30u;
    static constexpr int kSlot_CanCompileClips = 36;
    static constexpr ::std::uintptr_t kRva_get_outputs = 0x21524CB0u;
    static constexpr int kSlot_get_outputs = 8;
    static constexpr ::std::uintptr_t kRva_get_inClipMode = 0x21524D10u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipOffsetPosition = 0x21524E90u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipOffsetPosition = 0x21524EB0u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipOffsetRotation = 0x21524ED0u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipOffsetRotation = 0x21524F30u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipOffsetEulerAngles = 0x21525020u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipOffsetEulerAngles = 0x21525040u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipApplyFootIK = 0x21525060u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipApplyFootIK = 0x21525070u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipTimeOffset = 0x21525080u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipTimeOffset = 0x21525090u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipPreExtrapolation = 0x215250A0u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipPreExtrapolation = 0x215250B0u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipPostExtrapolation = 0x215250C0u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipPostExtrapolation = 0x215250D0u;
    static constexpr ::std::uintptr_t kRva_get_infiniteClipLoop = 0x215250E0u;
    static constexpr ::std::uintptr_t kRva_set_infiniteClipLoop = 0x215250F0u;
    static constexpr ::std::uintptr_t kRva_ResetOffsets = 0x21525100u;
    static constexpr ::std::uintptr_t kRva_CreateClip = 0x21525150u;
    static constexpr ::std::uintptr_t kRva_CreateInfiniteClip = 0x21525470u;
    static constexpr ::std::uintptr_t kRva_CreateRecordableClip = 0x21525720u;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0x21525BA0u;
    static constexpr int kSlot_OnCreateClip = 33;
    static constexpr ::std::uintptr_t kRva_CalculateItemsHash = 0x21525D20u;
    static constexpr int kSlot_CalculateItemsHash = 34;
    static constexpr ::std::uintptr_t kRva_UpdateClipOffsets = 0x21525140u;
    static constexpr ::std::uintptr_t kRva_CompileTrackPlayable = 0x21526090u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ILayerable_CreateLayerMixer = 0x21526810u;
    static constexpr int kSlot_UnityEngine_Timeline_ILayerable_CreateLayerMixer = 38;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = 0x21526860u;
    static constexpr int kSlot_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = 39;
    static constexpr ::std::uintptr_t kRva_OnCreateClipPlayableGraph = 0x21526870u;
    static constexpr int kSlot_OnCreateClipPlayableGraph = 29;
    static constexpr ::std::uintptr_t kRva_CreateDefaultBlend = 0x21528190u;
    static constexpr ::std::uintptr_t kRva_AttachOffsetPlayable = 0x215281B0u;
    static constexpr ::std::uintptr_t kRva_RequiresMotionXPlayable = 0x215280C0u;
    static constexpr ::std::uintptr_t kRva_UsesAbsoluteMotion = 0x215281A0u;
    static constexpr ::std::uintptr_t kRva_HasController = 0x21528420u;
    static constexpr ::std::uintptr_t kRva_GetBinding = 0x21528300u;
    static constexpr ::std::uintptr_t kRva_CreateGroupMixer = 0x21527CF0u;
    static constexpr ::std::uintptr_t kRva_CreateInfiniteTrackPlayable = 0x21527D50u;
    static constexpr ::std::uintptr_t kRva_ApplyTrackOffset = 0x21526650u;
    static constexpr ::std::uintptr_t kRva_GetEvaluationTime = 0x215284F0u;
    static constexpr int kSlot_GetEvaluationTime = 30;
    static constexpr ::std::uintptr_t kRva_GetSequenceTime = 0x215287E0u;
    static constexpr int kSlot_GetSequenceTime = 31;
    static constexpr ::std::uintptr_t kRva_AssignAnimationClip = 0x215251F0u;
    static constexpr ::std::uintptr_t kRva_GatherProperties = 0x21528EC0u;
    static constexpr int kSlot_GatherProperties = 32;
    static constexpr ::std::uintptr_t kRva_GetAnimationClips = 0x21528ED0u;
    static constexpr ::std::uintptr_t kRva_GetOffsetMode = 0x21527C90u;
    static constexpr ::std::uintptr_t kRva_AnimatesRootTransform = 0x215275D0u;
    static constexpr ::std::uintptr_t kRva_get_openClipOffsetPosition = 0x21529630u;
    static constexpr ::std::uintptr_t kRva_set_openClipOffsetPosition = 0x21529650u;
    static constexpr ::std::uintptr_t kRva_get_openClipOffsetRotation = 0x21529670u;
    static constexpr ::std::uintptr_t kRva_set_openClipOffsetRotation = 0x215296D0u;
    static constexpr ::std::uintptr_t kRva_get_openClipOffsetEulerAngles = 0x215297C0u;
    static constexpr ::std::uintptr_t kRva_set_openClipOffsetEulerAngles = 0x215297E0u;
    static constexpr ::std::uintptr_t kRva_get_openClipPreExtrapolation = 0x21529800u;
    static constexpr ::std::uintptr_t kRva_set_openClipPreExtrapolation = 0x21529810u;
    static constexpr ::std::uintptr_t kRva_get_openClipPostExtrapolation = 0x21529820u;
    static constexpr ::std::uintptr_t kRva_set_openClipPostExtrapolation = 0x21529830u;
    static constexpr ::std::uintptr_t kRva_OnUpgradeFromVersion = 0x21529840u;
    static constexpr int kSlot_OnUpgradeFromVersion = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationTrack_TypeDefinitionIndex = 40368u;
#pragma pack(push, 1)
class AnimationTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    using AnimationTrackUpgrade = ::UnityEngine::Timeline::AnimationTrack__AnimationTrackUpgrade;
    using _get_outputs_d_u_51 = ::UnityEngine::Timeline::AnimationTrack___get_outputs_d_u_51;
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation m_InfiniteClipPreExtrapolation; // 0xC8
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation m_InfiniteClipPostExtrapolation; // 0xCC
    ::UnityEngine::Vector3 m_InfiniteClipOffsetPosition; // 0xD0
    ::UnityEngine::Vector3 m_InfiniteClipOffsetEulerAngles; // 0xDC
    ::System::Double m_InfiniteClipTimeOffset; // 0xE8
    ::System::Boolean m_InfiniteClipRemoveOffset; // 0xF0
    ::System::Boolean m_InfiniteClipApplyFootIK; // 0xF1
    ::std::uint8_t _pad_0xF2[0x2];
    ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode mInfiniteClipLoop; // 0xF4
    ::UnityEngine::Timeline::MatchTargetFields m_MatchTargetFields; // 0xF8
    ::UnityEngine::Vector3 m_Position; // 0xFC
    ::UnityEngine::Vector3 m_EulerAngles; // 0x108
    ::std::uint8_t _pad_0x114[0x4];
    ::UnityEngine::AvatarMask* m_AvatarMask; // 0x118
    ::System::Boolean m_ApplyAvatarMask; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::UnityEngine::Timeline::TrackOffset m_TrackOffset; // 0x124
    ::UnityEngine::AnimationClip* m_InfiniteClip; // 0x128
    ::UnityEngine::Quaternion m_OpenClipOffsetRotation; // 0x130
    ::UnityEngine::Quaternion m_Rotation; // 0x140
    ::System::Boolean m_ApplyOffsets; // 0x150
    ::std::uint8_t _tail_pad_0x151[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21529D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseUniqueCharacterName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUniqueCharacterName { static constexpr ::std::uintptr_t rva = 0x21524940u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_UseUniqueCharacterName"; using Fn = Fn_get_UseUniqueCharacterName; };
    ::System::Boolean get_UseUniqueCharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_USEUNIQUECHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_USEUNIQUECHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseUniqueCharacterName() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x21524950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x21524970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x21524990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x215249F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eulerAngles { static constexpr ::std::uintptr_t rva = 0x21524AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eulerAngles"; using Fn = Fn_get_eulerAngles; };
    ::UnityEngine::Vector3 get_eulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_EULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_EULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_eulerAngles { static constexpr ::std::uintptr_t rva = 0x21524B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eulerAngles"; using Fn = Fn_set_eulerAngles; };
    ::System::Void set_eulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_EULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_EULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyOffsets = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyOffsets { static constexpr ::std::uintptr_t rva = 0x21524B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyOffsets"; using Fn = Fn_get_applyOffsets; };
    ::System::Boolean get_applyOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_APPLYOFFSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_APPLYOFFSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyOffsets = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyOffsets { static constexpr ::std::uintptr_t rva = 0x21524B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyOffsets"; using Fn = Fn_set_applyOffsets; };
    ::System::Void set_applyOffsets(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_APPLYOFFSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_APPLYOFFSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_trackOffset = ::UnityEngine::Timeline::TrackOffset (*)(void*, const ::MethodInfo*);
    struct Hook_get_trackOffset { static constexpr ::std::uintptr_t rva = 0x21524B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trackOffset"; using Fn = Fn_get_trackOffset; };
    ::UnityEngine::Timeline::TrackOffset get_trackOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_TRACKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackOffset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_TRACKOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_trackOffset = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackOffset, const ::MethodInfo*);
    struct Hook_set_trackOffset { static constexpr ::std::uintptr_t rva = 0x21524B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_trackOffset"; using Fn = Fn_set_trackOffset; };
    ::System::Void set_trackOffset(::UnityEngine::Timeline::TrackOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_TRACKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_TRACKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_matchTargetFields = ::UnityEngine::Timeline::MatchTargetFields (*)(void*, const ::MethodInfo*);
    struct Hook_get_matchTargetFields { static constexpr ::std::uintptr_t rva = 0x21524B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matchTargetFields"; using Fn = Fn_get_matchTargetFields; };
    ::UnityEngine::Timeline::MatchTargetFields get_matchTargetFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_MATCHTARGETFIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_MATCHTARGETFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_matchTargetFields = ::System::Void (*)(void*, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*);
    struct Hook_set_matchTargetFields { static constexpr ::std::uintptr_t rva = 0x21524B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_matchTargetFields"; using Fn = Fn_set_matchTargetFields; };
    ::System::Void set_matchTargetFields(::UnityEngine::Timeline::MatchTargetFields a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_MATCHTARGETFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_MATCHTARGETFIELDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClip { static constexpr ::std::uintptr_t rva = 0x21524BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClip"; using Fn = Fn_get_infiniteClip; };
    ::UnityEngine::AnimationClip* get_infiniteClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_set_infiniteClip { static constexpr ::std::uintptr_t rva = 0x21524BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClip"; using Fn = Fn_set_infiniteClip; };
    ::System::Void set_infiniteClip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipRemoveOffset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipRemoveOffset { static constexpr ::std::uintptr_t rva = 0x21524BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipRemoveOffset"; using Fn = Fn_get_infiniteClipRemoveOffset; };
    ::System::Boolean get_infiniteClipRemoveOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPREMOVEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPREMOVEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipRemoveOffset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_infiniteClipRemoveOffset { static constexpr ::std::uintptr_t rva = 0x21524BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipRemoveOffset"; using Fn = Fn_set_infiniteClipRemoveOffset; };
    ::System::Void set_infiniteClipRemoveOffset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPREMOVEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPREMOVEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_avatarMask = ::UnityEngine::AvatarMask* (*)(void*, const ::MethodInfo*);
    struct Hook_get_avatarMask { static constexpr ::std::uintptr_t rva = 0x21524BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_avatarMask"; using Fn = Fn_get_avatarMask; };
    ::UnityEngine::AvatarMask* get_avatarMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_AVATARMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AvatarMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_AVATARMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_avatarMask = ::System::Void (*)(void*, ::UnityEngine::AvatarMask*, const ::MethodInfo*);
    struct Hook_set_avatarMask { static constexpr ::std::uintptr_t rva = 0x21524C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_avatarMask"; using Fn = Fn_set_avatarMask; };
    ::System::Void set_avatarMask(::UnityEngine::AvatarMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_AVATARMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_AVATARMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyAvatarMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyAvatarMask { static constexpr ::std::uintptr_t rva = 0x21524C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyAvatarMask"; using Fn = Fn_get_applyAvatarMask; };
    ::System::Boolean get_applyAvatarMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_APPLYAVATARMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_APPLYAVATARMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyAvatarMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyAvatarMask { static constexpr ::std::uintptr_t rva = 0x21524C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyAvatarMask"; using Fn = Fn_set_applyAvatarMask; };
    ::System::Void set_applyAvatarMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_APPLYAVATARMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_APPLYAVATARMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanCompileClips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompileClips { static constexpr ::std::uintptr_t rva = 0x21524C30u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CanCompileClips"; using Fn = Fn_CanCompileClips; };
    ::System::Boolean CanCompileClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CANCOMPILECLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CANCOMPILECLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCompileClips() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_outputs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputs { static constexpr ::std::uintptr_t rva = 0x21524CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_outputs"; using Fn = Fn_get_outputs; };
    ::Il2CppObject* get_outputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OUTPUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OUTPUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_outputs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_inClipMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_inClipMode { static constexpr ::std::uintptr_t rva = 0x21524D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inClipMode"; using Fn = Fn_get_inClipMode; };
    ::System::Boolean get_inClipMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INCLIPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INCLIPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_infiniteClipOffsetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipOffsetPosition { static constexpr ::std::uintptr_t rva = 0x21524E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipOffsetPosition"; using Fn = Fn_get_infiniteClipOffsetPosition; };
    ::UnityEngine::Vector3 get_infiniteClipOffsetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipOffsetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_infiniteClipOffsetPosition { static constexpr ::std::uintptr_t rva = 0x21524EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipOffsetPosition"; using Fn = Fn_set_infiniteClipOffsetPosition; };
    ::System::Void set_infiniteClipOffsetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipOffsetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipOffsetRotation { static constexpr ::std::uintptr_t rva = 0x21524ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipOffsetRotation"; using Fn = Fn_get_infiniteClipOffsetRotation; };
    ::UnityEngine::Quaternion get_infiniteClipOffsetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipOffsetRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_infiniteClipOffsetRotation { static constexpr ::std::uintptr_t rva = 0x21524F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipOffsetRotation"; using Fn = Fn_set_infiniteClipOffsetRotation; };
    ::System::Void set_infiniteClipOffsetRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipOffsetEulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipOffsetEulerAngles { static constexpr ::std::uintptr_t rva = 0x21525020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipOffsetEulerAngles"; using Fn = Fn_get_infiniteClipOffsetEulerAngles; };
    ::UnityEngine::Vector3 get_infiniteClipOffsetEulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETEULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPOFFSETEULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipOffsetEulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_infiniteClipOffsetEulerAngles { static constexpr ::std::uintptr_t rva = 0x21525040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipOffsetEulerAngles"; using Fn = Fn_set_infiniteClipOffsetEulerAngles; };
    ::System::Void set_infiniteClipOffsetEulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETEULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPOFFSETEULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipApplyFootIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipApplyFootIK { static constexpr ::std::uintptr_t rva = 0x21525060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipApplyFootIK"; using Fn = Fn_get_infiniteClipApplyFootIK; };
    ::System::Boolean get_infiniteClipApplyFootIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPAPPLYFOOTIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPAPPLYFOOTIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipApplyFootIK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_infiniteClipApplyFootIK { static constexpr ::std::uintptr_t rva = 0x21525070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipApplyFootIK"; using Fn = Fn_set_infiniteClipApplyFootIK; };
    ::System::Void set_infiniteClipApplyFootIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPAPPLYFOOTIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPAPPLYFOOTIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipTimeOffset = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipTimeOffset { static constexpr ::std::uintptr_t rva = 0x21525080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipTimeOffset"; using Fn = Fn_get_infiniteClipTimeOffset; };
    ::System::Double get_infiniteClipTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPTIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPTIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipTimeOffset = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_infiniteClipTimeOffset { static constexpr ::std::uintptr_t rva = 0x21525090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipTimeOffset"; using Fn = Fn_set_infiniteClipTimeOffset; };
    ::System::Void set_infiniteClipTimeOffset(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPTIMEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPTIMEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipPreExtrapolation = ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipPreExtrapolation { static constexpr ::std::uintptr_t rva = 0x215250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipPreExtrapolation"; using Fn = Fn_get_infiniteClipPreExtrapolation; };
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation get_infiniteClipPreExtrapolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPPREEXTRAPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPPREEXTRAPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipPreExtrapolation = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*);
    struct Hook_set_infiniteClipPreExtrapolation { static constexpr ::std::uintptr_t rva = 0x215250B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipPreExtrapolation"; using Fn = Fn_set_infiniteClipPreExtrapolation; };
    ::System::Void set_infiniteClipPreExtrapolation(::UnityEngine::Timeline::TimelineClip__ClipExtrapolation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPPREEXTRAPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPPREEXTRAPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipPostExtrapolation = ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipPostExtrapolation { static constexpr ::std::uintptr_t rva = 0x215250C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipPostExtrapolation"; using Fn = Fn_get_infiniteClipPostExtrapolation; };
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation get_infiniteClipPostExtrapolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPPOSTEXTRAPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPPOSTEXTRAPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipPostExtrapolation = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*);
    struct Hook_set_infiniteClipPostExtrapolation { static constexpr ::std::uintptr_t rva = 0x215250D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipPostExtrapolation"; using Fn = Fn_set_infiniteClipPostExtrapolation; };
    ::System::Void set_infiniteClipPostExtrapolation(::UnityEngine::Timeline::TimelineClip__ClipExtrapolation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPPOSTEXTRAPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPPOSTEXTRAPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_infiniteClipLoop = ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_infiniteClipLoop { static constexpr ::std::uintptr_t rva = 0x215250E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_infiniteClipLoop"; using Fn = Fn_get_infiniteClipLoop; };
    ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode get_infiniteClipLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_INFINITECLIPLOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_infiniteClipLoop = ::System::Void (*)(void*, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode, const ::MethodInfo*);
    struct Hook_set_infiniteClipLoop { static constexpr ::std::uintptr_t rva = 0x215250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_infiniteClipLoop"; using Fn = Fn_set_infiniteClipLoop; };
    ::System::Void set_infiniteClipLoop(::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_INFINITECLIPLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetOffsets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOffsets { static constexpr ::std::uintptr_t rva = 0x21525100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOffsets"; using Fn = Fn_ResetOffsets; };
    ::System::Void ResetOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_RESETOFFSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_RESETOFFSETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateClip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_CreateClip { static constexpr ::std::uintptr_t rva = 0x21525150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClip"; using Fn = Fn_CreateClip; };
    ::UnityEngine::Timeline::TimelineClip* CreateClip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATECLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATECLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInfiniteClip = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateInfiniteClip { static constexpr ::std::uintptr_t rva = 0x21525470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInfiniteClip"; using Fn = Fn_CreateInfiniteClip; };
    ::System::Void CreateInfiniteClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEINFINITECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEINFINITECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRecordableClip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateRecordableClip { static constexpr ::std::uintptr_t rva = 0x21525720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRecordableClip"; using Fn = Fn_CreateRecordableClip; };
    ::UnityEngine::Timeline::TimelineClip* CreateRecordableClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATERECORDABLECLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATERECORDABLECLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0x21525BA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_CalculateItemsHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateItemsHash { static constexpr ::std::uintptr_t rva = 0x21525D20u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateItemsHash"; using Fn = Fn_CalculateItemsHash; };
    ::System::Int32 CalculateItemsHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CALCULATEITEMSHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CALCULATEITEMSHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateItemsHash() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_UpdateClipOffsets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateClipOffsets { static constexpr ::std::uintptr_t rva = 0x21525140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateClipOffsets"; using Fn = Fn_UpdateClipOffsets; };
    ::System::Void UpdateClipOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_UPDATECLIPOFFSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_UPDATECLIPOFFSETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompileTrackPlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*);
    struct Hook_CompileTrackPlayable { static constexpr ::std::uintptr_t rva = 0x21526090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileTrackPlayable"; using Fn = Fn_CompileTrackPlayable; };
    ::UnityEngine::Playables::Playable CompileTrackPlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Timeline::TrackAsset* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, ::UnityEngine::Timeline::AppliedOffsetMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_COMPILETRACKPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_COMPILETRACKPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ILayerable_CreateLayerMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ILayerable_CreateLayerMixer { static constexpr ::std::uintptr_t rva = 0x21526810u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UnityEngine.Timeline.ILayerable.CreateLayerMixer"; using Fn = Fn_UnityEngine_Timeline_ILayerable_CreateLayerMixer; };
    ::UnityEngine::Playables::Playable UnityEngine_Timeline_ILayerable_CreateLayerMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_CREATELAYERMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_CREATELAYERMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_UnityEngine_Timeline_ILayerable_CreateLayerMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3);
    }
    using Fn_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands { static constexpr ::std::uintptr_t rva = 0x21526860u; static constexpr int slot = 39; static constexpr ::std::string_view name = "UnityEngine.Timeline.ILayerable.ShowDefaultLayeredTrackCommands"; using Fn = Fn_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands; };
    ::System::Boolean UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_UNITYENGINE_TIMELINE_ILAYERABLE_SHOWDEFAULTLAYEREDTRACKCOMMANDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_Timeline_ILayerable_ShowDefaultLayeredTrackCommands() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnCreateClipPlayableGraph = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreateClipPlayableGraph { static constexpr ::std::uintptr_t rva = 0x21526870u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnCreateClipPlayableGraph"; using Fn = Fn_OnCreateClipPlayableGraph; };
    ::UnityEngine::Playables::Playable OnCreateClipPlayableGraph(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONCREATECLIPPLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONCREATECLIPPLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_OnCreateClipPlayableGraph(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_CreateDefaultBlend = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDefaultBlend { static constexpr ::std::uintptr_t rva = 0x21528190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultBlend"; using Fn = Fn_CreateDefaultBlend; };
    ::UnityEngine::Playables::Playable CreateDefaultBlend(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Playables::Playable a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEDEFAULTBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Playables::Playable, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEDEFAULTBLEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AttachOffsetPlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AttachOffsetPlayable { static constexpr ::std::uintptr_t rva = 0x215281B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachOffsetPlayable"; using Fn = Fn_AttachOffsetPlayable; };
    ::UnityEngine::Playables::Playable AttachOffsetPlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ATTACHOFFSETPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ATTACHOFFSETPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequiresMotionXPlayable = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::AppliedOffsetMode, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RequiresMotionXPlayable { static constexpr ::std::uintptr_t rva = 0x215280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresMotionXPlayable"; using Fn = Fn_RequiresMotionXPlayable; };
    ::System::Boolean RequiresMotionXPlayable(::UnityEngine::Timeline::AppliedOffsetMode a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_REQUIRESMOTIONXPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::AppliedOffsetMode, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_REQUIRESMOTIONXPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UsesAbsoluteMotion = ::System::Boolean (*)(::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*);
    struct Hook_UsesAbsoluteMotion { static constexpr ::std::uintptr_t rva = 0x215281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsesAbsoluteMotion"; using Fn = Fn_UsesAbsoluteMotion; };
    static ::System::Boolean UsesAbsoluteMotion(::UnityEngine::Timeline::AppliedOffsetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_USESABSOLUTEMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_USESABSOLUTEMOTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasController = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HasController { static constexpr ::std::uintptr_t rva = 0x21528420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasController"; using Fn = Fn_HasController; };
    ::System::Boolean HasController(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_HASCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_HASCONTROLLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBinding = ::UnityEngine::Animator* (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_GetBinding { static constexpr ::std::uintptr_t rva = 0x21528300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBinding"; using Fn = Fn_GetBinding; };
    ::UnityEngine::Animator* GetBinding(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGroupMixer = ::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateGroupMixer { static constexpr ::std::uintptr_t rva = 0x21527CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGroupMixer"; using Fn = Fn_CreateGroupMixer; };
    static ::UnityEngine::Animations::AnimationLayerMixerPlayable CreateGroupMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEGROUPMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEGROUPMIXER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateInfiniteTrackPlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*);
    struct Hook_CreateInfiniteTrackPlayable { static constexpr ::std::uintptr_t rva = 0x21527D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInfiniteTrackPlayable"; using Fn = Fn_CreateInfiniteTrackPlayable; };
    ::UnityEngine::Playables::Playable CreateInfiniteTrackPlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::UnityEngine::Timeline::AppliedOffsetMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEINFINITETRACKPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::Il2CppObject*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_CREATEINFINITETRACKPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyTrackOffset = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*);
    struct Hook_ApplyTrackOffset { static constexpr ::std::uintptr_t rva = 0x21526650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTrackOffset"; using Fn = Fn_ApplyTrackOffset; };
    ::UnityEngine::Playables::Playable ApplyTrackOffset(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::GameObject* a3, ::UnityEngine::Timeline::AppliedOffsetMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_APPLYTRACKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_APPLYTRACKOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEvaluationTime = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetEvaluationTime { static constexpr ::std::uintptr_t rva = 0x215284F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetEvaluationTime"; using Fn = Fn_GetEvaluationTime; };
    ::System::Void GetEvaluationTime(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETEVALUATIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETEVALUATIONTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetEvaluationTime(::System::Double* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_GetSequenceTime = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetSequenceTime { static constexpr ::std::uintptr_t rva = 0x215287E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetSequenceTime"; using Fn = Fn_GetSequenceTime; };
    ::System::Void GetSequenceTime(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETSEQUENCETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETSEQUENCETIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetSequenceTime(::System::Double* a1, ::System::Double* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_AssignAnimationClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_AssignAnimationClip { static constexpr ::std::uintptr_t rva = 0x215251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignAnimationClip"; using Fn = Fn_AssignAnimationClip; };
    ::System::Void AssignAnimationClip(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ASSIGNANIMATIONCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ASSIGNANIMATIONCLIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GatherProperties = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*);
    struct Hook_GatherProperties { static constexpr ::std::uintptr_t rva = 0x21528EC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GatherProperties"; using Fn = Fn_GatherProperties; };
    ::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GATHERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GATHERPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetAnimationClips = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::AnimationClip*>*, const ::MethodInfo*);
    struct Hook_GetAnimationClips { static constexpr ::std::uintptr_t rva = 0x21528ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationClips"; using Fn = Fn_GetAnimationClips; };
    ::System::Void GetAnimationClips(::Il2CppList<::UnityEngine::AnimationClip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETANIMATIONCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::AnimationClip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETANIMATIONCLIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOffsetMode = ::UnityEngine::Timeline::AppliedOffsetMode (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOffsetMode { static constexpr ::std::uintptr_t rva = 0x21527C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOffsetMode"; using Fn = Fn_GetOffsetMode; };
    ::UnityEngine::Timeline::AppliedOffsetMode GetOffsetMode(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETOFFSETMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::AppliedOffsetMode (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GETOFFSETMODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AnimatesRootTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnimatesRootTransform { static constexpr ::std::uintptr_t rva = 0x215275D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimatesRootTransform"; using Fn = Fn_AnimatesRootTransform; };
    ::System::Boolean AnimatesRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATESROOTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATESROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_openClipOffsetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_openClipOffsetPosition { static constexpr ::std::uintptr_t rva = 0x21529630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_openClipOffsetPosition"; using Fn = Fn_get_openClipOffsetPosition; };
    ::UnityEngine::Vector3 get_openClipOffsetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_openClipOffsetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_openClipOffsetPosition { static constexpr ::std::uintptr_t rva = 0x21529650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_openClipOffsetPosition"; using Fn = Fn_set_openClipOffsetPosition; };
    ::System::Void set_openClipOffsetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_openClipOffsetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_openClipOffsetRotation { static constexpr ::std::uintptr_t rva = 0x21529670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_openClipOffsetRotation"; using Fn = Fn_get_openClipOffsetRotation; };
    ::UnityEngine::Quaternion get_openClipOffsetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_openClipOffsetRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_openClipOffsetRotation { static constexpr ::std::uintptr_t rva = 0x215296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_openClipOffsetRotation"; using Fn = Fn_set_openClipOffsetRotation; };
    ::System::Void set_openClipOffsetRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_openClipOffsetEulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_openClipOffsetEulerAngles { static constexpr ::std::uintptr_t rva = 0x215297C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_openClipOffsetEulerAngles"; using Fn = Fn_get_openClipOffsetEulerAngles; };
    ::UnityEngine::Vector3 get_openClipOffsetEulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETEULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPOFFSETEULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_openClipOffsetEulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_openClipOffsetEulerAngles { static constexpr ::std::uintptr_t rva = 0x215297E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_openClipOffsetEulerAngles"; using Fn = Fn_set_openClipOffsetEulerAngles; };
    ::System::Void set_openClipOffsetEulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETEULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPOFFSETEULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_openClipPreExtrapolation = ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*);
    struct Hook_get_openClipPreExtrapolation { static constexpr ::std::uintptr_t rva = 0x21529800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_openClipPreExtrapolation"; using Fn = Fn_get_openClipPreExtrapolation; };
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation get_openClipPreExtrapolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPPREEXTRAPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPPREEXTRAPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_openClipPreExtrapolation = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*);
    struct Hook_set_openClipPreExtrapolation { static constexpr ::std::uintptr_t rva = 0x21529810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_openClipPreExtrapolation"; using Fn = Fn_set_openClipPreExtrapolation; };
    ::System::Void set_openClipPreExtrapolation(::UnityEngine::Timeline::TimelineClip__ClipExtrapolation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPPREEXTRAPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPPREEXTRAPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_openClipPostExtrapolation = ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*);
    struct Hook_get_openClipPostExtrapolation { static constexpr ::std::uintptr_t rva = 0x21529820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_openClipPostExtrapolation"; using Fn = Fn_get_openClipPostExtrapolation; };
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation get_openClipPostExtrapolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPPOSTEXTRAPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip__ClipExtrapolation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_GET_OPENCLIPPOSTEXTRAPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_openClipPostExtrapolation = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*);
    struct Hook_set_openClipPostExtrapolation { static constexpr ::std::uintptr_t rva = 0x21529830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_openClipPostExtrapolation"; using Fn = Fn_set_openClipPostExtrapolation; };
    ::System::Void set_openClipPostExtrapolation(::UnityEngine::Timeline::TimelineClip__ClipExtrapolation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPPOSTEXTRAPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_SET_OPENCLIPPOSTEXTRAPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpgradeFromVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnUpgradeFromVersion { static constexpr ::std::uintptr_t rva = 0x21529840u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnUpgradeFromVersion"; using Fn = Fn_OnUpgradeFromVersion; };
    ::System::Void OnUpgradeFromVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONUPGRADEFROMVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ONUPGRADEFROMVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpgradeFromVersion(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationTrack) == 0x158, "AnimationTrack size mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipPreExtrapolation) == 0xC8, "AnimationTrack.m_InfiniteClipPreExtrapolation offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipPostExtrapolation) == 0xCC, "AnimationTrack.m_InfiniteClipPostExtrapolation offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipOffsetPosition) == 0xD0, "AnimationTrack.m_InfiniteClipOffsetPosition offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipOffsetEulerAngles) == 0xDC, "AnimationTrack.m_InfiniteClipOffsetEulerAngles offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipTimeOffset) == 0xE8, "AnimationTrack.m_InfiniteClipTimeOffset offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipRemoveOffset) == 0xF0, "AnimationTrack.m_InfiniteClipRemoveOffset offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClipApplyFootIK) == 0xF1, "AnimationTrack.m_InfiniteClipApplyFootIK offset mismatch");
static_assert(offsetof(AnimationTrack, mInfiniteClipLoop) == 0xF4, "AnimationTrack.mInfiniteClipLoop offset mismatch");
static_assert(offsetof(AnimationTrack, m_MatchTargetFields) == 0xF8, "AnimationTrack.m_MatchTargetFields offset mismatch");
static_assert(offsetof(AnimationTrack, m_Position) == 0xFC, "AnimationTrack.m_Position offset mismatch");
static_assert(offsetof(AnimationTrack, m_EulerAngles) == 0x108, "AnimationTrack.m_EulerAngles offset mismatch");
static_assert(offsetof(AnimationTrack, m_AvatarMask) == 0x118, "AnimationTrack.m_AvatarMask offset mismatch");
static_assert(offsetof(AnimationTrack, m_ApplyAvatarMask) == 0x120, "AnimationTrack.m_ApplyAvatarMask offset mismatch");
static_assert(offsetof(AnimationTrack, m_TrackOffset) == 0x124, "AnimationTrack.m_TrackOffset offset mismatch");
static_assert(offsetof(AnimationTrack, m_InfiniteClip) == 0x128, "AnimationTrack.m_InfiniteClip offset mismatch");
static_assert(offsetof(AnimationTrack, m_OpenClipOffsetRotation) == 0x130, "AnimationTrack.m_OpenClipOffsetRotation offset mismatch");
static_assert(offsetof(AnimationTrack, m_Rotation) == 0x140, "AnimationTrack.m_Rotation offset mismatch");
static_assert(offsetof(AnimationTrack, m_ApplyOffsets) == 0x150, "AnimationTrack.m_ApplyOffsets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
