#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4A440)
#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_EFFECTPREFAB_OFFSET UNITYSDK_OFFSET(0xFE4A350)
#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_SET_EFFECTPREFAB_OFFSET UNITYSDK_OFFSET(0xFE4A360)
#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE4A370)
#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_PARENTTRACK_OFFSET UNITYSDK_OFFSET(0xFE4A380)
#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_SET_PARENTTRACK_OFFSET UNITYSDK_OFFSET(0xFE4A390)
#define RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE4A3A0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50595u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__effectPrefab_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_effectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_DestroyOnClipEnd = 0x30u;
    static constexpr ::std::size_t kField_UseEffectPluginFollow = 0x31u;
    static constexpr ::std::size_t kField_offsetPosition = 0x34u;
    static constexpr ::std::size_t kField_offsetRotation = 0x40u;
    static constexpr ::std::size_t kField_offsetScale = 0x4Cu;
    static constexpr ::std::size_t kField_ignoreTargetRotation = 0x50u;
    static constexpr ::std::size_t kField_ignoreTargetScale = 0x51u;
    static constexpr ::std::size_t kField_onlyFirstFrame = 0x52u;
    static constexpr ::std::size_t kField_effectScaleOffset = 0x54u;
    static constexpr ::std::size_t kField_UseMonoEffectAttach = 0x58u;
    static constexpr ::std::size_t kField_character = 0x60u;
    static constexpr ::std::size_t kField_TargetEntity = 0x80u;
    static constexpr ::std::size_t kField_CastEntity = 0x88u;
    static constexpr ::std::size_t kField_useFixedRandomSeed = 0x90u;
    static constexpr ::std::size_t kField_randomSeed = 0x94u;
    static constexpr ::std::size_t kField_SkipFadeIn = 0x98u;
    static constexpr ::std::size_t kField_MuteAudio = 0x99u;
    static constexpr ::std::size_t kField__parentTrack_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4A440u;
    static constexpr ::std::uintptr_t kRva_get_effectPrefab = 0xFE4A350u;
    static constexpr ::std::uintptr_t kRva_set_effectPrefab = 0xFE4A360u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE4A370u;
    static constexpr int kSlot_get_clipCaps = 10;
    static constexpr ::std::uintptr_t kRva_get_parentTrack = 0xFE4A380u;
    static constexpr ::std::uintptr_t kRva_set_parentTrack = 0xFE4A390u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE4A3A0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXTimelineClip_TypeDefinitionIndex = 50595u;
