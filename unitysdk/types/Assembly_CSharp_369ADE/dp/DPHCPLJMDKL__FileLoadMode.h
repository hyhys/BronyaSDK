#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DPHCPLJMDKL__FileLoadMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62446u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DPHCPLJMDKL__FileLoadMode : ::System::Int32 {
    MemoryMap = 0,
    DirectLoad = 1,
};
static_assert(sizeof(DPHCPLJMDKL__FileLoadMode) == 0x4, "DPHCPLJMDKL__FileLoadMode enum size mismatch");
