#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKProtocolWithJoypad__EventName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKProtocolWithJoypad__EventName_TypeDefinitionIndex = 48637u;
#pragma pack(push, 1)
class HoYoSDKProtocolWithJoypad__EventName : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKProtocolWithJoypad__EventName) == 0x10, "HoYoSDKProtocolWithJoypad__EventName size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
