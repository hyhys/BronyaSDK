#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Aggregate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Aggregate_TypeDefinitionIndex = 47061u;
#pragma pack(push, 1)
class Aggregate : public ::Il2CppObject {
public:
    using m_AggregateAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAsync_d_u_0_1;
    using m_AggregateAsync_d_u_1_2 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAsync_d_u_1_2;
    using m_AggregateAsync_d_u_2_3 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAsync_d_u_2_3;
    using m_AggregateAwaitAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAwaitAsync_d_u_3_1;
    using m_AggregateAwaitAsync_d_u_4_2 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAwaitAsync_d_u_4_2;
    using m_AggregateAwaitAsync_d_u_5_3 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAwaitAsync_d_u_5_3;
    using m_AggregateAwaitWithCancellationAsync_d_u_6_1 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAwaitWithCancellationAsync_d_u_6_1;
    using m_AggregateAwaitWithCancellationAsync_d_u_7_2 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAwaitWithCancellationAsync_d_u_7_2;
    using m_AggregateAwaitWithCancellationAsync_d_u_8_3 = ::Cysharp::Threading::Tasks::Linq::Aggregate__m_AggregateAwaitWithCancellationAsync_d_u_8_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Aggregate) == 0x10, "Aggregate size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
