#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KLEAFONPDBM__ChangeSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76664u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KLEAFONPDBM__ChangeSource : ::System::Int32 {
    EraFlipRegion = 0,
    LightVolume = 1,
};
static_assert(sizeof(KLEAFONPDBM__ChangeSource) == 0x4, "KLEAFONPDBM__ChangeSource enum size mismatch");
