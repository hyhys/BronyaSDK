#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct InterfaceMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 564u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x0u;
    static constexpr ::std::size_t kField_InterfaceType = 0x8u;
    static constexpr ::std::size_t kField_TargetMethods = 0x10u;
    static constexpr ::std::size_t kField_InterfaceMethods = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InterfaceMapping_TypeDefinitionIndex = 564u;
#pragma pack(push, 1)
struct InterfaceMapping {
    ::System::Type* TargetType; // 0x0
    ::System::Type* InterfaceType; // 0x8
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* TargetMethods; // 0x10
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* InterfaceMethods; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InterfaceMapping) == 0x20, "InterfaceMapping size mismatch");
static_assert(offsetof(InterfaceMapping, TargetType) == 0x0, "InterfaceMapping.TargetType offset mismatch");
static_assert(offsetof(InterfaceMapping, InterfaceType) == 0x8, "InterfaceMapping.InterfaceType offset mismatch");
static_assert(offsetof(InterfaceMapping, TargetMethods) == 0x10, "InterfaceMapping.TargetMethods offset mismatch");
static_assert(offsetof(InterfaceMapping, InterfaceMethods) == 0x18, "InterfaceMapping.InterfaceMethods offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
