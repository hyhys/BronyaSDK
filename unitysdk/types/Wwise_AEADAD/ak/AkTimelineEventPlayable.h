#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCurveInterpolation.h"

#define AKTIMELINEEVENTPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x217B6DA0)
#define AKTIMELINEEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x217B67F0)
#define AKTIMELINEEVENTPLAYABLE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x217B6800)

namespace offsets {
struct AkTimelineEventPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46779u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_akEvent = 0x18u;
    static constexpr ::std::size_t kField_blendInCurve = 0x20u;
    static constexpr ::std::size_t kField_blendOutCurve = 0x24u;
    static constexpr ::std::size_t kField_eventDurationMax = 0x28u;
    static constexpr ::std::size_t kField_eventDurationMin = 0x2Cu;
    static constexpr ::std::size_t kField_owningClip = 0x30u;
    static constexpr ::std::size_t kField_retriggerEvent = 0x38u;
    static constexpr ::std::size_t kField_UseWwiseEventDuration = 0x39u;
    static constexpr ::std::size_t kField_PrintDebugInformation = 0x3Au;
    static constexpr ::std::size_t kField_StopEventAtClipEnd = 0x3Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217B6DA0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 0x217B67F0u;
    static constexpr int kSlot_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x217B6800u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTimelineEventPlayable_TypeDefinitionIndex = 46779u;
#pragma pack(push, 1)
class AkTimelineEventPlayable : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::AK::Wwise::Event* akEvent; // 0x18
    ::AkCurveInterpolation blendInCurve; // 0x20
    ::AkCurveInterpolation blendOutCurve; // 0x24
    ::System::Single eventDurationMax; // 0x28
    ::System::Single eventDurationMin; // 0x2C
    ::UnityEngine::Timeline::TimelineClip* owningClip; // 0x30
    ::System::Boolean retriggerEvent; // 0x38
    ::System::Boolean UseWwiseEventDuration; // 0x39
    ::System::Boolean PrintDebugInformation; // 0x3A
    ::System::Boolean StopEventAtClipEnd; // 0x3B
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217B6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps { static constexpr ::std::uintptr_t rva = 0x217B67F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.Timeline.ITimelineClipAsset.get_clipCaps"; using Fn = Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x217B6800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINEEVENTPLAYABLE_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINEEVENTPLAYABLE_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTimelineEventPlayable) == 0x40, "AkTimelineEventPlayable size mismatch");
static_assert(offsetof(AkTimelineEventPlayable, akEvent) == 0x18, "AkTimelineEventPlayable.akEvent offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, blendInCurve) == 0x20, "AkTimelineEventPlayable.blendInCurve offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, blendOutCurve) == 0x24, "AkTimelineEventPlayable.blendOutCurve offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, eventDurationMax) == 0x28, "AkTimelineEventPlayable.eventDurationMax offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, eventDurationMin) == 0x2C, "AkTimelineEventPlayable.eventDurationMin offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, owningClip) == 0x30, "AkTimelineEventPlayable.owningClip offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, retriggerEvent) == 0x38, "AkTimelineEventPlayable.retriggerEvent offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, UseWwiseEventDuration) == 0x39, "AkTimelineEventPlayable.UseWwiseEventDuration offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, PrintDebugInformation) == 0x3A, "AkTimelineEventPlayable.PrintDebugInformation offset mismatch");
static_assert(offsetof(AkTimelineEventPlayable, StopEventAtClipEnd) == 0x3B, "AkTimelineEventPlayable.StopEventAtClipEnd offset mismatch");
UNITYSDK_DIAG_POP
