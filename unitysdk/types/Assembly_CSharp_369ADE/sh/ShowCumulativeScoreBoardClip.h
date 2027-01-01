#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEAA10)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDEA830)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDEA840)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CCKGKFBCHAM_OFFSET UNITYSDK_OFFSET(0xFDEA9D0)

namespace RPGTools::Timeline {
namespace offsets {
struct ShowCumulativeScoreBoardClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50180u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEAA10u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDEA830u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDEA840u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_CCKGKFBCHAM = 0xFDEA9D0u;
    static constexpr int kSlot_CCKGKFBCHAM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowCumulativeScoreBoardClip_TypeDefinitionIndex = 50180u;
#pragma pack(push, 1)
class ShowCumulativeScoreBoardClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::CumulativeScoreBoardClipData* m_Data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDEA830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDEA840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CCKGKFBCHAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCKGKFBCHAM { static constexpr ::std::uintptr_t rva = 0xFDEA9D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CCKGKFBCHAM"; using Fn = Fn_CCKGKFBCHAM; };
    ::System::Void CCKGKFBCHAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CCKGKFBCHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDCLIP_CCKGKFBCHAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CCKGKFBCHAM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowCumulativeScoreBoardClip) == 0x20, "ShowCumulativeScoreBoardClip size mismatch");
static_assert(offsetof(ShowCumulativeScoreBoardClip, m_Data) == 0x18, "ShowCumulativeScoreBoardClip.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
