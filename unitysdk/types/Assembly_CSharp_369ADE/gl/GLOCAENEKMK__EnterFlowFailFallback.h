#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GLOCAENEKMK__EnterFlowFailFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GLOCAENEKMK__EnterFlowFailFallback : ::System::Int32 {
    ExitFlowDirectly = 0,
    LeaveRaidToEntrance = 1,
};
static_assert(sizeof(GLOCAENEKMK__EnterFlowFailFallback) == 0x4, "GLOCAENEKMK__EnterFlowFailFallback enum size mismatch");
