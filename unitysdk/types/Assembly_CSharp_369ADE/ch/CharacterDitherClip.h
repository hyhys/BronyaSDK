#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryCharacterApperMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD75390)
#define RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD75210)
#define RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD75220)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterDitherClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49825u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x20u;
    static constexpr ::std::size_t kField_EnableDither = 0x24u;
    static constexpr ::std::size_t kField_FadeEffectPath = 0x28u;
    static constexpr ::std::size_t kField_FadeInEffect = 0x30u;
    static constexpr ::std::size_t kField_FadeOutEffect = 0x38u;
    static constexpr ::std::size_t kField_FadeOutEffectTime = 0x40u;
    static constexpr ::std::size_t kField_LoadEffectAysnc = 0x44u;
    static constexpr ::std::size_t kField_Template = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD75390u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD75210u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD75220u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDitherClip_TypeDefinitionIndex = 49825u;
#pragma pack(push, 1)
class CharacterDitherClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::RPG::GameCore::StoryCharacterApperMode Mode; // 0x20
    ::System::Boolean EnableDither; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::String* FadeEffectPath; // 0x28
    ::System::String* FadeInEffect; // 0x30
    ::System::String* FadeOutEffect; // 0x38
    ::System::Single FadeOutEffectTime; // 0x40
    ::System::Boolean LoadEffectAysnc; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPGTools::Timeline::CharacterDitherBehaviour* Template; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD75390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD75210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD75220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDITHERCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDitherClip) == 0x50, "CharacterDitherClip size mismatch");
static_assert(offsetof(CharacterDitherClip, CharacterUniqueName) == 0x18, "CharacterDitherClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterDitherClip, Mode) == 0x20, "CharacterDitherClip.Mode offset mismatch");
static_assert(offsetof(CharacterDitherClip, EnableDither) == 0x24, "CharacterDitherClip.EnableDither offset mismatch");
static_assert(offsetof(CharacterDitherClip, FadeEffectPath) == 0x28, "CharacterDitherClip.FadeEffectPath offset mismatch");
static_assert(offsetof(CharacterDitherClip, FadeInEffect) == 0x30, "CharacterDitherClip.FadeInEffect offset mismatch");
static_assert(offsetof(CharacterDitherClip, FadeOutEffect) == 0x38, "CharacterDitherClip.FadeOutEffect offset mismatch");
static_assert(offsetof(CharacterDitherClip, FadeOutEffectTime) == 0x40, "CharacterDitherClip.FadeOutEffectTime offset mismatch");
static_assert(offsetof(CharacterDitherClip, LoadEffectAysnc) == 0x44, "CharacterDitherClip.LoadEffectAysnc offset mismatch");
static_assert(offsetof(CharacterDitherClip, Template) == 0x48, "CharacterDitherClip.Template offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
