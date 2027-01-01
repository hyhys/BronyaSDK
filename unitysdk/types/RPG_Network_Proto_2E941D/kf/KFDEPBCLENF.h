#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KFDEPBCLENF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30180u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KFDEPBCLENF : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    KALJCABDJLC = 1,
    HJJDLPHHFPA = 2,
};
static_assert(sizeof(KFDEPBCLENF) == 0x4, "KFDEPBCLENF enum size mismatch");
