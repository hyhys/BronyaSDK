#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_VIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8A0C0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_PROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x1EC895A0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_WORLDTOCAMERAMATRIX_OFFSET UNITYSDK_OFFSET(0x1EC89B90)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x1EC89E20)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x1EC89E30)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_ASPECT_OFFSET UNITYSDK_OFFSET(0x1EC89E40)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SET_ASPECT_OFFSET UNITYSDK_OFFSET(0x1EC89E50)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x1EC89E60)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x1EC89E70)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x1EC89E80)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x1EC89E90)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1EC89EA0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1EC89EC0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x1EC89EE0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x1EC89EF0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1EC89F00)
#define RPG_CUSTOMRP_VIRTUALCAMERA_RESETPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x1EC8A010)
#define RPG_CUSTOMRP_VIRTUALCAMERA_LOOKAT_OFFSET UNITYSDK_OFFSET(0x1EC8A020)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SETORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x1EC8A0B0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SETPERSPECTIVE_OFFSET UNITYSDK_OFFSET(0x1EC89A70)
#define RPG_CUSTOMRP_VIRTUALCAMERA_SETORTHO_OFFSET UNITYSDK_OFFSET(0x1EC898D0)
#define RPG_CUSTOMRP_VIRTUALCAMERA_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x1EC89D10)

