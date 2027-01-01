#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDE126A0)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowIntersection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88459u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lanes = 0x18u;
    static constexpr ::std::size_t kField_SignName = 0x20u;
    static constexpr ::std::size_t kField_SignRuleTimeOffset = 0x28u;
    static constexpr ::std::size_t kField_SignRules = 0x30u;
    static constexpr ::std::size_t kField_Proxy = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE126A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowIntersection_TypeDefinitionIndex = 88459u;
#pragma pack(push, 1)
class MonoCityCarFlowIntersection : public ::UnityEngine::MonoBehaviour {
public:
    using Lane = ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__Lane;
    using Rule = ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__Rule;
    using SignRule = ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRule;
    using SignRuleData = ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRuleData;
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__Lane*>* Lanes; // 0x18
    ::System::String* SignName; // 0x20
    ::System::Single SignRuleTimeOffset; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRule*>* SignRules; // 0x30
    ::HBFIBDGJLHE* Proxy; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowIntersection) == 0x40, "MonoCityCarFlowIntersection size mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection, Lanes) == 0x18, "MonoCityCarFlowIntersection.Lanes offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection, SignName) == 0x20, "MonoCityCarFlowIntersection.SignName offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection, SignRuleTimeOffset) == 0x28, "MonoCityCarFlowIntersection.SignRuleTimeOffset offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection, SignRules) == 0x30, "MonoCityCarFlowIntersection.SignRules offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection, Proxy) == 0x38, "MonoCityCarFlowIntersection.Proxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
