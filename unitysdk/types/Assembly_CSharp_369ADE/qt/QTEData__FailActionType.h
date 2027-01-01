#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct QTEData__FailActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50162u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QTEData__FailActionType : ::System::Int32 {
    DoNothing = 0,
    JumpToStart = 1,
    FinishiTimeline = 2,
};
static_assert(sizeof(QTEData__FailActionType) == 0x4, "QTEData__FailActionType enum size mismatch");
} // namespace RPGTools::Timeline
