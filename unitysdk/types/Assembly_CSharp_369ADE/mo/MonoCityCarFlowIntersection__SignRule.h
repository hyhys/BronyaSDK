#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_SIGNRULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE126D0)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowIntersection__SignRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88462u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment = 0x10u;
    static constexpr ::std::size_t kField_Datas = 0x18u;
    static constexpr ::std::size_t kField_IntersectionNames = 0x20u;
    static constexpr ::std::size_t kField_PedestrianIntersectionNames = 0x28u;
    static constexpr ::std::size_t kField_DetectPedestrianIntersectionName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE126D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowIntersection__SignRule_TypeDefinitionIndex = 88462u;
#pragma pack(push, 1)
class MonoCityCarFlowIntersection__SignRule : public ::Il2CppObject {
public:
    ::System::String* Comment; // 0x10
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRuleData>* Datas; // 0x18
    ::Il2CppArray<::System::String*>* IntersectionNames; // 0x20
    ::Il2CppArray<::System::String*>* PedestrianIntersectionNames; // 0x28
    ::System::String* DetectPedestrianIntersectionName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE126D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_SIGNRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_SIGNRULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowIntersection__SignRule) == 0x38, "MonoCityCarFlowIntersection__SignRule size mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRule, Comment) == 0x10, "MonoCityCarFlowIntersection__SignRule.Comment offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRule, Datas) == 0x18, "MonoCityCarFlowIntersection__SignRule.Datas offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRule, IntersectionNames) == 0x20, "MonoCityCarFlowIntersection__SignRule.IntersectionNames offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRule, PedestrianIntersectionNames) == 0x28, "MonoCityCarFlowIntersection__SignRule.PedestrianIntersectionNames offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRule, DetectPedestrianIntersectionName) == 0x30, "MonoCityCarFlowIntersection__SignRule.DetectPedestrianIntersectionName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
