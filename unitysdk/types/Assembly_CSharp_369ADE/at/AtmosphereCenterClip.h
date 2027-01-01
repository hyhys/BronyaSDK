#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5F4F0)
#define RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD5F350)
#define RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD5F360)

namespace RPGTools::Timeline {
namespace offsets {
struct AtmosphereCenterClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49741u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x18u;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_EffectMunicipal = 0x30u;
    static constexpr ::std::size_t kField_EffectAudio = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5F4F0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD5F350u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD5F360u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtmosphereCenterClip_TypeDefinitionIndex = 49741u;
#pragma pack(push, 1)
class AtmosphereCenterClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean Reset; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AreaName; // 0x20
    ::System::String* AnchorName; // 0x28
    ::System::Boolean EffectMunicipal; // 0x30
    ::System::Boolean EffectAudio; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD5F350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD5F360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATMOSPHERECENTERCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtmosphereCenterClip) == 0x38, "AtmosphereCenterClip size mismatch");
static_assert(offsetof(AtmosphereCenterClip, Reset) == 0x18, "AtmosphereCenterClip.Reset offset mismatch");
static_assert(offsetof(AtmosphereCenterClip, AreaName) == 0x20, "AtmosphereCenterClip.AreaName offset mismatch");
static_assert(offsetof(AtmosphereCenterClip, AnchorName) == 0x28, "AtmosphereCenterClip.AnchorName offset mismatch");
static_assert(offsetof(AtmosphereCenterClip, EffectMunicipal) == 0x30, "AtmosphereCenterClip.EffectMunicipal offset mismatch");
static_assert(offsetof(AtmosphereCenterClip, EffectAudio) == 0x31, "AtmosphereCenterClip.EffectAudio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
