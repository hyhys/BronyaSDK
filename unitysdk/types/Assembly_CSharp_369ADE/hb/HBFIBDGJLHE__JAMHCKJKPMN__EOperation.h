#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HBFIBDGJLHE__JAMHCKJKPMN__EOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88418u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HBFIBDGJLHE__JAMHCKJKPMN__EOperation : ::System::Int32 {
    None = 0,
    Stop = 1,
    Active = 2,
};
static_assert(sizeof(HBFIBDGJLHE__JAMHCKJKPMN__EOperation) == 0x4, "HBFIBDGJLHE__JAMHCKJKPMN__EOperation enum size mismatch");
