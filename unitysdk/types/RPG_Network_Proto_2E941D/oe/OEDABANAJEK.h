#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OEDABANAJEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31562u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OEDABANAJEK : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    BPNMABIFCAC = 1,
    OHLJJBCALBF = 2,
};
static_assert(sizeof(OEDABANAJEK) == 0x4, "OEDABANAJEK enum size mismatch");
