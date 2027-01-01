#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDCBNMFDICO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDCBNMFDICO : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    LOOAKNHDBLL = 1,
    CIHFGJDCHIA = 2,
};
static_assert(sizeof(IDCBNMFDICO) == 0x4, "IDCBNMFDICO enum size mismatch");
