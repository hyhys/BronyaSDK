#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CustomLineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73581u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomLineType : ::System::Int32 {
    BrokenLine = 0,
    BezierCurve = 1,
    BSplineCurve = 2,
    Count = 3,
};
static_assert(sizeof(CustomLineType) == 0x4, "CustomLineType enum size mismatch");
} // namespace RPG::Client
