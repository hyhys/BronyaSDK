#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD93C90)
#define RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD93AF0)
#define RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD93B00)

namespace RPGTools::Timeline {
namespace offsets {
struct EmojiBubbleClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49980u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_PositionIndex = 0x20u;
    static constexpr ::std::size_t kField_UseRootAsAttachPoint = 0x24u;
    static constexpr ::std::size_t kField_IsVertical = 0x25u;
    static constexpr ::std::size_t kField_BubbleBGPath = 0x28u;
    static constexpr ::std::size_t kField_EmojiIconPaths = 0x30u;
    static constexpr ::std::size_t kField_BgConfig = 0x38u;
    static constexpr ::std::size_t kField_IconConfigs = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x48u;
    static constexpr ::std::size_t kField_UseDummyPosition = 0x4Cu;
    static constexpr ::std::size_t kField_BubblePositionOffset = 0x50u;
    static constexpr ::std::size_t kField_IsLocalOffset = 0x5Cu;
    static constexpr ::std::size_t kField_BubbleScale = 0x60u;
    static constexpr ::std::size_t kField_BubbleRoll = 0x64u;
    static constexpr ::std::size_t kField_IsMirror = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD93C90u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD93AF0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD93B00u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiBubbleClip_TypeDefinitionIndex = 49980u;
#pragma pack(push, 1)
class EmojiBubbleClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::UInt32 PositionIndex; // 0x20
    ::System::Boolean UseRootAsAttachPoint; // 0x24
    ::System::Boolean IsVertical; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::String* BubbleBGPath; // 0x28
    ::Il2CppList<::System::String*>* EmojiIconPaths; // 0x30
    ::RPG::Client::EmojiIconConfig* BgConfig; // 0x38
    ::Il2CppList<::RPG::Client::EmojiIconConfig*>* IconConfigs; // 0x40
    ::System::Single Duration; // 0x48
    ::System::Boolean UseDummyPosition; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Vector3 BubblePositionOffset; // 0x50
    ::System::Boolean IsLocalOffset; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single BubbleScale; // 0x60
    ::System::Single BubbleRoll; // 0x64
    ::System::Boolean IsMirror; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD93C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD93AF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD93B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOJIBUBBLECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiBubbleClip) == 0x70, "EmojiBubbleClip size mismatch");
static_assert(offsetof(EmojiBubbleClip, CharacterUniqueName) == 0x18, "EmojiBubbleClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(EmojiBubbleClip, PositionIndex) == 0x20, "EmojiBubbleClip.PositionIndex offset mismatch");
static_assert(offsetof(EmojiBubbleClip, UseRootAsAttachPoint) == 0x24, "EmojiBubbleClip.UseRootAsAttachPoint offset mismatch");
static_assert(offsetof(EmojiBubbleClip, IsVertical) == 0x25, "EmojiBubbleClip.IsVertical offset mismatch");
static_assert(offsetof(EmojiBubbleClip, BubbleBGPath) == 0x28, "EmojiBubbleClip.BubbleBGPath offset mismatch");
static_assert(offsetof(EmojiBubbleClip, EmojiIconPaths) == 0x30, "EmojiBubbleClip.EmojiIconPaths offset mismatch");
static_assert(offsetof(EmojiBubbleClip, BgConfig) == 0x38, "EmojiBubbleClip.BgConfig offset mismatch");
static_assert(offsetof(EmojiBubbleClip, IconConfigs) == 0x40, "EmojiBubbleClip.IconConfigs offset mismatch");
static_assert(offsetof(EmojiBubbleClip, Duration) == 0x48, "EmojiBubbleClip.Duration offset mismatch");
static_assert(offsetof(EmojiBubbleClip, UseDummyPosition) == 0x4C, "EmojiBubbleClip.UseDummyPosition offset mismatch");
static_assert(offsetof(EmojiBubbleClip, BubblePositionOffset) == 0x50, "EmojiBubbleClip.BubblePositionOffset offset mismatch");
static_assert(offsetof(EmojiBubbleClip, IsLocalOffset) == 0x5C, "EmojiBubbleClip.IsLocalOffset offset mismatch");
static_assert(offsetof(EmojiBubbleClip, BubbleScale) == 0x60, "EmojiBubbleClip.BubbleScale offset mismatch");
static_assert(offsetof(EmojiBubbleClip, BubbleRoll) == 0x64, "EmojiBubbleClip.BubbleRoll offset mismatch");
static_assert(offsetof(EmojiBubbleClip, IsMirror) == 0x68, "EmojiBubbleClip.IsMirror offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
