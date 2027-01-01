#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE457F0)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE45420)
#define RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE45430)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct MiniEmotionClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50566u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectName = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_DestroyOnClipEnd = 0x30u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x38u;
    static constexpr ::std::size_t kField_OverrideData = 0x40u;
    static constexpr ::std::size_t kField_ClientOverrideData = 0x48u;
    static constexpr ::std::size_t kField_Track = 0x50u;
    static constexpr ::std::size_t kField_Clip = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE457F0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE45420u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE45430u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniEmotionClip_TypeDefinitionIndex = 50566u;
#pragma pack(push, 1)
class MiniEmotionClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using MiniEmotionOverride = ::RPGTools::Timeline::VFX::MiniEmotionClip__MiniEmotionOverride;
    using MiniEmoEffectNode = ::RPGTools::Timeline::VFX::MiniEmotionClip__MiniEmoEffectNode;
    ::System::String* EffectName; // 0x18
    ::System::String* EffectPath; // 0x20
    ::System::String* UniqueName; // 0x28
    ::System::Boolean DestroyOnClipEnd; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* CharacterUniqueName; // 0x38
    ::RPGTools::Timeline::VFX::MiniEmotionClip__MiniEmotionOverride* OverrideData; // 0x40
    ::RPG::GameCore::MiniEmoEffectOverride* ClientOverrideData; // 0x48
    ::UnityEngine::Timeline::TrackAsset* Track; // 0x50
    ::UnityEngine::Timeline::TimelineClip* Clip; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE45420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE45430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_MINIEMOTIONCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniEmotionClip) == 0x60, "MiniEmotionClip size mismatch");
static_assert(offsetof(MiniEmotionClip, EffectName) == 0x18, "MiniEmotionClip.EffectName offset mismatch");
static_assert(offsetof(MiniEmotionClip, EffectPath) == 0x20, "MiniEmotionClip.EffectPath offset mismatch");
static_assert(offsetof(MiniEmotionClip, UniqueName) == 0x28, "MiniEmotionClip.UniqueName offset mismatch");
static_assert(offsetof(MiniEmotionClip, DestroyOnClipEnd) == 0x30, "MiniEmotionClip.DestroyOnClipEnd offset mismatch");
static_assert(offsetof(MiniEmotionClip, CharacterUniqueName) == 0x38, "MiniEmotionClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(MiniEmotionClip, OverrideData) == 0x40, "MiniEmotionClip.OverrideData offset mismatch");
static_assert(offsetof(MiniEmotionClip, ClientOverrideData) == 0x48, "MiniEmotionClip.ClientOverrideData offset mismatch");
static_assert(offsetof(MiniEmotionClip, Track) == 0x50, "MiniEmotionClip.Track offset mismatch");
static_assert(offsetof(MiniEmotionClip, Clip) == 0x58, "MiniEmotionClip.Clip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
