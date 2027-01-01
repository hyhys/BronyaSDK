#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::UI::Other {
namespace offsets {
struct ITabNavigationController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITabNavigationController_TypeDefinitionIndex = 39598u;
#pragma pack(push, 1)
class ITabNavigationController : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITabNavigationController) == 0x10, "ITabNavigationController size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
