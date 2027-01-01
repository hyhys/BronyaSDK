#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__PanType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__PanType : ::System::Int32 {
    Unknown = -1,
    Pan3d = 0,
    Pos3d = 1,
    Auto = 2,
};
static_assert(sizeof(CriAtomEx__PanType) == 0x4, "CriAtomEx__PanType enum size mismatch");
} // namespace CriWare
