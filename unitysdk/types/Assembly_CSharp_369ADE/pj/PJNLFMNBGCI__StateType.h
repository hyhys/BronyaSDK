#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PJNLFMNBGCI__StateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86627u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PJNLFMNBGCI__StateType : ::System::Int32 {
    Locked = 0,
    Idle = 1,
    Ongoing = 2,
    Finished = 3,
};
static_assert(sizeof(PJNLFMNBGCI__StateType) == 0x4, "PJNLFMNBGCI__StateType enum size mismatch");
