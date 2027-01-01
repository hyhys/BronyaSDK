#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNHLGDABFJN__DitherRayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72780u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DNHLGDABFJN__DitherRayType : ::System::Int32 {
    BaseCircle = 0,
    Focus = 1,
};
static_assert(sizeof(DNHLGDABFJN__DitherRayType) == 0x4, "DNHLGDABFJN__DitherRayType enum size mismatch");
