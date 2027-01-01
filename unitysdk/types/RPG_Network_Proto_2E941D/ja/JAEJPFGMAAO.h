#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JAEJPFGMAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JAEJPFGMAAO : ::System::Int32 {
    FMAFEGLBIFI = 0,
    AFLEMCLOGAB = 1,
    BLGIOFKKALO = 2,
    MBJGAMBENFD = 3,
};
static_assert(sizeof(JAEJPFGMAAO) == 0x4, "JAEJPFGMAAO enum size mismatch");
