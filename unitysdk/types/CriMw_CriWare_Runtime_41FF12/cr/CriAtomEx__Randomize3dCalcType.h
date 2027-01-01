#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__Randomize3dCalcType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__Randomize3dCalcType : ::System::Int32 {
    None = -1,
    Rectangle = 0,
    Cuboid = 1,
    Circle = 2,
    Cylinder = 3,
    Sphere = 4,
    List = 6,
};
static_assert(sizeof(CriAtomEx__Randomize3dCalcType) == 0x4, "CriAtomEx__Randomize3dCalcType enum size mismatch");
} // namespace CriWare
