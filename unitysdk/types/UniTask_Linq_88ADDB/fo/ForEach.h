#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct ForEach_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ForEach_TypeDefinitionIndex = 47222u;
#pragma pack(push, 1)
class ForEach : public ::Il2CppObject {
public:
    using m_ForEachAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::ForEach__m_ForEachAsync_d_u_0_1;
    using m_ForEachAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::ForEach__m_ForEachAsync_d_u_1_1;
    using m_ForEachAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::ForEach__m_ForEachAwaitAsync_d_u_2_1;
    using m_ForEachAwaitAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::ForEach__m_ForEachAwaitAsync_d_u_3_1;
    using m_ForEachAwaitWithCancellationAsync_d_u_4_1 = ::Cysharp::Threading::Tasks::Linq::ForEach__m_ForEachAwaitWithCancellationAsync_d_u_4_1;
    using m_ForEachAwaitWithCancellationAsync_d_u_5_1 = ::Cysharp::Threading::Tasks::Linq::ForEach__m_ForEachAwaitWithCancellationAsync_d_u_5_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ForEach) == 0x10, "ForEach size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
