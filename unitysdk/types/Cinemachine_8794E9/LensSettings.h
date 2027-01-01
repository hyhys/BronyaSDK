#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CINEMACHINE_LENSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3082920)
#define CINEMACHINE_LENSSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DEA890)
#define CINEMACHINE_LENSSETTINGS_GET_ORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x3070230)
#define CINEMACHINE_LENSSETTINGS_SET_ORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x3070240)
#define CINEMACHINE_LENSSETTINGS_GET_SENSORSIZE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define CINEMACHINE_LENSSETTINGS_SET_SENSORSIZE_OFFSET UNITYSDK_OFFSET(0x9B00)
#define CINEMACHINE_LENSSETTINGS_GET_ASPECT_OFFSET UNITYSDK_OFFSET(0x3082830)
#define CINEMACHINE_LENSSETTINGS_GET_ISPHYSICALCAMERA_OFFSET UNITYSDK_OFFSET(0x15E50)
#define CINEMACHINE_LENSSETTINGS_SET_ISPHYSICALCAMERA_OFFSET UNITYSDK_OFFSET(0x3082860)
#define CINEMACHINE_LENSSETTINGS_FROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DEA480)
#define CINEMACHINE_LENSSETTINGS_SNAPSHOTCAMERAREADONLYPROPERTIES_OFFSET UNITYSDK_OFFSET(0x3082870)
#define CINEMACHINE_LENSSETTINGS_SNAPSHOTCAMERAREADONLYPROPERTIES_OFFSET_2 UNITYSDK_OFFSET(0x30828F0)
#define CINEMACHINE_LENSSETTINGS_LERP_OFFSET UNITYSDK_OFFSET(0x17DEA700)
#define CINEMACHINE_LENSSETTINGS_VALIDATE_OFFSET UNITYSDK_OFFSET(0x3082960)

