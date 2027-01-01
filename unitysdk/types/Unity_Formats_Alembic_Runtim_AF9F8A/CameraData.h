#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_FOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_FOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_SENSORSIZE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_SENSORSIZE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_LENSSHIFT_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_LENSSHIFT_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x29C30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x3EFDF30)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct CameraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47698u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__visibility_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__focalLength_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__sensorSize_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__lensShift_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__nearClipPlane_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__farClipPlane_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_visibility = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_focalLength = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_focalLength = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_sensorSize = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_sensorSize = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_lensShift = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_lensShift = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_nearClipPlane = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_set_nearClipPlane = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_get_farClipPlane = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_set_farClipPlane = 0x3EFDF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraData_TypeDefinitionIndex = 47698u;
#pragma pack(push, 1)
struct CameraData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _visibility_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single _focalLength_k_u_BackingField; // 0x4
    ::UnityEngine::Vector2 _sensorSize_k_u_BackingField; // 0x8
    ::UnityEngine::Vector2 _lensShift_k_u_BackingField; // 0x10
    ::System::Single _nearClipPlane_k_u_BackingField; // 0x18
    ::System::Single _farClipPlane_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_visibility = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visibility = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_visibility { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visibility"; using Fn = Fn_set_visibility; };
    ::System::Void set_visibility(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_VISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_VISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_focalLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_focalLength { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_focalLength"; using Fn = Fn_get_focalLength; };
    ::System::Single get_focalLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_FOCALLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_FOCALLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_focalLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_focalLength { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_focalLength"; using Fn = Fn_set_focalLength; };
    ::System::Void set_focalLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_FOCALLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_FOCALLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sensorSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sensorSize { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sensorSize"; using Fn = Fn_get_sensorSize; };
    ::UnityEngine::Vector2 get_sensorSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_SENSORSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_SENSORSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sensorSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_sensorSize { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sensorSize"; using Fn = Fn_set_sensorSize; };
    ::System::Void set_sensorSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_SENSORSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_SENSORSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lensShift = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lensShift { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lensShift"; using Fn = Fn_get_lensShift; };
    ::UnityEngine::Vector2 get_lensShift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_LENSSHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_LENSSHIFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lensShift = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_lensShift { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lensShift"; using Fn = Fn_set_lensShift; };
    ::System::Void set_lensShift(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_LENSSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_LENSSHIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nearClipPlane"; using Fn = Fn_get_nearClipPlane; };
    ::System::Single get_nearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nearClipPlane"; using Fn = Fn_set_nearClipPlane; };
    ::System::Void set_nearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_farClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_farClipPlane { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_farClipPlane"; using Fn = Fn_get_farClipPlane; };
    ::System::Single get_farClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_farClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_farClipPlane { static constexpr ::std::uintptr_t rva = 0x3EFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_farClipPlane"; using Fn = Fn_set_farClipPlane; };
    ::System::Void set_farClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_CAMERADATA_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraData) == 0x20, "CameraData size mismatch");
static_assert(offsetof(CameraData, _visibility_k_u_BackingField) == 0x0, "CameraData._visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraData, _focalLength_k_u_BackingField) == 0x4, "CameraData._focalLength_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraData, _sensorSize_k_u_BackingField) == 0x8, "CameraData._sensorSize_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraData, _lensShift_k_u_BackingField) == 0x10, "CameraData._lensShift_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraData, _nearClipPlane_k_u_BackingField) == 0x18, "CameraData._nearClipPlane_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraData, _farClipPlane_k_u_BackingField) == 0x1C, "CameraData._farClipPlane_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
