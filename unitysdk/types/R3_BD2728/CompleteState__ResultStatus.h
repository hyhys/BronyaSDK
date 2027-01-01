#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct CompleteState__ResultStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10460u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompleteState__ResultStatus : ::System::Int32 {
    Done = 0,
    AlreadySuccess = 1,
    AlreadyFailed = 2,
};
static_assert(sizeof(CompleteState__ResultStatus) == 0x4, "CompleteState__ResultStatus enum size mismatch");
} // namespace R3
