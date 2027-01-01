#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Specialized {
namespace offsets {
struct NotifyCollectionChangedAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NotifyCollectionChangedAction : ::System::Int32 {
    Add = 0,
    Remove = 1,
    Replace = 2,
    Move = 3,
    Reset = 4,
};
static_assert(sizeof(NotifyCollectionChangedAction) == 0x4, "NotifyCollectionChangedAction enum size mismatch");
} // namespace System::Collections::Specialized
