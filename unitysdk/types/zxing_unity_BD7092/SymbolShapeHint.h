#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct SymbolShapeHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7038u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SymbolShapeHint : ::System::Int32 {
    FORCE_NONE = 0,
    FORCE_SQUARE = 1,
    FORCE_RECTANGLE = 2,
};
static_assert(sizeof(SymbolShapeHint) == 0x4, "SymbolShapeHint enum size mismatch");
} // namespace ZXing::Datamatrix::Encoder
