#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableDictionary_2__OperationResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6654u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ImmutableDictionary_2__OperationResult : ::System::Int32 {
    AppliedWithoutSizeChange = 0,
    SizeChanged = 1,
    NoChangeRequired = 2,
};
static_assert(sizeof(ImmutableDictionary_2__OperationResult) == 0x4, "ImmutableDictionary_2__OperationResult enum size mismatch");
} // namespace System::Collections::Immutable
