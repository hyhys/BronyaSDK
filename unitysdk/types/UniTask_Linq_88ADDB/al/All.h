#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct All_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t All_TypeDefinitionIndex = 47071u;
#pragma pack(push, 1)
class All : public ::Il2CppObject {
public:
    using m_AllAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::All__m_AllAsync_d_u_0_1;
    using m_AllAwaitAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::All__m_AllAwaitAsync_d_u_1_1;
    using m_AllAwaitWithCancellationAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::All__m_AllAwaitWithCancellationAsync_d_u_2_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(All) == 0x10, "All size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
