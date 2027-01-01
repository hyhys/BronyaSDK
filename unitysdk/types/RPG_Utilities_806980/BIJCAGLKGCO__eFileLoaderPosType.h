#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BIJCAGLKGCO__eFileLoaderPosType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36967u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BIJCAGLKGCO__eFileLoaderPosType : ::System::Int32 {
    None = 0,
    PersistAsset = 1,
    StreamAsset = 2,
};
static_assert(sizeof(BIJCAGLKGCO__eFileLoaderPosType) == 0x4, "BIJCAGLKGCO__eFileLoaderPosType enum size mismatch");
