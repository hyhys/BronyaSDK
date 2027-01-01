#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableHashSet_1__HashBucket__Enumerator__Position_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6629u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ImmutableHashSet_1__HashBucket__Enumerator__Position : ::System::Int32 {
    BeforeFirst = 0,
    First = 1,
    Additional = 2,
    End = 3,
};
static_assert(sizeof(ImmutableHashSet_1__HashBucket__Enumerator__Position) == 0x4, "ImmutableHashSet_1__HashBucket__Enumerator__Position enum size mismatch");
} // namespace System::Collections::Immutable
