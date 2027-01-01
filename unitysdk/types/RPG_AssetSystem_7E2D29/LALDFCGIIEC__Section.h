#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LALDFCGIIEC__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LALDFCGIIEC__Section : ::System::Int32 {
    NativeDataInfo = 0,
    SectionCount = 1,
};
static_assert(sizeof(LALDFCGIIEC__Section) == 0x4, "LALDFCGIIEC__Section enum size mismatch");
