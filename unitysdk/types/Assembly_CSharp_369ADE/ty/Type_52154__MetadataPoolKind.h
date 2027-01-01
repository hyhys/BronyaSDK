#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_52154__MetadataPoolKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Type_52154__MetadataPoolKind : ::System::Int32 {
    All = 0,
    GenInstCount = 1,
    GenMethodCount = 2,
    Count = 3,
};
static_assert(sizeof(Type_52154__MetadataPoolKind) == 0x4, "Type_52154__MetadataPoolKind enum size mismatch");
