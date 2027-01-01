#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HPICFNLLMCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27608u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPICFNLLMCO : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    CIHFGJDCHIA = 1,
    INCLHHDFCEL = 2,
    EMMGHDLIPOH = 3,
};
static_assert(sizeof(HPICFNLLMCO) == 0x4, "HPICFNLLMCO enum size mismatch");
