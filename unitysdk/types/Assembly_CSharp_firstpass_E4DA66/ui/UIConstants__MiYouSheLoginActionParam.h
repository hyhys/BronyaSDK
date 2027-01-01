#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIConstants__MiYouSheLoginActionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIConstants__MiYouSheLoginActionParam_TypeDefinitionIndex = 48686u;
#pragma pack(push, 1)
class UIConstants__MiYouSheLoginActionParam : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIConstants__MiYouSheLoginActionParam) == 0x10, "UIConstants__MiYouSheLoginActionParam size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
