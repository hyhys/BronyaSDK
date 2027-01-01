#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Concat_1__m_Concat__IteratingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47176u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class Concat_1__m_Concat__IteratingState : ::System::Int32 {
    IteratingFirst = 0,
    IteratingSecond = 1,
    Complete = 2,
};
static_assert(sizeof(Concat_1__m_Concat__IteratingState) == 0x4, "Concat_1__m_Concat__IteratingState enum size mismatch");
} // namespace Cysharp::Threading::Tasks::Linq
