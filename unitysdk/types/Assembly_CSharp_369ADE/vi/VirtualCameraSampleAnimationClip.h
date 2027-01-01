#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4F180)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_OFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0xFE4EF50)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_OFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0xFE4EF70)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4EF80)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4EF90)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4EFA0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4EFB0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE4EFC0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE4EFD0)

namespace RPGTools::Timeline {
namespace offsets {
struct VirtualCameraSampleAnimationClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49712u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_m_OffsetPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NearClipPlane_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FarClipPlane_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4F180u;
    static constexpr ::std::uintptr_t kRva_get_OffsetPosition = 0xFE4EF50u;
    static constexpr ::std::uintptr_t kRva_set_OffsetPosition = 0xFE4EF70u;
    static constexpr ::std::uintptr_t kRva_get_NearClipPlane = 0xFE4EF80u;
    static constexpr ::std::uintptr_t kRva_set_NearClipPlane = 0xFE4EF90u;
    static constexpr ::std::uintptr_t kRva_get_FarClipPlane = 0xFE4EFA0u;
    static constexpr ::std::uintptr_t kRva_set_FarClipPlane = 0xFE4EFB0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE4EFC0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE4EFD0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraSampleAnimationClip_TypeDefinitionIndex = 49712u;
#pragma pack(push, 1)
class VirtualCameraSampleAnimationClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::VirtualCameraSampleAnimationConfig* Config; // 0x18
    ::UnityEngine::Vector3 m_OffsetPosition_k_u_BackingField; // 0x20
    ::System::Single m_NearClipPlane_k_u_BackingField; // 0x2C
    ::System::Single m_FarClipPlane_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OffsetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetPosition { static constexpr ::std::uintptr_t rva = 0xFE4EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetPosition"; using Fn = Fn_get_OffsetPosition; };
    ::UnityEngine::Vector3 get_OffsetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_OFFSETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_OFFSETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OffsetPosition { static constexpr ::std::uintptr_t rva = 0xFE4EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetPosition"; using Fn = Fn_set_OffsetPosition; };
    ::System::Void set_OffsetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_OFFSETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_OFFSETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearClipPlane"; using Fn = Fn_get_NearClipPlane; };
    ::System::Single get_NearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NearClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NearClipPlane"; using Fn = Fn_set_NearClipPlane; };
    ::System::Void set_NearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarClipPlane"; using Fn = Fn_get_FarClipPlane; };
    ::System::Single get_FarClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FarClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarClipPlane"; using Fn = Fn_set_FarClipPlane; };
    ::System::Void set_FarClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE4EFC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE4EFD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraSampleAnimationClip) == 0x38, "VirtualCameraSampleAnimationClip size mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationClip, Config) == 0x18, "VirtualCameraSampleAnimationClip.Config offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationClip, m_OffsetPosition_k_u_BackingField) == 0x20, "VirtualCameraSampleAnimationClip.m_OffsetPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationClip, m_NearClipPlane_k_u_BackingField) == 0x2C, "VirtualCameraSampleAnimationClip.m_NearClipPlane_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationClip, m_FarClipPlane_k_u_BackingField) == 0x30, "VirtualCameraSampleAnimationClip.m_FarClipPlane_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
