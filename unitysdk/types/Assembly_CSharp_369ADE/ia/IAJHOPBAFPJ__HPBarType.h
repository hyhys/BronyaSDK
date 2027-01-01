#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IAJHOPBAFPJ__HPBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IAJHOPBAFPJ__HPBarType : ::System::Int32 {
    Normal = 0,
    DamageUp = 1,
};
static_assert(sizeof(IAJHOPBAFPJ__HPBarType) == 0x4, "IAJHOPBAFPJ__HPBarType enum size mismatch");
