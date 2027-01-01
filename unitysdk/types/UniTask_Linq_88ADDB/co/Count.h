#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Count_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47180u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Count_TypeDefinitionIndex = 47180u;
#pragma pack(push, 1)
class Count : public ::Il2CppObject {
public:
    using m_CountAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::Count__m_CountAsync_d_u_0_1;
    using m_CountAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::Count__m_CountAsync_d_u_1_1;
    using m_CountAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::Count__m_CountAwaitAsync_d_u_2_1;
    using m_CountAwaitWithCancellationAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::Count__m_CountAwaitWithCancellationAsync_d_u_3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Count) == 0x10, "Count size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
