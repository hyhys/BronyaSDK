#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ACKPCFFEMHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ACKPCFFEMHB : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    GGEOGCBGEIH = 1,
    CNPNACJBHJG = 2,
};
static_assert(sizeof(ACKPCFFEMHB) == 0x4, "ACKPCFFEMHB enum size mismatch");
