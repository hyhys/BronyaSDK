#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableHashSet_1__OperationResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ImmutableHashSet_1__OperationResult : ::System::Int32 {
    SizeChanged = 0,
    NoChangeRequired = 1,
};
static_assert(sizeof(ImmutableHashSet_1__OperationResult) == 0x4, "ImmutableHashSet_1__OperationResult enum size mismatch");
} // namespace System::Collections::Immutable
