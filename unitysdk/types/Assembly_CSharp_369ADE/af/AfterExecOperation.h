#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ScenenLightManager {
namespace offsets {
struct AfterExecOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AfterExecOperation : ::System::Int32 {
    Remove = 0,
    Keep = 1,
    Count = 2,
};
static_assert(sizeof(AfterExecOperation) == 0x4, "AfterExecOperation enum size mismatch");
} // namespace ScenenLightManager