#pragma pack(push, 1)
class VFXTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::UnityEngine::GameObject* _effectPrefab_k_u_BackingField; // 0x18
    ::System::String* effectPath; // 0x20
    ::System::String* UniqueName; // 0x28
    ::System::Boolean DestroyOnClipEnd; // 0x30
    ::System::Boolean UseEffectPluginFollow; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::UnityEngine::Vector3 offsetPosition; // 0x34
    ::UnityEngine::Vector3 offsetRotation; // 0x40
    ::System::Single offsetScale; // 0x4C
    ::System::Boolean ignoreTargetRotation; // 0x50
    ::System::Boolean ignoreTargetScale; // 0x51
    ::System::Boolean onlyFirstFrame; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::System::Single effectScaleOffset; // 0x54
    ::System::Boolean UseMonoEffectAttach; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::std::uint8_t character[0x20]; // 0x60 (opaque: RPGTools.Timeline.TimelineExposedReference)
    ::System::String* TargetEntity; // 0x80
    ::System::String* CastEntity; // 0x88
    ::System::Boolean useFixedRandomSeed; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::UInt32 randomSeed; // 0x94
    ::System::Boolean SkipFadeIn; // 0x98
    ::System::Boolean MuteAudio; // 0x99
    ::std::uint8_t _pad_0x9A[0x6];
    ::UnityEngine::Timeline::TrackAsset* _parentTrack_k_u_BackingField; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_effectPrefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectPrefab { static constexpr ::std::uintptr_t rva = 0xFE4A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectPrefab"; using Fn = Fn_get_effectPrefab; };
    ::UnityEngine::GameObject* get_effectPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_EFFECTPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_EFFECTPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_effectPrefab = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_effectPrefab { static constexpr ::std::uintptr_t rva = 0xFE4A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_effectPrefab"; using Fn = Fn_set_effectPrefab; };
    ::System::Void set_effectPrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_SET_EFFECTPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_SET_EFFECTPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE4A370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_parentTrack = ::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parentTrack { static constexpr ::std::uintptr_t rva = 0xFE4A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parentTrack"; using Fn = Fn_get_parentTrack; };
    ::UnityEngine::Timeline::TrackAsset* get_parentTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_PARENTTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_GET_PARENTTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parentTrack = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_set_parentTrack { static constexpr ::std::uintptr_t rva = 0xFE4A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parentTrack"; using Fn = Fn_set_parentTrack; };
    ::System::Void set_parentTrack(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_SET_PARENTTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_SET_PARENTTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE4A3A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXTIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXTimelineClip) == 0xA8, "VFXTimelineClip size mismatch");
static_assert(offsetof(VFXTimelineClip, _effectPrefab_k_u_BackingField) == 0x18, "VFXTimelineClip._effectPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(VFXTimelineClip, effectPath) == 0x20, "VFXTimelineClip.effectPath offset mismatch");
static_assert(offsetof(VFXTimelineClip, UniqueName) == 0x28, "VFXTimelineClip.UniqueName offset mismatch");
static_assert(offsetof(VFXTimelineClip, DestroyOnClipEnd) == 0x30, "VFXTimelineClip.DestroyOnClipEnd offset mismatch");
static_assert(offsetof(VFXTimelineClip, UseEffectPluginFollow) == 0x31, "VFXTimelineClip.UseEffectPluginFollow offset mismatch");
static_assert(offsetof(VFXTimelineClip, offsetPosition) == 0x34, "VFXTimelineClip.offsetPosition offset mismatch");
static_assert(offsetof(VFXTimelineClip, offsetRotation) == 0x40, "VFXTimelineClip.offsetRotation offset mismatch");
static_assert(offsetof(VFXTimelineClip, offsetScale) == 0x4C, "VFXTimelineClip.offsetScale offset mismatch");
static_assert(offsetof(VFXTimelineClip, ignoreTargetRotation) == 0x50, "VFXTimelineClip.ignoreTargetRotation offset mismatch");
static_assert(offsetof(VFXTimelineClip, ignoreTargetScale) == 0x51, "VFXTimelineClip.ignoreTargetScale offset mismatch");
static_assert(offsetof(VFXTimelineClip, onlyFirstFrame) == 0x52, "VFXTimelineClip.onlyFirstFrame offset mismatch");
static_assert(offsetof(VFXTimelineClip, effectScaleOffset) == 0x54, "VFXTimelineClip.effectScaleOffset offset mismatch");
static_assert(offsetof(VFXTimelineClip, UseMonoEffectAttach) == 0x58, "VFXTimelineClip.UseMonoEffectAttach offset mismatch");
static_assert(offsetof(VFXTimelineClip, character) == 0x60, "VFXTimelineClip.character offset mismatch");
static_assert(offsetof(VFXTimelineClip, TargetEntity) == 0x80, "VFXTimelineClip.TargetEntity offset mismatch");
static_assert(offsetof(VFXTimelineClip, CastEntity) == 0x88, "VFXTimelineClip.CastEntity offset mismatch");
static_assert(offsetof(VFXTimelineClip, useFixedRandomSeed) == 0x90, "VFXTimelineClip.useFixedRandomSeed offset mismatch");
static_assert(offsetof(VFXTimelineClip, randomSeed) == 0x94, "VFXTimelineClip.randomSeed offset mismatch");
static_assert(offsetof(VFXTimelineClip, SkipFadeIn) == 0x98, "VFXTimelineClip.SkipFadeIn offset mismatch");
static_assert(offsetof(VFXTimelineClip, MuteAudio) == 0x99, "VFXTimelineClip.MuteAudio offset mismatch");
static_assert(offsetof(VFXTimelineClip, _parentTrack_k_u_BackingField) == 0xA0, "VFXTimelineClip._parentTrack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
