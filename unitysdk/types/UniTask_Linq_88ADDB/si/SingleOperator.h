#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct SingleOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47431u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleOperator_TypeDefinitionIndex = 47431u;
#pragma pack(push, 1)
class SingleOperator : public ::Il2CppObject {
public:
    using m_SingleAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::SingleOperator__m_SingleAsync_d_u_0_1;
    using m_SingleAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::SingleOperator__m_SingleAsync_d_u_1_1;
    using m_SingleAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::SingleOperator__m_SingleAwaitAsync_d_u_2_1;
    using m_SingleAwaitWithCancellationAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::SingleOperator__m_SingleAwaitWithCancellationAsync_d_u_3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleOperator) == 0x10, "SingleOperator size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
