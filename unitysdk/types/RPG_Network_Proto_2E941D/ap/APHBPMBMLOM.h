#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct APHBPMBMLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class APHBPMBMLOM : ::System::Int32 {
    DJAOKMDALMI = 0,
    FEFMPGIAGBP = 1,
    OGIADPFFHEF = 2,
    OJBIMIOEABG = 3,
};
static_assert(sizeof(APHBPMBMLOM) == 0x4, "APHBPMBMLOM enum size mismatch");