namespace Cinemachine {
namespace offsets {
struct LensSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41427u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FieldOfView = 0x0u;
    static constexpr ::std::size_t kField_OrthographicSize = 0x4u;
    static constexpr ::std::size_t kField_NearClipPlane = 0x8u;
    static constexpr ::std::size_t kField_FarClipPlane = 0xCu;
    static constexpr ::std::size_t kField_Dutch = 0x10u;
    static constexpr ::std::size_t kField_m_Orthographic_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SensorSize_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPhysicalCamera_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LensShift = 0x24u;
    static constexpr ::std::uint32_t kStatic_Default = 0x5E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3082920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DEA890u;
    static constexpr ::std::uintptr_t kRva_get_Orthographic = 0x3070230u;
    static constexpr ::std::uintptr_t kRva_set_Orthographic = 0x3070240u;
    static constexpr ::std::uintptr_t kRva_get_SensorSize = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_SensorSize = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_Aspect = 0x3082830u;
    static constexpr ::std::uintptr_t kRva_get_IsPhysicalCamera = 0x15E50u;
    static constexpr ::std::uintptr_t kRva_set_IsPhysicalCamera = 0x3082860u;
    static constexpr ::std::uintptr_t kRva_FromCamera = 0x17DEA480u;
    static constexpr ::std::uintptr_t kRva_SnapshotCameraReadOnlyProperties = 0x3082870u;
    static constexpr ::std::uintptr_t kRva_SnapshotCameraReadOnlyProperties_2 = 0x30828F0u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x17DEA700u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x3082960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensSettings_TypeDefinitionIndex = 41427u;
#pragma pack(push, 1)
struct LensSettings {
    ::System::Single FieldOfView; // 0x0
    ::System::Single OrthographicSize; // 0x4
    ::System::Single NearClipPlane; // 0x8
    ::System::Single FarClipPlane; // 0xC
    ::System::Single Dutch; // 0x10
    ::System::Boolean m_Orthographic_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector2 m_SensorSize_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPhysicalCamera_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector2 LensShift; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::LensSettings* StaticGet_Default() noexcept {
        return reinterpret_cast<::Cinemachine::LensSettings*>(::Il2CppClass::GetStaticFieldFromIndex(LensSettings_TypeDefinitionIndex, 0x5E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3082920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DEA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Orthographic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Orthographic { static constexpr ::std::uintptr_t rva = 0x3070230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Orthographic"; using Fn = Fn_get_Orthographic; };
    ::System::Boolean get_Orthographic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_GET_ORTHOGRAPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_GET_ORTHOGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Orthographic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Orthographic { static constexpr ::std::uintptr_t rva = 0x3070240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Orthographic"; using Fn = Fn_set_Orthographic; };
    ::System::Void set_Orthographic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_SET_ORTHOGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_SET_ORTHOGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SensorSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SensorSize { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SensorSize"; using Fn = Fn_get_SensorSize; };
    ::UnityEngine::Vector2 get_SensorSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_GET_SENSORSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_GET_SENSORSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SensorSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_SensorSize { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SensorSize"; using Fn = Fn_set_SensorSize; };
    ::System::Void set_SensorSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_SET_SENSORSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_SET_SENSORSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Aspect = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Aspect { static constexpr ::std::uintptr_t rva = 0x3082830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Aspect"; using Fn = Fn_get_Aspect; };
    ::System::Single get_Aspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_GET_ASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_GET_ASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPhysicalCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPhysicalCamera { static constexpr ::std::uintptr_t rva = 0x15E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPhysicalCamera"; using Fn = Fn_get_IsPhysicalCamera; };
    ::System::Boolean get_IsPhysicalCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_GET_ISPHYSICALCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_GET_ISPHYSICALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPhysicalCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPhysicalCamera { static constexpr ::std::uintptr_t rva = 0x3082860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPhysicalCamera"; using Fn = Fn_set_IsPhysicalCamera; };
    ::System::Void set_IsPhysicalCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_SET_ISPHYSICALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_SET_ISPHYSICALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromCamera = ::Cinemachine::LensSettings (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FromCamera { static constexpr ::std::uintptr_t rva = 0x17DEA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCamera"; using Fn = Fn_FromCamera; };
    static ::Cinemachine::LensSettings FromCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_FROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::LensSettings (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_FROMCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SnapshotCameraReadOnlyProperties = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SnapshotCameraReadOnlyProperties { static constexpr ::std::uintptr_t rva = 0x3082870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapshotCameraReadOnlyProperties"; using Fn = Fn_SnapshotCameraReadOnlyProperties; };
    ::System::Void SnapshotCameraReadOnlyProperties(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_SNAPSHOTCAMERAREADONLYPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_SNAPSHOTCAMERAREADONLYPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SnapshotCameraReadOnlyProperties_2 = ::System::Void (*)(void*, ::Cinemachine::LensSettings*, const ::MethodInfo*);
    struct Hook_SnapshotCameraReadOnlyProperties_2 { static constexpr ::std::uintptr_t rva = 0x30828F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapshotCameraReadOnlyProperties"; using Fn = Fn_SnapshotCameraReadOnlyProperties_2; };
    ::System::Void SnapshotCameraReadOnlyProperties_2(::Cinemachine::LensSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_SNAPSHOTCAMERAREADONLYPROPERTIES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::LensSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_SNAPSHOTCAMERAREADONLYPROPERTIES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lerp = ::Cinemachine::LensSettings (*)(::Cinemachine::LensSettings, ::Cinemachine::LensSettings, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x17DEA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::Cinemachine::LensSettings Lerp(::Cinemachine::LensSettings a1, ::Cinemachine::LensSettings a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::LensSettings (*)(::Cinemachine::LensSettings, ::Cinemachine::LensSettings, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x3082960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_LENSSETTINGS_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_LENSSETTINGS_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensSettings) == 0x2C, "LensSettings size mismatch");
static_assert(offsetof(LensSettings, FieldOfView) == 0x0, "LensSettings.FieldOfView offset mismatch");
static_assert(offsetof(LensSettings, OrthographicSize) == 0x4, "LensSettings.OrthographicSize offset mismatch");
static_assert(offsetof(LensSettings, NearClipPlane) == 0x8, "LensSettings.NearClipPlane offset mismatch");
static_assert(offsetof(LensSettings, FarClipPlane) == 0xC, "LensSettings.FarClipPlane offset mismatch");
static_assert(offsetof(LensSettings, Dutch) == 0x10, "LensSettings.Dutch offset mismatch");
static_assert(offsetof(LensSettings, m_Orthographic_k_u_BackingField) == 0x14, "LensSettings.m_Orthographic_k_u_BackingField offset mismatch");
static_assert(offsetof(LensSettings, m_SensorSize_k_u_BackingField) == 0x18, "LensSettings.m_SensorSize_k_u_BackingField offset mismatch");
static_assert(offsetof(LensSettings, m_IsPhysicalCamera_k_u_BackingField) == 0x20, "LensSettings.m_IsPhysicalCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(LensSettings, LensShift) == 0x24, "LensSettings.LensShift offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
