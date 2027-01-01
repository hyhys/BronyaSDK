#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIConstants__PhoneLoginElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIConstants__PhoneLoginElements_TypeDefinitionIndex = 9313u;
#pragma pack(push, 1)
class PluginUIConstants__PhoneLoginElements : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIConstants__PhoneLoginElements) == 0x10, "PluginUIConstants__PhoneLoginElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
