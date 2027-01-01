#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct First_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t First_TypeDefinitionIndex = 47217u;
#pragma pack(push, 1)
class First : public ::Il2CppObject {
public:
    using m_FirstAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::First__m_FirstAsync_d_u_0_1;
    using m_FirstAsync_d_u_1_1 = ::Cysharp::Threading::Tasks::Linq::First__m_FirstAsync_d_u_1_1;
    using m_FirstAwaitAsync_d_u_2_1 = ::Cysharp::Threading::Tasks::Linq::First__m_FirstAwaitAsync_d_u_2_1;
    using m_FirstAwaitWithCancellationAsync_d_u_3_1 = ::Cysharp::Threading::Tasks::Linq::First__m_FirstAwaitWithCancellationAsync_d_u_3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(First) == 0x10, "First size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
