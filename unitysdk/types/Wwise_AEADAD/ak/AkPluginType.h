#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkPluginType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46680u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkPluginType : ::System::Int32 {
    AkPluginTypeNone = 0,
    AkPluginTypeCodec = 1,
    AkPluginTypeSource = 2,
    AkPluginTypeEffect = 3,
    AkPluginTypeMixer = 6,
    AkPluginTypeSink = 7,
    AkPluginTypeGlobalExtension = 8,
    AkPluginTypeMask = 15,
};
static_assert(sizeof(AkPluginType) == 0x4, "AkPluginType enum size mismatch");
