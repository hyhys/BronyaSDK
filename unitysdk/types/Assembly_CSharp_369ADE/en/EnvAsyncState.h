#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvAsyncState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvAsyncState : ::System::Int32 {
    Pending = 0,
    Finished = 1,
    Failed = 2,
    Invalid = 3,
};
static_assert(sizeof(EnvAsyncState) == 0x4, "EnvAsyncState enum size mismatch");
} // namespace EnviromentSystemV2Space
