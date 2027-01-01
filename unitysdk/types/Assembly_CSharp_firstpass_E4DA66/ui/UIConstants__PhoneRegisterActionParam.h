#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIConstants__PhoneRegisterActionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIConstants__PhoneRegisterActionParam_TypeDefinitionIndex = 48698u;
#pragma pack(push, 1)
class UIConstants__PhoneRegisterActionParam : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIConstants__PhoneRegisterActionParam) == 0x10, "UIConstants__PhoneRegisterActionParam size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
