#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ECPDFJJNDBI__Flags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43174u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECPDFJJNDBI__Flags : ::System::UInt16 {
    IsLittleEndian = 1u,
    HasStringExtra = 2u,
};
static_assert(sizeof(ECPDFJJNDBI__Flags) == 0x2, "ECPDFJJNDBI__Flags enum size mismatch");
