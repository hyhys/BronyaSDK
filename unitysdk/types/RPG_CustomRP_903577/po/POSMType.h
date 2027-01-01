#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct POSMType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class POSMType : ::System::Int32 {
    None = -1,
    PointOrtho = 0,
    Direction = 1,
    PointPerspective = 2,
};
static_assert(sizeof(POSMType) == 0x4, "POSMType enum size mismatch");
} // namespace RPG::CustomRP
