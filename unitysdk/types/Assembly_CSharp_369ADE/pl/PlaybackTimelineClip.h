#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlaybackTimelineClip__TimelinePlaybackOption.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ClipCaps.h"

#define RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDCA870)
#define RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDCA5D0)
#define RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_SET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDCA5E0)
#define RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDCA5F0)
#define RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CHINLBJOLJE_OFFSET UNITYSDK_OFFSET(0xFDCA7F0)

namespace RPGTools::Timeline {
namespace offsets {
struct PlaybackTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50359u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__clipCaps_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Option = 0x1Cu;
    static constexpr ::std::size_t kField_MarkerName = 0x20u;
    static constexpr ::std::size_t kField_TargetTime = 0x28u;
    static constexpr ::std::size_t kField_JumpPredicates = 0x30u;
    static constexpr ::std::size_t kField_template_ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDCA870u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDCA5D0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_set_clipCaps = 0xFDCA5E0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDCA5F0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_CHINLBJOLJE = 0xFDCA7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaybackTimelineClip_TypeDefinitionIndex = 50359u;
#pragma pack(push, 1)
class PlaybackTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using TimelinePlaybackOptions = ::RPGTools::Timeline::PlaybackTimelineClip__TimelinePlaybackOptions;
    ::UnityEngine::Timeline::ClipCaps _clipCaps_k_u_BackingField; // 0x18
    ::RPGTools::Timeline::PlaybackTimelineClip__TimelinePlaybackOptions Option; // 0x1C
    ::System::String* MarkerName; // 0x20
    ::System::Double TargetTime; // 0x28
    ::Il2CppArray<::System::String*>* JumpPredicates; // 0x30
    ::INLLHDNHJMA* template_; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDCA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDCA5D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_clipCaps = ::System::Void (*)(void*, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*);
    struct Hook_set_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDCA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipCaps"; using Fn = Fn_set_clipCaps; };
    ::System::Void set_clipCaps(::UnityEngine::Timeline::ClipCaps a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_SET_CLIPCAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_SET_CLIPCAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDCA5F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CHINLBJOLJE = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::INLLHDNHJMA*, const ::MethodInfo*);
    struct Hook_CHINLBJOLJE { static constexpr ::std::uintptr_t rva = 0xFDCA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHINLBJOLJE"; using Fn = Fn_CHINLBJOLJE; };
    ::System::Void CHINLBJOLJE(::UnityEngine::Playables::PlayableGraph a1, ::INLLHDNHJMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CHINLBJOLJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::INLLHDNHJMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYBACKTIMELINECLIP_CHINLBJOLJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaybackTimelineClip) == 0x40, "PlaybackTimelineClip size mismatch");
static_assert(offsetof(PlaybackTimelineClip, _clipCaps_k_u_BackingField) == 0x18, "PlaybackTimelineClip._clipCaps_k_u_BackingField offset mismatch");
static_assert(offsetof(PlaybackTimelineClip, Option) == 0x1C, "PlaybackTimelineClip.Option offset mismatch");
static_assert(offsetof(PlaybackTimelineClip, MarkerName) == 0x20, "PlaybackTimelineClip.MarkerName offset mismatch");
static_assert(offsetof(PlaybackTimelineClip, TargetTime) == 0x28, "PlaybackTimelineClip.TargetTime offset mismatch");
static_assert(offsetof(PlaybackTimelineClip, JumpPredicates) == 0x30, "PlaybackTimelineClip.JumpPredicates offset mismatch");
static_assert(offsetof(PlaybackTimelineClip, template_) == 0x38, "PlaybackTimelineClip.template_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
