#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_RULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE12850)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowRoad__Rule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88467u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IntersectionName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE12850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowRoad__Rule_TypeDefinitionIndex = 88467u;
#pragma pack(push, 1)
class MonoCityCarFlowRoad__Rule : public ::Il2CppObject {
public:
    ::System::String* IntersectionName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE12850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_RULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_RULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowRoad__Rule) == 0x18, "MonoCityCarFlowRoad__Rule size mismatch");
static_assert(offsetof(MonoCityCarFlowRoad__Rule, IntersectionName) == 0x10, "MonoCityCarFlowRoad__Rule.IntersectionName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
