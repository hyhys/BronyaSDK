#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIConstants__PhoneLoginElemenetStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIConstants__PhoneLoginElemenetStatus_TypeDefinitionIndex = 48681u;
#pragma pack(push, 1)
class UIConstants__PhoneLoginElemenetStatus : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIConstants__PhoneLoginElemenetStatus) == 0x10, "UIConstants__PhoneLoginElemenetStatus size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
