#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HFALFOEAKOM__TeamMemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70707u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HFALFOEAKOM__TeamMemberType : ::System::Byte {
    Avatar = 1u,
    Path = 2u,
};
static_assert(sizeof(HFALFOEAKOM__TeamMemberType) == 0x1, "HFALFOEAKOM__TeamMemberType enum size mismatch");
