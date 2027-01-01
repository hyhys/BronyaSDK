#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/TouchPhase.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/TouchType.h"

#define UNITYENGINE_TOUCH_GET_FINGERID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_TOUCH_SET_FINGERID_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_TOUCH_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x104240)
#define UNITYENGINE_TOUCH_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x104250)
#define UNITYENGINE_TOUCH_GET_RAWPOSITION_OFFSET UNITYSDK_OFFSET(0x2580)
#define UNITYENGINE_TOUCH_GET_DELTAPOSITION_OFFSET UNITYSDK_OFFSET(0x30B82F0)
#define UNITYENGINE_TOUCH_SET_DELTAPOSITION_OFFSET UNITYSDK_OFFSET(0x3F1B0B0)
#define UNITYENGINE_TOUCH_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define UNITYENGINE_TOUCH_SET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x3EFDF30)
#define UNITYENGINE_TOUCH_GET_TAPCOUNT_OFFSET UNITYSDK_OFFSET(0x191C0)
#define UNITYENGINE_TOUCH_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x191D0)
#define UNITYENGINE_TOUCH_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x2470720)
#define UNITYENGINE_TOUCH_GET_PRESSURE_OFFSET UNITYSDK_OFFSET(0x2B450)
#define UNITYENGINE_TOUCH_GET_MAXIMUMPOSSIBLEPRESSURE_OFFSET UNITYSDK_OFFSET(0x2E251E0)
#define UNITYENGINE_TOUCH_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xB320)
#define UNITYENGINE_TOUCH_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xB330)
#define UNITYENGINE_TOUCH_GET_ALTITUDEANGLE_OFFSET UNITYSDK_OFFSET(0x2E25210)
#define UNITYENGINE_TOUCH_GET_AZIMUTHANGLE_OFFSET UNITYSDK_OFFSET(0x2E25220)
#define UNITYENGINE_TOUCH_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x2E251F0)
#define UNITYENGINE_TOUCH_GET_RADIUSVARIANCE_OFFSET UNITYSDK_OFFSET(0x2E25200)

