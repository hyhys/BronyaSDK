#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIConstants__FlashLoginActionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIConstants__FlashLoginActionParam_TypeDefinitionIndex = 9317u;
#pragma pack(push, 1)
class PluginUIConstants__FlashLoginActionParam : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIConstants__FlashLoginActionParam) == 0x10, "PluginUIConstants__FlashLoginActionParam size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
