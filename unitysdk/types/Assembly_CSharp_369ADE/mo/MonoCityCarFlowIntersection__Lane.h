#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_LANE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE126B0)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowIntersection__Lane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88460u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_Positive = 0x24u;
    static constexpr ::std::size_t kField_IgnoreTrafficRules = 0x25u;
    static constexpr ::std::size_t kField_SpeedMultiplier = 0x28u;
    static constexpr ::std::size_t kField_Rule = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE126B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowIntersection__Lane_TypeDefinitionIndex = 88460u;
#pragma pack(push, 1)
class MonoCityCarFlowIntersection__Lane : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* Curve; // 0x10
    ::System::String* Name; // 0x18
    ::System::Single Offset; // 0x20
    ::System::Boolean Positive; // 0x24
    ::System::Boolean IgnoreTrafficRules; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Single SpeedMultiplier; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__Rule* Rule; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE126B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_LANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_LANE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowIntersection__Lane) == 0x38, "MonoCityCarFlowIntersection__Lane size mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, Curve) == 0x10, "MonoCityCarFlowIntersection__Lane.Curve offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, Name) == 0x18, "MonoCityCarFlowIntersection__Lane.Name offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, Offset) == 0x20, "MonoCityCarFlowIntersection__Lane.Offset offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, Positive) == 0x24, "MonoCityCarFlowIntersection__Lane.Positive offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, IgnoreTrafficRules) == 0x25, "MonoCityCarFlowIntersection__Lane.IgnoreTrafficRules offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, SpeedMultiplier) == 0x28, "MonoCityCarFlowIntersection__Lane.SpeedMultiplier offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Lane, Rule) == 0x30, "MonoCityCarFlowIntersection__Lane.Rule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