namespace UnityEngine {
namespace offsets {
struct Touch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5800u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FingerId = 0x0u;
    static constexpr ::std::size_t kField_m_Position = 0x4u;
    static constexpr ::std::size_t kField_m_RawPosition = 0xCu;
    static constexpr ::std::size_t kField_m_PositionDelta = 0x14u;
    static constexpr ::std::size_t kField_m_TimeDelta = 0x1Cu;
    static constexpr ::std::size_t kField_m_TapCount = 0x20u;
    static constexpr ::std::size_t kField_m_Phase = 0x24u;
    static constexpr ::std::size_t kField_m_Type = 0x28u;
    static constexpr ::std::size_t kField_m_Pressure = 0x2Cu;
    static constexpr ::std::size_t kField_m_maximumPossiblePressure = 0x30u;
    static constexpr ::std::size_t kField_m_Radius = 0x34u;
    static constexpr ::std::size_t kField_m_RadiusVariance = 0x38u;
    static constexpr ::std::size_t kField_m_AltitudeAngle = 0x3Cu;
    static constexpr ::std::size_t kField_m_AzimuthAngle = 0x40u;
    static constexpr ::std::uintptr_t kRva_get_fingerId = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_fingerId = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x104240u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x104250u;
    static constexpr ::std::uintptr_t kRva_get_rawPosition = 0x2580u;
    static constexpr ::std::uintptr_t kRva_get_deltaPosition = 0x30B82F0u;
    static constexpr ::std::uintptr_t kRva_set_deltaPosition = 0x3F1B0B0u;
    static constexpr ::std::uintptr_t kRva_get_deltaTime = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_set_deltaTime = 0x3EFDF30u;
    static constexpr ::std::uintptr_t kRva_get_tapCount = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_get_phase = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_set_phase = 0x2470720u;
    static constexpr ::std::uintptr_t kRva_get_pressure = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_get_maximumPossiblePressure = 0x2E251E0u;
    static constexpr ::std::uintptr_t kRva_get_type = 0xB320u;
    static constexpr ::std::uintptr_t kRva_set_type = 0xB330u;
    static constexpr ::std::uintptr_t kRva_get_altitudeAngle = 0x2E25210u;
    static constexpr ::std::uintptr_t kRva_get_azimuthAngle = 0x2E25220u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x2E251F0u;
    static constexpr ::std::uintptr_t kRva_get_radiusVariance = 0x2E25200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Touch_TypeDefinitionIndex = 5800u;
#pragma pack(push, 1)
struct Touch {
    ::System::Int32 m_FingerId; // 0x0
    ::UnityEngine::Vector2 m_Position; // 0x4
    ::UnityEngine::Vector2 m_RawPosition; // 0xC
    ::UnityEngine::Vector2 m_PositionDelta; // 0x14
    ::System::Single m_TimeDelta; // 0x1C
    ::System::Int32 m_TapCount; // 0x20
    ::UnityEngine::TouchPhase m_Phase; // 0x24
    ::UnityEngine::TouchType m_Type; // 0x28
    ::System::Single m_Pressure; // 0x2C
    ::System::Single m_maximumPossiblePressure; // 0x30
    ::System::Single m_Radius; // 0x34
    ::System::Single m_RadiusVariance; // 0x38
    ::System::Single m_AltitudeAngle; // 0x3C
    ::System::Single m_AzimuthAngle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_fingerId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fingerId { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fingerId"; using Fn = Fn_get_fingerId; };
    ::System::Int32 get_fingerId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_FINGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_FINGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fingerId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_fingerId { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fingerId"; using Fn = Fn_set_fingerId; };
    ::System::Void set_fingerId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_SET_FINGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_SET_FINGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x104240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector2 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x104250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rawPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rawPosition { static constexpr ::std::uintptr_t rva = 0x2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rawPosition"; using Fn = Fn_get_rawPosition; };
    ::UnityEngine::Vector2 get_rawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_RAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_RAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_deltaPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_deltaPosition { static constexpr ::std::uintptr_t rva = 0x30B82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deltaPosition"; using Fn = Fn_get_deltaPosition; };
    ::UnityEngine::Vector2 get_deltaPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_DELTAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_DELTAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deltaPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_deltaPosition { static constexpr ::std::uintptr_t rva = 0x3F1B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deltaPosition"; using Fn = Fn_set_deltaPosition; };
    ::System::Void set_deltaPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_SET_DELTAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_SET_DELTAPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_deltaTime { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deltaTime"; using Fn = Fn_get_deltaTime; };
    ::System::Single get_deltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deltaTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_deltaTime { static constexpr ::std::uintptr_t rva = 0x3EFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deltaTime"; using Fn = Fn_set_deltaTime; };
    ::System::Void set_deltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_SET_DELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_SET_DELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tapCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tapCount { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tapCount"; using Fn = Fn_get_tapCount; };
    ::System::Int32 get_tapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_TAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_TAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_phase = ::UnityEngine::TouchPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_phase { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_phase"; using Fn = Fn_get_phase; };
    ::UnityEngine::TouchPhase get_phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_phase = ::System::Void (*)(void*, ::UnityEngine::TouchPhase, const ::MethodInfo*);
    struct Hook_set_phase { static constexpr ::std::uintptr_t rva = 0x2470720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_phase"; using Fn = Fn_set_phase; };
    ::System::Void set_phase(::UnityEngine::TouchPhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TouchPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pressure = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressure { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressure"; using Fn = Fn_get_pressure; };
    ::System::Single get_pressure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_PRESSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_PRESSURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maximumPossiblePressure = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maximumPossiblePressure { static constexpr ::std::uintptr_t rva = 0x2E251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maximumPossiblePressure"; using Fn = Fn_get_maximumPossiblePressure; };
    ::System::Single get_maximumPossiblePressure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_MAXIMUMPOSSIBLEPRESSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_MAXIMUMPOSSIBLEPRESSURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::TouchType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::TouchType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::TouchType, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::TouchType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TouchType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_altitudeAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_altitudeAngle { static constexpr ::std::uintptr_t rva = 0x2E25210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_altitudeAngle"; using Fn = Fn_get_altitudeAngle; };
    ::System::Single get_altitudeAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_ALTITUDEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_ALTITUDEANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_azimuthAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_azimuthAngle { static constexpr ::std::uintptr_t rva = 0x2E25220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_azimuthAngle"; using Fn = Fn_get_azimuthAngle; };
    ::System::Single get_azimuthAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_AZIMUTHANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_AZIMUTHANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x2E251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_radiusVariance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusVariance { static constexpr ::std::uintptr_t rva = 0x2E25200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusVariance"; using Fn = Fn_get_radiusVariance; };
    ::System::Single get_radiusVariance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCH_GET_RADIUSVARIANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCH_GET_RADIUSVARIANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Touch) == 0x44, "Touch size mismatch");
static_assert(offsetof(Touch, m_FingerId) == 0x0, "Touch.m_FingerId offset mismatch");
static_assert(offsetof(Touch, m_Position) == 0x4, "Touch.m_Position offset mismatch");
static_assert(offsetof(Touch, m_RawPosition) == 0xC, "Touch.m_RawPosition offset mismatch");
static_assert(offsetof(Touch, m_PositionDelta) == 0x14, "Touch.m_PositionDelta offset mismatch");
static_assert(offsetof(Touch, m_TimeDelta) == 0x1C, "Touch.m_TimeDelta offset mismatch");
static_assert(offsetof(Touch, m_TapCount) == 0x20, "Touch.m_TapCount offset mismatch");
static_assert(offsetof(Touch, m_Phase) == 0x24, "Touch.m_Phase offset mismatch");
static_assert(offsetof(Touch, m_Type) == 0x28, "Touch.m_Type offset mismatch");
static_assert(offsetof(Touch, m_Pressure) == 0x2C, "Touch.m_Pressure offset mismatch");
static_assert(offsetof(Touch, m_maximumPossiblePressure) == 0x30, "Touch.m_maximumPossiblePressure offset mismatch");
static_assert(offsetof(Touch, m_Radius) == 0x34, "Touch.m_Radius offset mismatch");
static_assert(offsetof(Touch, m_RadiusVariance) == 0x38, "Touch.m_RadiusVariance offset mismatch");
static_assert(offsetof(Touch, m_AltitudeAngle) == 0x3C, "Touch.m_AltitudeAngle offset mismatch");
static_assert(offsetof(Touch, m_AzimuthAngle) == 0x40, "Touch.m_AzimuthAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
