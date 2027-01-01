#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Any_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Any_TypeDefinitionIndex = 47075u;
#pragma pack(push, 1)
class Any : public ::Il2CppObject {
public:
    using m_AnyAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::Any__m_AnyAsync_d_u_0_1;
    using m_AnyAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::Any__m_AnyAsync_d_u_1_1;
    using m_AnyAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::Any__m_AnyAwaitAsync_d_u_2_1;
    using m_AnyAwaitWithCancellationAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::Any__m_AnyAwaitWithCancellationAsync_d_u_3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Any) == 0x10, "Any size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
