#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBEFC0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDBEDA0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDBEDB0)

namespace RPGTools::Timeline {
namespace offsets {
struct MainCameraTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50351u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_template_ = 0x18u;
    static constexpr ::std::size_t kField_cameraData = 0x20u;
    static constexpr ::std::size_t kField_lookAtMode = 0x28u;
    static constexpr ::std::size_t kField_lookAtTarget = 0x30u;
    static constexpr ::std::size_t kField_ignoreTimeScale = 0x40u;
    static constexpr ::std::size_t kField_enterLerp = 0x41u;
    static constexpr ::std::size_t kField_enterLerpDuration = 0x44u;
    static constexpr ::std::size_t kField_exitLerp = 0x48u;
    static constexpr ::std::size_t kField_exitLerpDuration = 0x4Cu;
    static constexpr ::std::size_t kField_pauseLevel = 0x50u;
    static constexpr ::std::size_t kField_hideUIInstant = 0x51u;
    static constexpr ::std::size_t kField_nearClip = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBEFC0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDBEDA0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDBEDB0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainCameraTimelineClip_TypeDefinitionIndex = 50351u;
#pragma pack(push, 1)
class MainCameraTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::MainCameraTimelineBehaviour* template_; // 0x18
    ::RPGTools::Timeline::CameraData* cameraData; // 0x20
    ::System::Boolean lookAtMode; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::std::uint8_t lookAtTarget[0x10]; // 0x30 (opaque: UnityEngine.ExposedReference<UnityEngine.GameObject>)
    ::System::Boolean ignoreTimeScale; // 0x40
    ::System::Boolean enterLerp; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single enterLerpDuration; // 0x44
    ::System::Boolean exitLerp; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single exitLerpDuration; // 0x4C
    ::System::Boolean pauseLevel; // 0x50
    ::System::Boolean hideUIInstant; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single nearClip; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDBEDA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDBEDB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainCameraTimelineClip) == 0x58, "MainCameraTimelineClip size mismatch");
static_assert(offsetof(MainCameraTimelineClip, template_) == 0x18, "MainCameraTimelineClip.template_ offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, cameraData) == 0x20, "MainCameraTimelineClip.cameraData offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, lookAtMode) == 0x28, "MainCameraTimelineClip.lookAtMode offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, lookAtTarget) == 0x30, "MainCameraTimelineClip.lookAtTarget offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, ignoreTimeScale) == 0x40, "MainCameraTimelineClip.ignoreTimeScale offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, enterLerp) == 0x41, "MainCameraTimelineClip.enterLerp offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, enterLerpDuration) == 0x44, "MainCameraTimelineClip.enterLerpDuration offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, exitLerp) == 0x48, "MainCameraTimelineClip.exitLerp offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, exitLerpDuration) == 0x4C, "MainCameraTimelineClip.exitLerpDuration offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, pauseLevel) == 0x50, "MainCameraTimelineClip.pauseLevel offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, hideUIInstant) == 0x51, "MainCameraTimelineClip.hideUIInstant offset mismatch");
static_assert(offsetof(MainCameraTimelineClip, nearClip) == 0x54, "MainCameraTimelineClip.nearClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
