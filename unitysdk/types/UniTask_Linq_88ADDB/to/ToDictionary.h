#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct ToDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47532u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToDictionary_TypeDefinitionIndex = 47532u;
#pragma pack(push, 1)
class ToDictionary : public ::Il2CppObject {
public:
    using m_ToDictionaryAsync_d_u_0_2 = ::Cysharp::Threading::Tasks::Linq::ToDictionary__m_ToDictionaryAsync_d_u_0_2;
    using m_ToDictionaryAsync_d_u_1_3 = ::Cysharp::Threading::Tasks::Linq::ToDictionary__m_ToDictionaryAsync_d_u_1_3;
    using m_ToDictionaryAwaitAsync_d_u_2_2 = ::Cysharp::Threading::Tasks::Linq::ToDictionary__m_ToDictionaryAwaitAsync_d_u_2_2;
    using m_ToDictionaryAwaitAsync_d_u_3_3 = ::Cysharp::Threading::Tasks::Linq::ToDictionary__m_ToDictionaryAwaitAsync_d_u_3_3;
    using m_ToDictionaryAwaitWithCancellationAsync_d_u_4_2 = ::Cysharp::Threading::Tasks::Linq::ToDictionary__m_ToDictionaryAwaitWithCancellationAsync_d_u_4_2;
    using m_ToDictionaryAwaitWithCancellationAsync_d_u_5_3 = ::Cysharp::Threading::Tasks::Linq::ToDictionary__m_ToDictionaryAwaitWithCancellationAsync_d_u_5_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToDictionary) == 0x10, "ToDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
