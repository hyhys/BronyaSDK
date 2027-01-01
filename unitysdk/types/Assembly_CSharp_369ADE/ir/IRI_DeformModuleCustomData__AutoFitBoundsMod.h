#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IRI_DeformModuleCustomData__AutoFitBoundsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49049u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IRI_DeformModuleCustomData__AutoFitBoundsMode : ::System::Int32 {
    None = 0,
    XScaleAble = 1,
    YScaleAble = 2,
};
static_assert(sizeof(IRI_DeformModuleCustomData__AutoFitBoundsMode) == 0x4, "IRI_DeformModuleCustomData__AutoFitBoundsMode enum size mismatch");
