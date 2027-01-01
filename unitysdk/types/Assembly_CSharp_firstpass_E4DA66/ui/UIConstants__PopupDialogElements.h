#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIConstants__PopupDialogElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIConstants__PopupDialogElements_TypeDefinitionIndex = 48671u;
#pragma pack(push, 1)
class UIConstants__PopupDialogElements : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIConstants__PopupDialogElements) == 0x10, "UIConstants__PopupDialogElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
