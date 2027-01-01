#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct SessionConnectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42216u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SessionConnectionState : ::System::Int32 {
    NOT_CONNECTED = 0,
    CONNECTED = 1,
    FAILED_TO_CONNECT = 2,
};
static_assert(sizeof(SessionConnectionState) == 0x4, "SessionConnectionState enum size mismatch");
} // namespace HoudiniEngineUnity
