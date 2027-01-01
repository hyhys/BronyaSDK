#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF6F60)
#define RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDF6DC0)
#define RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDF6DD0)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryPropEffectTransformClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50250u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_ResetToZero = 0x21u;
    static constexpr ::std::size_t kField_OverrideFloating = 0x22u;
    static constexpr ::std::size_t kField_OffsetParams = 0x28u;
    static constexpr ::std::size_t kField_OverrideRotating = 0x30u;
    static constexpr ::std::size_t kField_RotateParams = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF6F60u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDF6DC0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDF6DD0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryPropEffectTransformClip_TypeDefinitionIndex = 50250u;
#pragma pack(push, 1)
class StoryPropEffectTransformClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::Boolean Enable; // 0x20
    ::System::Boolean ResetToZero; // 0x21
    ::System::Boolean OverrideFloating; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* OffsetParams; // 0x28
    ::System::Boolean OverrideRotating; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* RotateParams; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDF6DC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDF6DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPEFFECTTRANSFORMCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryPropEffectTransformClip) == 0x40, "StoryPropEffectTransformClip size mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, CharacterUniqueName) == 0x18, "StoryPropEffectTransformClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, Enable) == 0x20, "StoryPropEffectTransformClip.Enable offset mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, ResetToZero) == 0x21, "StoryPropEffectTransformClip.ResetToZero offset mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, OverrideFloating) == 0x22, "StoryPropEffectTransformClip.OverrideFloating offset mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, OffsetParams) == 0x28, "StoryPropEffectTransformClip.OffsetParams offset mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, OverrideRotating) == 0x30, "StoryPropEffectTransformClip.OverrideRotating offset mismatch");
static_assert(offsetof(StoryPropEffectTransformClip, RotateParams) == 0x38, "StoryPropEffectTransformClip.RotateParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
