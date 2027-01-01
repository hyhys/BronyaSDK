#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct QTEMixer__QTEState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QTEMixer__QTEState : ::System::Int32 {
    Idle = 0,
    Playing = 1,
    Success = 2,
    Fail = 3,
};
static_assert(sizeof(QTEMixer__QTEState) == 0x4, "QTEMixer__QTEState enum size mismatch");
} // namespace RPGTools::Timeline
