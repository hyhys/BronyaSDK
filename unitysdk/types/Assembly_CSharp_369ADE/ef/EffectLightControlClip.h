#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ClipCaps.h"

#define RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8C900)
#define RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_LICKKICAABN_OFFSET UNITYSDK_OFFSET(0xFD8C730)
#define RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD8C780)
#define RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD8C8F0)

namespace RPGTools::Timeline {
namespace offsets {
struct EffectLightControlClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50046u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_template_ = 0x18u;
    static constexpr ::std::size_t kField_AutoReset = 0x20u;
    static constexpr ::std::size_t kField__clipCaps_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8C900u;
    static constexpr ::std::uintptr_t kRva_LICKKICAABN = 0xFD8C730u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD8C780u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD8C8F0u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectLightControlClip_TypeDefinitionIndex = 50046u;
#pragma pack(push, 1)
class EffectLightControlClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::EffectLightControlBehaviour* template_; // 0x18
    ::System::Boolean AutoReset; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Timeline::ClipCaps _clipCaps_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LICKKICAABN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LICKKICAABN { static constexpr ::std::uintptr_t rva = 0xFD8C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICKKICAABN"; using Fn = Fn_LICKKICAABN; };
    ::System::Void LICKKICAABN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_LICKKICAABN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_LICKKICAABN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD8C780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD8C8F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EFFECTLIGHTCONTROLCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectLightControlClip) == 0x28, "EffectLightControlClip size mismatch");
static_assert(offsetof(EffectLightControlClip, template_) == 0x18, "EffectLightControlClip.template_ offset mismatch");
static_assert(offsetof(EffectLightControlClip, AutoReset) == 0x20, "EffectLightControlClip.AutoReset offset mismatch");
static_assert(offsetof(EffectLightControlClip, _clipCaps_k_u_BackingField) == 0x24, "EffectLightControlClip._clipCaps_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
