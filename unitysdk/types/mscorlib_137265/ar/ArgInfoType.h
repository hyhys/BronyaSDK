#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct ArgInfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1296u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ArgInfoType : ::System::Byte {
    In = 0u,
    Out = 1u,
};
static_assert(sizeof(ArgInfoType) == 0x1, "ArgInfoType enum size mismatch");
} // namespace System::Runtime::Remoting::Messaging
