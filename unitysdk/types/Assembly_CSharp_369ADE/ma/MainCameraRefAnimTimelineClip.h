#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ClipCaps.h"

#define RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBE1A0)
#define RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDBE000)
#define RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_SET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDBE010)
#define RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDBE020)

namespace RPGTools::Timeline {
namespace offsets {
struct MainCameraRefAnimTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50348u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__clipCaps_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_clip = 0x20u;
    static constexpr ::std::size_t kField_ChangeNearClip = 0x28u;
    static constexpr ::std::size_t kField_changeNearClip = 0x29u;
    static constexpr ::std::size_t kField_nearClipDis = 0x2Cu;
    static constexpr ::std::size_t kField_farClipDis = 0x30u;
    static constexpr ::std::size_t kField_template_ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBE1A0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDBE000u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_set_clipCaps = 0xFDBE010u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDBE020u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainCameraRefAnimTimelineClip_TypeDefinitionIndex = 50348u;
#pragma pack(push, 1)
class MainCameraRefAnimTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::UnityEngine::Timeline::ClipCaps _clipCaps_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationClip* clip; // 0x20
    ::System::Boolean ChangeNearClip; // 0x28
    ::System::Boolean changeNearClip; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single nearClipDis; // 0x2C
    ::System::Single farClipDis; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::IBBIJEJAIGE* template_; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDBE000u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_clipCaps = ::System::Void (*)(void*, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*);
    struct Hook_set_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDBE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipCaps"; using Fn = Fn_set_clipCaps; };
    ::System::Void set_clipCaps(::UnityEngine::Timeline::ClipCaps a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_SET_CLIPCAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_SET_CLIPCAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDBE020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERAREFANIMTIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainCameraRefAnimTimelineClip) == 0x40, "MainCameraRefAnimTimelineClip size mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, _clipCaps_k_u_BackingField) == 0x18, "MainCameraRefAnimTimelineClip._clipCaps_k_u_BackingField offset mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, clip) == 0x20, "MainCameraRefAnimTimelineClip.clip offset mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, ChangeNearClip) == 0x28, "MainCameraRefAnimTimelineClip.ChangeNearClip offset mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, changeNearClip) == 0x29, "MainCameraRefAnimTimelineClip.changeNearClip offset mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, nearClipDis) == 0x2C, "MainCameraRefAnimTimelineClip.nearClipDis offset mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, farClipDis) == 0x30, "MainCameraRefAnimTimelineClip.farClipDis offset mismatch");
static_assert(offsetof(MainCameraRefAnimTimelineClip, template_) == 0x38, "MainCameraRefAnimTimelineClip.template_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
