#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIBridgeMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIBridgeMessage_TypeDefinitionIndex = 48666u;
#pragma pack(push, 1)
class MiHoYoSDKUIBridgeMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIBridgeMessage) == 0x10, "MiHoYoSDKUIBridgeMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
