#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct ColorSpaceConversionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorSpaceConversionType : ::System::Int32 {
    ITU_R_BT601_Limited = 0,
    ITU_R_BT601_Fullrange = 1,
    ITU_R_BT709_Limited = 10,
    ITU_R_BT709_Fullrange = 11,
    Unspecified = 255,
};
static_assert(sizeof(ColorSpaceConversionType) == 0x4, "ColorSpaceConversionType enum size mismatch");
} // namespace CriWare::CriMana