namespace RPG::CustomRP {
namespace offsets {
struct VirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39521u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NearClip = 0x10u;
    static constexpr ::std::size_t kField_m_Rotation = 0x14u;
    static constexpr ::std::size_t kField_m_FarClip = 0x24u;
    static constexpr ::std::size_t kField_m_Aspect = 0x28u;
    static constexpr ::std::size_t kField_m_Projection = 0x2Cu;
    static constexpr ::std::size_t kField_m_OrthographicSize = 0x6Cu;
    static constexpr ::std::size_t kField_m_View = 0x70u;
    static constexpr ::std::size_t kField_m_Translate = 0xB0u;
    static constexpr ::std::size_t kField_m_Orthographic = 0xBCu;
    static constexpr ::std::size_t kField_m_ViewDirty = 0xBDu;
    static constexpr ::std::size_t kField_m_ProjectionDirty = 0xBEu;
    static constexpr ::std::size_t kField_m_FOV = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8A0C0u;
    static constexpr ::std::uintptr_t kRva_get_projectionMatrix = 0x1EC895A0u;
    static constexpr ::std::uintptr_t kRva_get_worldToCameraMatrix = 0x1EC89B90u;
    static constexpr ::std::uintptr_t kRva_get_fieldOfView = 0x1EC89E20u;
    static constexpr ::std::uintptr_t kRva_set_fieldOfView = 0x1EC89E30u;
    static constexpr ::std::uintptr_t kRva_get_aspect = 0x1EC89E40u;
    static constexpr ::std::uintptr_t kRva_set_aspect = 0x1EC89E50u;
    static constexpr ::std::uintptr_t kRva_get_nearClipPlane = 0x1EC89E60u;
    static constexpr ::std::uintptr_t kRva_set_nearClipPlane = 0x1EC89E70u;
    static constexpr ::std::uintptr_t kRva_get_farClipPlane = 0x1EC89E80u;
    static constexpr ::std::uintptr_t kRva_set_farClipPlane = 0x1EC89E90u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1EC89EA0u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x1EC89EC0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x1EC89EE0u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x1EC89EF0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1EC89F00u;
    static constexpr ::std::uintptr_t kRva_ResetProjectionMatrix = 0x1EC8A010u;
    static constexpr ::std::uintptr_t kRva_LookAt = 0x1EC8A020u;
    static constexpr ::std::uintptr_t kRva_SetOrthographic = 0x1EC8A0B0u;
    static constexpr ::std::uintptr_t kRva_m_SetPerspective = 0x1EC89A70u;
    static constexpr ::std::uintptr_t kRva_m_SetOrtho = 0x1EC898D0u;
    static constexpr ::std::uintptr_t kRva_m_WorldToLocal = 0x1EC89D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCamera_TypeDefinitionIndex = 39521u;
#pragma pack(push, 1)
class VirtualCamera : public ::Il2CppObject {
public:
    ::System::Single m_NearClip; // 0x10
    ::UnityEngine::Quaternion m_Rotation; // 0x14
    ::System::Single m_FarClip; // 0x24
    ::System::Single m_Aspect; // 0x28
    ::UnityEngine::Matrix4x4 m_Projection; // 0x2C
    ::System::Single m_OrthographicSize; // 0x6C
    ::UnityEngine::Matrix4x4 m_View; // 0x70
    ::UnityEngine::Vector3 m_Translate; // 0xB0
    ::System::Boolean m_Orthographic; // 0xBC
    ::System::Boolean m_ViewDirty; // 0xBD
    ::System::Boolean m_ProjectionDirty; // 0xBE
    ::std::uint8_t _pad_0xBF[0x1];
    ::System::Single m_FOV; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_projectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_projectionMatrix { static constexpr ::std::uintptr_t rva = 0x1EC895A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_projectionMatrix"; using Fn = Fn_get_projectionMatrix; };
    ::UnityEngine::Matrix4x4 get_projectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_PROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_PROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldToCameraMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldToCameraMatrix { static constexpr ::std::uintptr_t rva = 0x1EC89B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToCameraMatrix"; using Fn = Fn_get_worldToCameraMatrix; };
    ::UnityEngine::Matrix4x4 get_worldToCameraMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_WORLDTOCAMERAMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_WORLDTOCAMERAMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fieldOfView = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fieldOfView { static constexpr ::std::uintptr_t rva = 0x1EC89E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fieldOfView"; using Fn = Fn_get_fieldOfView; };
    ::System::Single get_fieldOfView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_FIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_FIELDOFVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fieldOfView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fieldOfView { static constexpr ::std::uintptr_t rva = 0x1EC89E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fieldOfView"; using Fn = Fn_set_fieldOfView; };
    ::System::Void set_fieldOfView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SET_FIELDOFVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SET_FIELDOFVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspect = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspect { static constexpr ::std::uintptr_t rva = 0x1EC89E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspect"; using Fn = Fn_get_aspect; };
    ::System::Single get_aspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_ASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_ASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspect { static constexpr ::std::uintptr_t rva = 0x1EC89E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspect"; using Fn = Fn_set_aspect; };
    ::System::Void set_aspect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SET_ASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SET_ASPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x1EC89E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nearClipPlane"; using Fn = Fn_get_nearClipPlane; };
    ::System::Single get_nearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x1EC89E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nearClipPlane"; using Fn = Fn_set_nearClipPlane; };
    ::System::Void set_nearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_farClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_farClipPlane { static constexpr ::std::uintptr_t rva = 0x1EC89E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_farClipPlane"; using Fn = Fn_get_farClipPlane; };
    ::System::Single get_farClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_farClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_farClipPlane { static constexpr ::std::uintptr_t rva = 0x1EC89E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_farClipPlane"; using Fn = Fn_set_farClipPlane; };
    ::System::Void set_farClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1EC89EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x1EC89EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x1EC89EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x1EC89EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1EC89F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetProjectionMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x1EC8A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetProjectionMatrix"; using Fn = Fn_ResetProjectionMatrix; };
    ::System::Void ResetProjectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_RESETPROJECTIONMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_RESETPROJECTIONMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LookAt = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookAt { static constexpr ::std::uintptr_t rva = 0x1EC8A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAt"; using Fn = Fn_LookAt; };
    ::System::Void LookAt(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrthographic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOrthographic { static constexpr ::std::uintptr_t rva = 0x1EC8A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrthographic"; using Fn = Fn_SetOrthographic; };
    ::System::Void SetOrthographic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SETORTHOGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SETORTHOGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPerspective = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetPerspective { static constexpr ::std::uintptr_t rva = 0x1EC89A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPerspective"; using Fn = Fn_m_SetPerspective; };
    ::UnityEngine::Matrix4x4 m_SetPerspective(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SETPERSPECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SETPERSPECTIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetOrtho = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetOrtho { static constexpr ::std::uintptr_t rva = 0x1EC898D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOrtho"; using Fn = Fn_m_SetOrtho; };
    ::UnityEngine::Matrix4x4 m_SetOrtho(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_SETORTHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_SETORTHO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_WorldToLocal = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_WorldToLocal { static constexpr ::std::uintptr_t rva = 0x1EC89D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WorldToLocal"; using Fn = Fn_m_WorldToLocal; };
    ::UnityEngine::Matrix4x4 m_WorldToLocal(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VIRTUALCAMERA_WORLDTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VIRTUALCAMERA_WORLDTOLOCAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCamera) == 0xC8, "VirtualCamera size mismatch");
static_assert(offsetof(VirtualCamera, m_NearClip) == 0x10, "VirtualCamera.m_NearClip offset mismatch");
static_assert(offsetof(VirtualCamera, m_Rotation) == 0x14, "VirtualCamera.m_Rotation offset mismatch");
static_assert(offsetof(VirtualCamera, m_FarClip) == 0x24, "VirtualCamera.m_FarClip offset mismatch");
static_assert(offsetof(VirtualCamera, m_Aspect) == 0x28, "VirtualCamera.m_Aspect offset mismatch");
static_assert(offsetof(VirtualCamera, m_Projection) == 0x2C, "VirtualCamera.m_Projection offset mismatch");
static_assert(offsetof(VirtualCamera, m_OrthographicSize) == 0x6C, "VirtualCamera.m_OrthographicSize offset mismatch");
static_assert(offsetof(VirtualCamera, m_View) == 0x70, "VirtualCamera.m_View offset mismatch");
static_assert(offsetof(VirtualCamera, m_Translate) == 0xB0, "VirtualCamera.m_Translate offset mismatch");
static_assert(offsetof(VirtualCamera, m_Orthographic) == 0xBC, "VirtualCamera.m_Orthographic offset mismatch");
static_assert(offsetof(VirtualCamera, m_ViewDirty) == 0xBD, "VirtualCamera.m_ViewDirty offset mismatch");
static_assert(offsetof(VirtualCamera, m_ProjectionDirty) == 0xBE, "VirtualCamera.m_ProjectionDirty offset mismatch");
static_assert(offsetof(VirtualCamera, m_FOV) == 0xC0, "VirtualCamera.m_FOV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
