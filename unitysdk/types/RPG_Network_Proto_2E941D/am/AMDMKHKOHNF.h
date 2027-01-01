#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AMDMKHKOHNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AMDMKHKOHNF : ::System::Int32 {
    CCLMEHJMPGC = 0,
    FDEAJLPGEOJ = 1,
    KNHNJMABEBB = 2,
    EGLAFFEKPHG = 3,
    LMBDFFBHDOK = 4,
    DPFACDOOILN = 5,
};
static_assert(sizeof(AMDMKHKOHNF) == 0x4, "AMDMKHKOHNF enum size mismatch");
