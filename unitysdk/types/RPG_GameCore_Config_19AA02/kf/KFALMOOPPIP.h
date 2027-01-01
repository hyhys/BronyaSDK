#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KFALMOOPPIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KFALMOOPPIP : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    DDGDJCKKHPH = 1,
    OCDLPDDMCLP = 2,
};
static_assert(sizeof(KFALMOOPPIP) == 0x4, "KFALMOOPPIP enum size mismatch");
