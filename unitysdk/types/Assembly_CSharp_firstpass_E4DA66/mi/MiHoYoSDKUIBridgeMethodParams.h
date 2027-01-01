#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIBridgeMethodParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIBridgeMethodParams_TypeDefinitionIndex = 48665u;
#pragma pack(push, 1)
class MiHoYoSDKUIBridgeMethodParams : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIBridgeMethodParams) == 0x10, "MiHoYoSDKUIBridgeMethodParams size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
