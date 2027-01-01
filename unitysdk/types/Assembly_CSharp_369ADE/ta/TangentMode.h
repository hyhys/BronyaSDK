#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct TangentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TangentMode : ::System::Int32 {
    Auto = 0,
    Mirrored = 1,
    Free = 2,
};
static_assert(sizeof(TangentMode) == 0x4, "TangentMode enum size mismatch");
} // namespace RPGTools::LDWhiteBox
