#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct LongCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LongCount_TypeDefinitionIndex = 47272u;
#pragma pack(push, 1)
class LongCount : public ::Il2CppObject {
public:
    using m_LongCountAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::LongCount__m_LongCountAsync_d_u_0_1;
    using m_LongCountAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::LongCount__m_LongCountAsync_d_u_1_1;
    using m_LongCountAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::LongCount__m_LongCountAwaitAsync_d_u_2_1;
    using m_LongCountAwaitWithCancellationAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::LongCount__m_LongCountAwaitWithCancellationAsync_d_u_3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LongCount) == 0x10, "LongCount size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
