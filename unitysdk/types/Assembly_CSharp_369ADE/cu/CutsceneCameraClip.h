#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ClipCaps.h"

#define RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD86AD0)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD86860)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_SET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD86870)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD86880)
#define RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xFD86A40)

namespace RPGTools::Timeline {
namespace offsets {
struct CutsceneCameraClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49942u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__clipCaps_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_clip = 0x20u;
    static constexpr ::std::size_t kField_template_ = 0x28u;
    static constexpr ::std::size_t kField_Position = 0x30u;
    static constexpr ::std::size_t kField_UseUI3DCamera = 0x3Cu;
    static constexpr ::std::size_t kField_NearClipPlane = 0x40u;
    static constexpr ::std::size_t kField_FarClipPlane = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD86AD0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD86860u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_set_clipCaps = 0xFD86870u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD86880u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_duration = 0xFD86A40u;
    static constexpr int kSlot_get_duration = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CutsceneCameraClip_TypeDefinitionIndex = 49942u;
#pragma pack(push, 1)
class CutsceneCameraClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::UnityEngine::Timeline::ClipCaps _clipCaps_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationClip* clip; // 0x20
    ::IFJHFAIAGMM* template_; // 0x28
    ::UnityEngine::Vector3 Position; // 0x30
    ::System::Boolean UseUI3DCamera; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single NearClipPlane; // 0x40
    ::System::Single FarClipPlane; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD86AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD86860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_clipCaps = ::System::Void (*)(void*, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*);
    struct Hook_set_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD86870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clipCaps"; using Fn = Fn_set_clipCaps; };
    ::System::Void set_clipCaps(::UnityEngine::Timeline::ClipCaps a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_SET_CLIPCAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::ClipCaps, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_SET_CLIPCAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD86880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0xFD86A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUTSCENECAMERACLIP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CutsceneCameraClip) == 0x48, "CutsceneCameraClip size mismatch");
static_assert(offsetof(CutsceneCameraClip, _clipCaps_k_u_BackingField) == 0x18, "CutsceneCameraClip._clipCaps_k_u_BackingField offset mismatch");
static_assert(offsetof(CutsceneCameraClip, clip) == 0x20, "CutsceneCameraClip.clip offset mismatch");
static_assert(offsetof(CutsceneCameraClip, template_) == 0x28, "CutsceneCameraClip.template_ offset mismatch");
static_assert(offsetof(CutsceneCameraClip, Position) == 0x30, "CutsceneCameraClip.Position offset mismatch");
static_assert(offsetof(CutsceneCameraClip, UseUI3DCamera) == 0x3C, "CutsceneCameraClip.UseUI3DCamera offset mismatch");
static_assert(offsetof(CutsceneCameraClip, NearClipPlane) == 0x40, "CutsceneCameraClip.NearClipPlane offset mismatch");
static_assert(offsetof(CutsceneCameraClip, FarClipPlane) == 0x44, "CutsceneCameraClip.FarClipPlane offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
