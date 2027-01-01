#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_RULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE126C0)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowIntersection__Rule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88461u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConnectRoadName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE126C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowIntersection__Rule_TypeDefinitionIndex = 88461u;
#pragma pack(push, 1)
class MonoCityCarFlowIntersection__Rule : public ::Il2CppObject {
public:
    ::System::String* ConnectRoadName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE126C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_RULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWINTERSECTION_RULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowIntersection__Rule) == 0x18, "MonoCityCarFlowIntersection__Rule size mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__Rule, ConnectRoadName) == 0x10, "MonoCityCarFlowIntersection__Rule.ConnectRoadName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
