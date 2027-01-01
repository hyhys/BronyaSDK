#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JLBLKFOCEIB__WaitEventState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JLBLKFOCEIB__WaitEventState : ::System::Int32 {
    Unknown = 0,
    WaitSelectEvent = 1,
    WaitSuperEvent = 2,
};
static_assert(sizeof(JLBLKFOCEIB__WaitEventState) == 0x4, "JLBLKFOCEIB__WaitEventState enum size mismatch");
