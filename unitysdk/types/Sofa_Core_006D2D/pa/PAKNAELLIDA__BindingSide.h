#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PAKNAELLIDA__BindingSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45861u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PAKNAELLIDA__BindingSide : ::System::Int32 {
    Source = 0,
    Target = 1,
};
static_assert(sizeof(PAKNAELLIDA__BindingSide) == 0x4, "PAKNAELLIDA__BindingSide enum size mismatch");
