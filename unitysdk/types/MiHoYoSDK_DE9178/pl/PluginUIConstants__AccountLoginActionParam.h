#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIConstants__AccountLoginActionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIConstants__AccountLoginActionParam_TypeDefinitionIndex = 9323u;
#pragma pack(push, 1)
class PluginUIConstants__AccountLoginActionParam : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIConstants__AccountLoginActionParam) == 0x10, "PluginUIConstants__AccountLoginActionParam size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
