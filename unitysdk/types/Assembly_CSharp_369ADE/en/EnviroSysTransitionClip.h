#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ClipCaps.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAA9F0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDAA8B0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDAA980)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_KFCHBNAJAJI_OFFSET UNITYSDK_OFFSET(0xFDAA990)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysTransitionClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50549u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_template_ = 0x18u;
    static constexpr ::std::size_t kField__clipCaps_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAA9F0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDAA8B0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDAA980u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_KFCHBNAJAJI = 0xFDAA990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysTransitionClip_TypeDefinitionIndex = 50549u;
#pragma pack(push, 1)
class EnviroSysTransitionClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysTransitionBehaviour* template_; // 0x18
    ::UnityEngine::Timeline::ClipCaps _clipCaps_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDAA8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDAA980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFCHBNAJAJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFCHBNAJAJI { static constexpr ::std::uintptr_t rva = 0xFDAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHBNAJAJI"; using Fn = Fn_KFCHBNAJAJI; };
    ::System::Void KFCHBNAJAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_KFCHBNAJAJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONCLIP_KFCHBNAJAJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysTransitionClip) == 0x28, "EnviroSysTransitionClip size mismatch");
static_assert(offsetof(EnviroSysTransitionClip, template_) == 0x18, "EnviroSysTransitionClip.template_ offset mismatch");
static_assert(offsetof(EnviroSysTransitionClip, _clipCaps_k_u_BackingField) == 0x20, "EnviroSysTransitionClip._clipCaps_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
