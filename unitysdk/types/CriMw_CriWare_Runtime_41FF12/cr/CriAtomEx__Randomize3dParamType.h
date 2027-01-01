#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__Randomize3dParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__Randomize3dParamType : ::System::Int32 {
    None = 0,
    Width = 1,
    Depth = 2,
    Height = 3,
    Radius = 4,
};
static_assert(sizeof(CriAtomEx__Randomize3dParamType) == 0x4, "CriAtomEx__Randomize3dParamType enum size mismatch");
} // namespace CriWare
