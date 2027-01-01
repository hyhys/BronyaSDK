#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CallType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CallType : ::System::Int32 {
    Sync = 0,
    BeginInvoke = 1,
    EndInvoke = 2,
    OneWay = 3,
};
static_assert(sizeof(CallType) == 0x4, "CallType enum size mismatch");
} // namespace System::Runtime::Remoting::Messaging
