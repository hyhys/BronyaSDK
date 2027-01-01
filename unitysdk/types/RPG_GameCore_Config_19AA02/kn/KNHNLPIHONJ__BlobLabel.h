#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KNHNLPIHONJ__BlobLabel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10671u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KNHNLPIHONJ__BlobLabel : ::System::Int32 {
    Default = 0,
    LazyModifierAndAbility = 1,
    LazyAI = 2,
};
static_assert(sizeof(KNHNLPIHONJ__BlobLabel) == 0x4, "KNHNLPIHONJ__BlobLabel enum size mismatch");
