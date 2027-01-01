#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Net::Security {
namespace offsets {
struct AsyncOperationStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2424u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AsyncOperationStatus : ::System::Int32 {
    Initialize = 0,
    Continue = 1,
    ReadDone = 2,
    Complete = 3,
};
static_assert(sizeof(AsyncOperationStatus) == 0x4, "AsyncOperationStatus enum size mismatch");
} // namespace Mono::Net::Security
