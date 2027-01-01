#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKAlertWithTitle__EventName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKAlertWithTitle__EventName_TypeDefinitionIndex = 48614u;
#pragma pack(push, 1)
class HoYoSDKAlertWithTitle__EventName : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKAlertWithTitle__EventName) == 0x10, "HoYoSDKAlertWithTitle__EventName size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
