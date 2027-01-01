#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkConnectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46633u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkConnectionType : ::System::Int32 {
    ConnectionType_Direct = 0,
    ConnectionType_GameDefSend = 1,
    ConnectionType_UserDefSend = 2,
    ConnectionType_ReflectionsSend = 3,
};
static_assert(sizeof(AkConnectionType) == 0x4, "AkConnectionType enum size mismatch");
