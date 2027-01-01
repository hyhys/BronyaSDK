#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45ED0)
#define RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE45D30)
#define RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE45D40)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXAnimatorCrossFadeClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50570u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x18u;
    static constexpr ::std::size_t kField_FadeDuration = 0x20u;
    static constexpr ::std::size_t kField_Layer = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45ED0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE45D30u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE45D40u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXAnimatorCrossFadeClip_TypeDefinitionIndex = 50570u;
#pragma pack(push, 1)
class VFXAnimatorCrossFadeClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* StateName; // 0x18
    ::System::Single FadeDuration; // 0x20
    ::System::Int32 Layer; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE45D30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE45D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXANIMATORCROSSFADECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXAnimatorCrossFadeClip) == 0x28, "VFXAnimatorCrossFadeClip size mismatch");
static_assert(offsetof(VFXAnimatorCrossFadeClip, StateName) == 0x18, "VFXAnimatorCrossFadeClip.StateName offset mismatch");
static_assert(offsetof(VFXAnimatorCrossFadeClip, FadeDuration) == 0x20, "VFXAnimatorCrossFadeClip.FadeDuration offset mismatch");
static_assert(offsetof(VFXAnimatorCrossFadeClip, Layer) == 0x24, "VFXAnimatorCrossFadeClip.Layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
