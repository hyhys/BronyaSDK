#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoTrackType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TimelineClip__ClipExtrapolation.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA0D60)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDA0AC0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDA0AD0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50650u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PoseData = 0x18u;
    static constexpr ::std::size_t kField_MonoEmoPlayableGraph = 0x20u;
    static constexpr ::std::size_t kField_ControllingPlayable = 0x28u;
    static constexpr ::std::size_t kField_End = 0x38u;
    static constexpr ::std::size_t kField_Start = 0x40u;
    static constexpr ::std::size_t kField_PostExtrapolation = 0x48u;
    static constexpr ::std::size_t kField_EmoType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA0D60u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDA0AC0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDA0AD0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoTimelineClip_TypeDefinitionIndex = 50650u;
#pragma pack(push, 1)
class EmoTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::Emotion::PoseData* PoseData; // 0x18
    ::RPG::Client::MonoEmoPlayableGraph* MonoEmoPlayableGraph; // 0x20
    ::UnityEngine::Playables::Playable ControllingPlayable; // 0x28
    ::System::Double End; // 0x38
    ::System::Double Start; // 0x40
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation PostExtrapolation; // 0x48
    ::RPGTools::Timeline::Emotion::EmoTrackType EmoType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDA0AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDA0AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoTimelineClip) == 0x50, "EmoTimelineClip size mismatch");
static_assert(offsetof(EmoTimelineClip, PoseData) == 0x18, "EmoTimelineClip.PoseData offset mismatch");
static_assert(offsetof(EmoTimelineClip, MonoEmoPlayableGraph) == 0x20, "EmoTimelineClip.MonoEmoPlayableGraph offset mismatch");
static_assert(offsetof(EmoTimelineClip, ControllingPlayable) == 0x28, "EmoTimelineClip.ControllingPlayable offset mismatch");
static_assert(offsetof(EmoTimelineClip, End) == 0x38, "EmoTimelineClip.End offset mismatch");
static_assert(offsetof(EmoTimelineClip, Start) == 0x40, "EmoTimelineClip.Start offset mismatch");
static_assert(offsetof(EmoTimelineClip, PostExtrapolation) == 0x48, "EmoTimelineClip.PostExtrapolation offset mismatch");
static_assert(offsetof(EmoTimelineClip, EmoType) == 0x4C, "EmoTimelineClip.EmoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
