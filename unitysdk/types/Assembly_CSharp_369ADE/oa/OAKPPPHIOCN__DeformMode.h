#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OAKPPPHIOCN__DeformMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OAKPPPHIOCN__DeformMode : ::System::Int32 {
    LinearDeform = 1,
    LinearDeform4T = 2,
    QuadDeform = 3,
};
static_assert(sizeof(OAKPPPHIOCN__DeformMode) == 0x4, "OAKPPPHIOCN__DeformMode enum size mismatch");
