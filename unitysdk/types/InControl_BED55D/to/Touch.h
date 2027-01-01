#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/to/TouchType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/TouchPhase.h"

#define INCONTROL_TOUCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA1BAF0)
#define INCONTROL_TOUCH_RESET_OFFSET UNITYSDK_OFFSET(0x1DA1BB00)
#define INCONTROL_TOUCH_GET_NORMALIZEDPRESSURE_OFFSET UNITYSDK_OFFSET(0x1DA1BB80)
#define INCONTROL_TOUCH_GET_NORMALIZEDPRESSURE_OFFSET_2 UNITYSDK_OFFSET(0x1DA1BBB0)
#define INCONTROL_TOUCH_GET_ISMOUSE_OFFSET UNITYSDK_OFFSET(0x1DA1BBE0)
#define INCONTROL_TOUCH_SETWITHTOUCHDATA_OFFSET UNITYSDK_OFFSET(0x1DA1BBF0)
#define INCONTROL_TOUCH_SETWITHMOUSEDATA_OFFSET UNITYSDK_OFFSET(0x1DA1BD60)

namespace InControl {
namespace offsets {
struct Touch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42514u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastPosition = 0x10u;
    static constexpr ::std::size_t kField_startPosition = 0x18u;
    static constexpr ::std::size_t kField_maximumPossiblePressure = 0x20u;
    static constexpr ::std::size_t kField_altitudeAngle = 0x24u;
    static constexpr ::std::size_t kField_position = 0x28u;
    static constexpr ::std::size_t kField_phase = 0x30u;
    static constexpr ::std::size_t kField_radius = 0x34u;
    static constexpr ::std::size_t kField_mouseButton = 0x38u;
    static constexpr ::std::size_t kField_type = 0x3Cu;
    static constexpr ::std::size_t kField_deltaPosition = 0x40u;
    static constexpr ::std::size_t kField_fingerId = 0x48u;
    static constexpr ::std::size_t kField_radiusVariance = 0x4Cu;
    static constexpr ::std::size_t kField_azimuthAngle = 0x50u;
    static constexpr ::std::size_t kField_deltaTime = 0x54u;
    static constexpr ::std::size_t kField_pressure = 0x58u;
    static constexpr ::std::size_t kField_tapCount = 0x5Cu;
    static constexpr ::std::size_t kField_updateTick = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA1BAF0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DA1BB00u;
    static constexpr ::std::uintptr_t kRva_get_normalizedPressure = 0x1DA1BB80u;
    static constexpr ::std::uintptr_t kRva_get_NormalizedPressure = 0x1DA1BBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsMouse = 0x1DA1BBE0u;
    static constexpr ::std::uintptr_t kRva_SetWithTouchData = 0x1DA1BBF0u;
    static constexpr ::std::uintptr_t kRva_SetWithMouseData = 0x1DA1BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Touch_TypeDefinitionIndex = 42514u;
#pragma pack(push, 1)
class Touch : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 lastPosition; // 0x10
    ::UnityEngine::Vector2 startPosition; // 0x18
    ::System::Single maximumPossiblePressure; // 0x20
    ::System::Single altitudeAngle; // 0x24
    ::UnityEngine::Vector2 position; // 0x28
    ::UnityEngine::TouchPhase phase; // 0x30
    ::System::Single radius; // 0x34
    ::System::Int32 mouseButton; // 0x38
    ::InControl::TouchType type; // 0x3C
    ::UnityEngine::Vector2 deltaPosition; // 0x40
    ::System::Int32 fingerId; // 0x48
    ::System::Single radiusVariance; // 0x4C
    ::System::Single azimuthAngle; // 0x50
    ::System::Single deltaTime; // 0x54
    ::System::Single pressure; // 0x58
    ::System::Int32 tapCount; // 0x5C
    ::System::UInt64 updateTick; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA1BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DA1BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalizedPressure = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedPressure { static constexpr ::std::uintptr_t rva = 0x1DA1BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedPressure"; using Fn = Fn_get_normalizedPressure; };
    ::System::Single get_normalizedPressure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_GET_NORMALIZEDPRESSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_GET_NORMALIZEDPRESSURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalizedPressure = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalizedPressure { static constexpr ::std::uintptr_t rva = 0x1DA1BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalizedPressure"; using Fn = Fn_get_NormalizedPressure; };
    ::System::Single get_NormalizedPressure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_GET_NORMALIZEDPRESSURE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_GET_NORMALIZEDPRESSURE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMouse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMouse { static constexpr ::std::uintptr_t rva = 0x1DA1BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMouse"; using Fn = Fn_get_IsMouse; };
    ::System::Boolean get_IsMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_GET_ISMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_GET_ISMOUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWithTouchData = ::System::Void (*)(void*, ::UnityEngine::Touch, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWithTouchData { static constexpr ::std::uintptr_t rva = 0x1DA1BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWithTouchData"; using Fn = Fn_SetWithTouchData; };
    ::System::Void SetWithTouchData(::UnityEngine::Touch a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_SETWITHTOUCHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Touch, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_SETWITHTOUCHDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetWithMouseData = ::System::Boolean (*)(void*, ::System::Int32, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWithMouseData { static constexpr ::std::uintptr_t rva = 0x1DA1BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWithMouseData"; using Fn = Fn_SetWithMouseData; };
    ::System::Boolean SetWithMouseData(::System::Int32 a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCH_SETWITHMOUSEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCH_SETWITHMOUSEDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Touch) == 0x68, "Touch size mismatch");
static_assert(offsetof(Touch, lastPosition) == 0x10, "Touch.lastPosition offset mismatch");
static_assert(offsetof(Touch, startPosition) == 0x18, "Touch.startPosition offset mismatch");
static_assert(offsetof(Touch, maximumPossiblePressure) == 0x20, "Touch.maximumPossiblePressure offset mismatch");
static_assert(offsetof(Touch, altitudeAngle) == 0x24, "Touch.altitudeAngle offset mismatch");
static_assert(offsetof(Touch, position) == 0x28, "Touch.position offset mismatch");
static_assert(offsetof(Touch, phase) == 0x30, "Touch.phase offset mismatch");
static_assert(offsetof(Touch, radius) == 0x34, "Touch.radius offset mismatch");
static_assert(offsetof(Touch, mouseButton) == 0x38, "Touch.mouseButton offset mismatch");
static_assert(offsetof(Touch, type) == 0x3C, "Touch.type offset mismatch");
static_assert(offsetof(Touch, deltaPosition) == 0x40, "Touch.deltaPosition offset mismatch");
static_assert(offsetof(Touch, fingerId) == 0x48, "Touch.fingerId offset mismatch");
static_assert(offsetof(Touch, radiusVariance) == 0x4C, "Touch.radiusVariance offset mismatch");
static_assert(offsetof(Touch, azimuthAngle) == 0x50, "Touch.azimuthAngle offset mismatch");
static_assert(offsetof(Touch, deltaTime) == 0x54, "Touch.deltaTime offset mismatch");
static_assert(offsetof(Touch, pressure) == 0x58, "Touch.pressure offset mismatch");
static_assert(offsetof(Touch, tapCount) == 0x5C, "Touch.tapCount offset mismatch");
static_assert(offsetof(Touch, updateTick) == 0x60, "Touch.updateTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
