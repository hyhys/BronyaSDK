#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KNKPLOGICFO__TimingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37012u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KNKPLOGICFO__TimingMode : ::System::Int32 {
    EngineRelative = 0,
    EngineAbsolute = 1,
    SystemAbsoluteMS = 2,
};
static_assert(sizeof(KNKPLOGICFO__TimingMode) == 0x4, "KNKPLOGICFO__TimingMode enum size mismatch");
