#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZXing {
namespace offsets {
struct EncodeHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7023u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EncodeHintType : ::System::Int32 {
    WIDTH = 0,
    HEIGHT = 1,
    PURE_BARCODE = 2,
    ERROR_CORRECTION = 3,
    CHARACTER_SET = 4,
    MARGIN = 5,
    PDF417_COMPACT = 6,
    PDF417_COMPACTION = 7,
    PDF417_DIMENSIONS = 8,
    DISABLE_ECI = 9,
    DATA_MATRIX_SHAPE = 10,
    MIN_SIZE = 11,
    MAX_SIZE = 12,
    CODE128_FORCE_CODESET_B = 13,
    DATA_MATRIX_DEFAULT_ENCODATION = 14,
    AZTEC_LAYERS = 15,
    QR_VERSION = 16,
};
static_assert(sizeof(EncodeHintType) == 0x4, "EncodeHintType enum size mismatch");
} // namespace ZXing
