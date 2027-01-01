#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PS_IssuerID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PS_IssuerID : ::System::Int32 {
    Invalid = -1,
    Development = 1,
    Certification = 8,
    Live = 256,
};
static_assert(sizeof(PS_IssuerID) == 0x4, "PS_IssuerID enum size mismatch");
} // namespace MiHoYo::SDK
