#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryCharacterApperMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEECA0)
#define RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDEEB20)
#define RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDEEB30)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryCharacterVisibleClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50224u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_Show = 0x20u;
    static constexpr ::std::size_t kField_Mode = 0x24u;
    static constexpr ::std::size_t kField_EnableDither = 0x28u;
    static constexpr ::std::size_t kField_FadeEffectPath = 0x30u;
    static constexpr ::std::size_t kField_FadeInEffect = 0x38u;
    static constexpr ::std::size_t kField_FadeOutEffect = 0x40u;
    static constexpr ::std::size_t kField_FadeOutEffectTime = 0x48u;
    static constexpr ::std::size_t kField_LoadEffectAysnc = 0x4Cu;
    static constexpr ::std::size_t kField_Template = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEECA0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDEEB20u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDEEB30u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryCharacterVisibleClip_TypeDefinitionIndex = 50224u;
#pragma pack(push, 1)
class StoryCharacterVisibleClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::Boolean Show; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::StoryCharacterApperMode Mode; // 0x24
    ::System::Boolean EnableDither; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* FadeEffectPath; // 0x30
    ::System::String* FadeInEffect; // 0x38
    ::System::String* FadeOutEffect; // 0x40
    ::System::Single FadeOutEffectTime; // 0x48
    ::System::Boolean LoadEffectAysnc; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::RPGTools::Timeline::StoryCharacterVisibleBehaviour* Template; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDEEB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDEEB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYCHARACTERVISIBLECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryCharacterVisibleClip) == 0x58, "StoryCharacterVisibleClip size mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, CharacterUniqueName) == 0x18, "StoryCharacterVisibleClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, Show) == 0x20, "StoryCharacterVisibleClip.Show offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, Mode) == 0x24, "StoryCharacterVisibleClip.Mode offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, EnableDither) == 0x28, "StoryCharacterVisibleClip.EnableDither offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, FadeEffectPath) == 0x30, "StoryCharacterVisibleClip.FadeEffectPath offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, FadeInEffect) == 0x38, "StoryCharacterVisibleClip.FadeInEffect offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, FadeOutEffect) == 0x40, "StoryCharacterVisibleClip.FadeOutEffect offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, FadeOutEffectTime) == 0x48, "StoryCharacterVisibleClip.FadeOutEffectTime offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, LoadEffectAysnc) == 0x4C, "StoryCharacterVisibleClip.LoadEffectAysnc offset mismatch");
static_assert(offsetof(StoryCharacterVisibleClip, Template) == 0x50, "StoryCharacterVisibleClip.Template offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
