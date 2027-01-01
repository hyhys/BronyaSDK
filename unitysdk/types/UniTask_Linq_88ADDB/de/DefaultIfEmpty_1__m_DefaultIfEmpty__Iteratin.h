#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct DefaultIfEmpty_1__m_DefaultIfEmpty__IteratingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47192u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class DefaultIfEmpty_1__m_DefaultIfEmpty__IteratingState : ::System::Byte {
    Empty = 0u,
    Iterating = 1u,
    Completed = 2u,
};
static_assert(sizeof(DefaultIfEmpty_1__m_DefaultIfEmpty__IteratingState) == 0x1, "DefaultIfEmpty_1__m_DefaultIfEmpty__IteratingState enum size mismatch");
} // namespace Cysharp::Threading::Tasks::Linq
