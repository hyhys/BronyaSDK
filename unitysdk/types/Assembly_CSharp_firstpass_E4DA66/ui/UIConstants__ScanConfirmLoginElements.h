#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIConstants__ScanConfirmLoginElements_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIConstants__ScanConfirmLoginElements_TypeDefinitionIndex = 48694u;
#pragma pack(push, 1)
class UIConstants__ScanConfirmLoginElements : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIConstants__ScanConfirmLoginElements) == 0x10, "UIConstants__ScanConfirmLoginElements size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
