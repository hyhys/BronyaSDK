#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCurveInterpolation.h"

#define AKEVENTPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21737630)
#define AKEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x217371D0)
#define AKEVENTPLAYABLE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x217371E0)

namespace offsets {
struct AkEventPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46828u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_akEvent = 0x18u;
    static constexpr ::std::size_t kField_blendInCurve = 0x20u;
    static constexpr ::std::size_t kField_blendOutCurve = 0x24u;
    static constexpr ::std::size_t kField_emitterObjectRef = 0x28u;
    static constexpr ::std::size_t kField_eventDurationMax = 0x38u;
    static constexpr ::std::size_t kField_eventDurationMin = 0x3Cu;
    static constexpr ::std::size_t kField_owningClip = 0x40u;
    static constexpr ::std::size_t kField_retriggerEvent = 0x48u;
    static constexpr ::std::size_t kField_UseWwiseEventDuration = 0x49u;
    static constexpr ::std::size_t kField_StopEventAtClipEnd = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21737630u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 0x217371D0u;
    static constexpr int kSlot_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x217371E0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEventPlayable_TypeDefinitionIndex = 46828u;
#pragma pack(push, 1)
class AkEventPlayable : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::AK::Wwise::Event* akEvent; // 0x18
    ::AkCurveInterpolation blendInCurve; // 0x20
    ::AkCurveInterpolation blendOutCurve; // 0x24
    ::std::uint8_t emitterObjectRef[0x10]; // 0x28 (opaque: UnityEngine.ExposedReference<UnityEngine.GameObject>)
    ::System::Single eventDurationMax; // 0x38
    ::System::Single eventDurationMin; // 0x3C
    ::UnityEngine::Timeline::TimelineClip* owningClip; // 0x40
    ::System::Boolean retriggerEvent; // 0x48
    ::System::Boolean UseWwiseEventDuration; // 0x49
    ::System::Boolean StopEventAtClipEnd; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21737630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps { static constexpr ::std::uintptr_t rva = 0x217371D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnityEngine.Timeline.ITimelineClipAsset.get_clipCaps"; using Fn = Fn_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLE_UNITYENGINE_TIMELINE_ITIMELINECLIPASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_UnityEngine_Timeline_ITimelineClipAsset_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x217371E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTPLAYABLE_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTPLAYABLE_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEventPlayable) == 0x50, "AkEventPlayable size mismatch");
static_assert(offsetof(AkEventPlayable, akEvent) == 0x18, "AkEventPlayable.akEvent offset mismatch");
static_assert(offsetof(AkEventPlayable, blendInCurve) == 0x20, "AkEventPlayable.blendInCurve offset mismatch");
static_assert(offsetof(AkEventPlayable, blendOutCurve) == 0x24, "AkEventPlayable.blendOutCurve offset mismatch");
static_assert(offsetof(AkEventPlayable, emitterObjectRef) == 0x28, "AkEventPlayable.emitterObjectRef offset mismatch");
static_assert(offsetof(AkEventPlayable, eventDurationMax) == 0x38, "AkEventPlayable.eventDurationMax offset mismatch");
static_assert(offsetof(AkEventPlayable, eventDurationMin) == 0x3C, "AkEventPlayable.eventDurationMin offset mismatch");
static_assert(offsetof(AkEventPlayable, owningClip) == 0x40, "AkEventPlayable.owningClip offset mismatch");
static_assert(offsetof(AkEventPlayable, retriggerEvent) == 0x48, "AkEventPlayable.retriggerEvent offset mismatch");
static_assert(offsetof(AkEventPlayable, UseWwiseEventDuration) == 0x49, "AkEventPlayable.UseWwiseEventDuration offset mismatch");
static_assert(offsetof(AkEventPlayable, StopEventAtClipEnd) == 0x4A, "AkEventPlayable.StopEventAtClipEnd offset mismatch");
UNITYSDK_DIAG_POP
