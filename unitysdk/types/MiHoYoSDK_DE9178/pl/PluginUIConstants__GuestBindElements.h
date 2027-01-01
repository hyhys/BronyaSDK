#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIConstants__GuestBindElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIConstants__GuestBindElements_TypeDefinitionIndex = 9333u;
#pragma pack(push, 1)
class PluginUIConstants__GuestBindElements : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIConstants__GuestBindElements) == 0x10, "PluginUIConstants__GuestBindElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
