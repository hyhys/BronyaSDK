#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CurveRestrictType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CurveRestrictType : ::System::Int32 {
    None = 0,
    X = 1,
    Y = 2,
};
static_assert(sizeof(CurveRestrictType) == 0x4, "CurveRestrictType enum size mismatch");
} // namespace RPG::GameCore
