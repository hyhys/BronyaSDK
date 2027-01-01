#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CARSTATEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3183A0)

namespace offsets {
struct CarStateParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48950u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Acceleration = 0x10u;
    static constexpr ::std::size_t kField_Deceleration = 0x14u;
    static constexpr ::std::size_t kField_EmergencyBrake = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3183A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarStateParam_TypeDefinitionIndex = 48950u;
#pragma pack(push, 1)
class CarStateParam : public ::Il2CppObject {
public:
    ::System::Single Acceleration; // 0x10
    ::System::Single Deceleration; // 0x14
    ::System::Single EmergencyBrake; // 0x18
    ::System::Single Weight; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3183A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARSTATEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARSTATEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarStateParam) == 0x20, "CarStateParam size mismatch");
static_assert(offsetof(CarStateParam, Acceleration) == 0x10, "CarStateParam.Acceleration offset mismatch");
static_assert(offsetof(CarStateParam, Deceleration) == 0x14, "CarStateParam.Deceleration offset mismatch");
static_assert(offsetof(CarStateParam, EmergencyBrake) == 0x18, "CarStateParam.EmergencyBrake offset mismatch");
static_assert(offsetof(CarStateParam, Weight) == 0x1C, "CarStateParam.Weight offset mismatch");
UNITYSDK_DIAG_POP
