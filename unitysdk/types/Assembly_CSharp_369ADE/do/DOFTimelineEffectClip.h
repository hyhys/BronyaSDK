#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD3FF0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xFDD3DC0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xFDD3DD0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_TARGETFAR_OFFSET UNITYSDK_OFFSET(0xFDD3DE0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_SET_TARGETFAR_OFFSET UNITYSDK_OFFSET(0xFDD3DF0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDD3E00)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDD3E10)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct DOFTimelineEffectClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50470u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Character = 0x18u;
    static constexpr ::std::size_t kField_FarCharacter = 0x38u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TargetFar_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_Template = 0x68u;
    static constexpr ::std::size_t kField_useCustomRegion = 0x70u;
    static constexpr ::std::size_t kField_customRegionNearPos = 0x74u;
    static constexpr ::std::size_t kField_customRegionFarPos = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDD3FF0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xFDD3DC0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xFDD3DD0u;
    static constexpr ::std::uintptr_t kRva_get_TargetFar = 0xFDD3DE0u;
    static constexpr ::std::uintptr_t kRva_set_TargetFar = 0xFDD3DF0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDD3E00u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDD3E10u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFTimelineEffectClip_TypeDefinitionIndex = 50470u;
#pragma pack(push, 1)
class DOFTimelineEffectClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::std::uint8_t Character[0x20]; // 0x18 (opaque: RPGTools.Timeline.TimelineExposedReference)
    ::std::uint8_t FarCharacter[0x20]; // 0x38 (opaque: RPGTools.Timeline.TimelineExposedReference)
    ::UnityEngine::GameObject* m_Target_k_u_BackingField; // 0x58
    ::UnityEngine::GameObject* m_TargetFar_k_u_BackingField; // 0x60
    ::RPGTools::Timeline::PostProcessing::DOFTimelineEffectBehaviour* Template; // 0x68
    ::System::Boolean useCustomRegion; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::UnityEngine::Vector3 customRegionNearPos; // 0x74
    ::UnityEngine::Vector3 customRegionFarPos; // 0x80
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDD3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xFDD3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::GameObject* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xFDD3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetFar = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetFar { static constexpr ::std::uintptr_t rva = 0xFDD3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetFar"; using Fn = Fn_get_TargetFar; };
    ::UnityEngine::GameObject* get_TargetFar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_TARGETFAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_TARGETFAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetFar = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetFar { static constexpr ::std::uintptr_t rva = 0xFDD3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetFar"; using Fn = Fn_set_TargetFar; };
    ::System::Void set_TargetFar(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_SET_TARGETFAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_SET_TARGETFAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDD3E00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDD3E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFTimelineEffectClip) == 0x90, "DOFTimelineEffectClip size mismatch");
static_assert(offsetof(DOFTimelineEffectClip, Character) == 0x18, "DOFTimelineEffectClip.Character offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, FarCharacter) == 0x38, "DOFTimelineEffectClip.FarCharacter offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, m_Target_k_u_BackingField) == 0x58, "DOFTimelineEffectClip.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, m_TargetFar_k_u_BackingField) == 0x60, "DOFTimelineEffectClip.m_TargetFar_k_u_BackingField offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, Template) == 0x68, "DOFTimelineEffectClip.Template offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, useCustomRegion) == 0x70, "DOFTimelineEffectClip.useCustomRegion offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, customRegionNearPos) == 0x74, "DOFTimelineEffectClip.customRegionNearPos offset mismatch");
static_assert(offsetof(DOFTimelineEffectClip, customRegionFarPos) == 0x80, "DOFTimelineEffectClip.customRegionFarPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
