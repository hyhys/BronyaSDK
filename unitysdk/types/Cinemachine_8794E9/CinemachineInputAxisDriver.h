#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_VALIDATE_OFFSET UNITYSDK_OFFSET(0x3080D80)
#define CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x3081F10)
#define CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_CLAMPVALUE_OFFSET UNITYSDK_OFFSET(0x3081F20)
#define CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0x3081FA0)

namespace Cinemachine {
namespace offsets {
struct CinemachineInputAxisDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_multiplier = 0x0u;
    static constexpr ::std::size_t kField_accelTime = 0x4u;
    static constexpr ::std::size_t kField_decelTime = 0x8u;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_inputValue = 0x18u;
    static constexpr ::std::size_t kField_mCurrentSpeed = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_Validate = 0x3080D80u;
    static constexpr ::std::uintptr_t kRva_Update = 0x3081F10u;
    static constexpr ::std::uintptr_t kRva_ClampValue = 0x3081F20u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0x3081FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineInputAxisDriver_TypeDefinitionIndex = 41406u;
#pragma pack(push, 1)
struct CinemachineInputAxisDriver {
    ::System::Single multiplier; // 0x0
    ::System::Single accelTime; // 0x4
    ::System::Single decelTime; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* name; // 0x10
    ::System::Single inputValue; // 0x18
    ::System::Single mCurrentSpeed; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x3080D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, ::System::Single, ::Cinemachine::AxisBase*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x3081F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(::System::Single a1, ::Cinemachine::AxisBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::Cinemachine::AxisBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClampValue = ::System::Single (*)(void*, ::Cinemachine::AxisBase*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampValue { static constexpr ::std::uintptr_t rva = 0x3081F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampValue"; using Fn = Fn_ClampValue; };
    ::System::Single ClampValue(::Cinemachine::AxisBase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_CLAMPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::AxisBase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_CLAMPVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Boolean (*)(void*, ::System::Single, ::Cinemachine::AxisState*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0x3081FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Boolean Update_2(::System::Single a1, ::Cinemachine::AxisState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_UPDATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::Cinemachine::AxisState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINPUTAXISDRIVER_UPDATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineInputAxisDriver) == 0x20, "CinemachineInputAxisDriver size mismatch");
static_assert(offsetof(CinemachineInputAxisDriver, multiplier) == 0x0, "CinemachineInputAxisDriver.multiplier offset mismatch");
static_assert(offsetof(CinemachineInputAxisDriver, accelTime) == 0x4, "CinemachineInputAxisDriver.accelTime offset mismatch");
static_assert(offsetof(CinemachineInputAxisDriver, decelTime) == 0x8, "CinemachineInputAxisDriver.decelTime offset mismatch");
static_assert(offsetof(CinemachineInputAxisDriver, name) == 0x10, "CinemachineInputAxisDriver.name offset mismatch");
static_assert(offsetof(CinemachineInputAxisDriver, inputValue) == 0x18, "CinemachineInputAxisDriver.inputValue offset mismatch");
static_assert(offsetof(CinemachineInputAxisDriver, mCurrentSpeed) == 0x1C, "CinemachineInputAxisDriver.mCurrentSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
