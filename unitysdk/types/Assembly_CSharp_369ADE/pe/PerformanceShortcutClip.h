#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC53F0)
#define RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDC5330)
#define RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDC5340)

namespace RPGTools::Timeline::PerformanceShortcut {
namespace offsets {
struct PerformanceShortcutClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50551u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorCandidates = 0x18u;
    static constexpr ::std::size_t kField_EmotionCandidates = 0x20u;
    static constexpr ::std::size_t kField_LookAtCandidates = 0x28u;
    static constexpr ::std::size_t kField_SteerCandidates = 0x30u;
    static constexpr ::std::size_t kField_AnimatorEnabled = 0x38u;
    static constexpr ::std::size_t kField_EmotionEnabled = 0x39u;
    static constexpr ::std::size_t kField_LookAtEnabled = 0x3Au;
    static constexpr ::std::size_t kField_SteerEnabled = 0x3Bu;
    static constexpr ::std::size_t kField_Rows = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC53F0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDC5330u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDC5340u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceShortcutClip_TypeDefinitionIndex = 50551u;
#pragma pack(push, 1)
class PerformanceShortcutClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using SectionKind = ::RPGTools::Timeline::PerformanceShortcut::PerformanceShortcutClip__SectionKind;
    using Row = ::RPGTools::Timeline::PerformanceShortcut::PerformanceShortcutClip__Row;
    ::Il2CppList<::System::String*>* AnimatorCandidates; // 0x18
    ::Il2CppList<::System::String*>* EmotionCandidates; // 0x20
    ::Il2CppList<::System::String*>* LookAtCandidates; // 0x28
    ::Il2CppList<::System::String*>* SteerCandidates; // 0x30
    ::System::Boolean AnimatorEnabled; // 0x38
    ::System::Boolean EmotionEnabled; // 0x39
    ::System::Boolean LookAtEnabled; // 0x3A
    ::System::Boolean SteerEnabled; // 0x3B
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPGTools::Timeline::PerformanceShortcut::PerformanceShortcutClip__Row*>* Rows; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDC5330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDC5340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceShortcutClip) == 0x48, "PerformanceShortcutClip size mismatch");
static_assert(offsetof(PerformanceShortcutClip, AnimatorCandidates) == 0x18, "PerformanceShortcutClip.AnimatorCandidates offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, EmotionCandidates) == 0x20, "PerformanceShortcutClip.EmotionCandidates offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, LookAtCandidates) == 0x28, "PerformanceShortcutClip.LookAtCandidates offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, SteerCandidates) == 0x30, "PerformanceShortcutClip.SteerCandidates offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, AnimatorEnabled) == 0x38, "PerformanceShortcutClip.AnimatorEnabled offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, EmotionEnabled) == 0x39, "PerformanceShortcutClip.EmotionEnabled offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, LookAtEnabled) == 0x3A, "PerformanceShortcutClip.LookAtEnabled offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, SteerEnabled) == 0x3B, "PerformanceShortcutClip.SteerEnabled offset mismatch");
static_assert(offsetof(PerformanceShortcutClip, Rows) == 0x40, "PerformanceShortcutClip.Rows offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PerformanceShortcut
