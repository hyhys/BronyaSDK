#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9C300)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_FGCLGNDAMOH_OFFSET UNITYSDK_OFFSET(0xFD9BE90)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD9BF30)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD9C2F0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBlendShapeTimelineClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50645u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emoParams = 0x18u;
    static constexpr ::std::size_t kField_MonoController = 0x20u;
    static constexpr ::std::size_t kField_Start = 0x28u;
    static constexpr ::std::size_t kField_End = 0x30u;
    static constexpr ::std::size_t kField_Behaviour = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9C300u;
    static constexpr ::std::uintptr_t kRva_FGCLGNDAMOH = 0xFD9BE90u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD9BF30u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD9C2F0u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapeTimelineClip_TypeDefinitionIndex = 50645u;
#pragma pack(push, 1)
class EmoBlendShapeTimelineClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::Il2CppList<::RPGTools::Timeline::Emotion::EmoBlendShapeParam*>* emoParams; // 0x18
    ::RPG::Client::MonoEmoBlendShapesController* MonoController; // 0x20
    ::System::Double Start; // 0x28
    ::System::Double End; // 0x30
    ::Il2CppObject* Behaviour; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGCLGNDAMOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGCLGNDAMOH { static constexpr ::std::uintptr_t rva = 0xFD9BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGCLGNDAMOH"; using Fn = Fn_FGCLGNDAMOH; };
    ::System::Void FGCLGNDAMOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_FGCLGNDAMOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_FGCLGNDAMOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD9BF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD9C2F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPETIMELINECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapeTimelineClip) == 0x40, "EmoBlendShapeTimelineClip size mismatch");
static_assert(offsetof(EmoBlendShapeTimelineClip, emoParams) == 0x18, "EmoBlendShapeTimelineClip.emoParams offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineClip, MonoController) == 0x20, "EmoBlendShapeTimelineClip.MonoController offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineClip, Start) == 0x28, "EmoBlendShapeTimelineClip.Start offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineClip, End) == 0x30, "EmoBlendShapeTimelineClip.End offset mismatch");
static_assert(offsetof(EmoBlendShapeTimelineClip, Behaviour) == 0x38, "EmoBlendShapeTimelineClip.Behaviour offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
