#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_LANE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE12800)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowRoad__Lane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88466u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Positive = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x1Cu;
    static constexpr ::std::size_t kField_Width = 0x20u;
    static constexpr ::std::size_t kField_Weight = 0x24u;
    static constexpr ::std::size_t kField_SpeedMultiplier = 0x28u;
    static constexpr ::std::size_t kField_Rules = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE12800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowRoad__Lane_TypeDefinitionIndex = 88466u;
#pragma pack(push, 1)
class MonoCityCarFlowRoad__Lane : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::Boolean Positive; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Offset; // 0x1C
    ::System::Single Width; // 0x20
    ::System::Single Weight; // 0x24
    ::System::Single SpeedMultiplier; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowRoad__Rule*>* Rules; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE12800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_LANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_LANE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowRoad__Lane) == 0x38, "MonoCityCarFlowRoad__Lane size mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, Name) == 0x10, "MonoCityCarFlowRoad__Lane.Name offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, Positive) == 0x18, "MonoCityCarFlowRoad__Lane.Positive offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, Offset) == 0x1C, "MonoCityCarFlowRoad__Lane.Offset offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, Width) == 0x20, "MonoCityCarFlowRoad__Lane.Width offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, Weight) == 0x24, "MonoCityCarFlowRoad__Lane.Weight offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, SpeedMultiplier) == 0x28, "MonoCityCarFlowRoad__Lane.SpeedMultiplier offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Lane, Rules) == 0x30, "MonoCityCarFlowRoad__Lane.Rules offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
