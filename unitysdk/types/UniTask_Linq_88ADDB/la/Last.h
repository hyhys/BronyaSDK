#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Last_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Last_TypeDefinitionIndex = 47267u;
#pragma pack(push, 1)
class Last : public ::Il2CppObject {
public:
    using m_LastAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::Last__m_LastAsync_d_u_0_1;
    using m_LastAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::Last__m_LastAsync_d_u_1_1;
    using m_LastAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::Last__m_LastAwaitAsync_d_u_2_1;
    using m_LastAwaitWithCancellationAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::Last__m_LastAwaitWithCancellationAsync_d_u_3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Last) == 0x10, "Last size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
