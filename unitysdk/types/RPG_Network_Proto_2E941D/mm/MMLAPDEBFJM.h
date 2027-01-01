#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMLAPDEBFJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MMLAPDEBFJM : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    ENGHMIAMPLG = 1,
    IEIKAPNDPCI = 2,
};
static_assert(sizeof(MMLAPDEBFJM) == 0x4, "MMLAPDEBFJM enum size mismatch");
