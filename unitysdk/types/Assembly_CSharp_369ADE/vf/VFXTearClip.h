#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_VFXTEARCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4D370)
#define RPGTOOLS_TIMELINE_VFXTEARCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE4D1D0)
#define RPGTOOLS_TIMELINE_VFXTEARCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE4D1E0)

namespace RPGTools::Timeline {
namespace offsets {
struct VFXTearClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49958u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_LeftEye = 0x20u;
    static constexpr ::std::size_t kField_LeftFace = 0x28u;
    static constexpr ::std::size_t kField_RightEye = 0x30u;
    static constexpr ::std::size_t kField_RightFace = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4D370u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE4D1D0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE4D1E0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXTearClip_TypeDefinitionIndex = 49958u;
#pragma pack(push, 1)
class VFXTearClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using EyeTearState = ::RPGTools::Timeline::VFXTearClip__EyeTearState;
    using FaceTearState = ::RPGTools::Timeline::VFXTearClip__FaceTearState;
    using EyeTearConfig = ::RPGTools::Timeline::VFXTearClip__EyeTearConfig;
    using FaceTearConfig = ::RPGTools::Timeline::VFXTearClip__FaceTearConfig;
    ::System::String* CharacterUniqueName; // 0x18
    ::RPGTools::Timeline::VFXTearClip__EyeTearConfig* LeftEye; // 0x20
    ::RPGTools::Timeline::VFXTearClip__FaceTearConfig* LeftFace; // 0x28
    ::RPGTools::Timeline::VFXTearClip__EyeTearConfig* RightEye; // 0x30
    ::RPGTools::Timeline::VFXTearClip__FaceTearConfig* RightFace; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE4D1D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE4D1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXTearClip) == 0x40, "VFXTearClip size mismatch");
static_assert(offsetof(VFXTearClip, CharacterUniqueName) == 0x18, "VFXTearClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(VFXTearClip, LeftEye) == 0x20, "VFXTearClip.LeftEye offset mismatch");
static_assert(offsetof(VFXTearClip, LeftFace) == 0x28, "VFXTearClip.LeftFace offset mismatch");
static_assert(offsetof(VFXTearClip, RightEye) == 0x30, "VFXTearClip.RightEye offset mismatch");
static_assert(offsetof(VFXTearClip, RightFace) == 0x38, "VFXTearClip.RightFace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
