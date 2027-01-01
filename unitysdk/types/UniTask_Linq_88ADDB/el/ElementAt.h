#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct ElementAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElementAt_TypeDefinitionIndex = 47211u;
#pragma pack(push, 1)
class ElementAt : public ::Il2CppObject {
public:
    using m_ElementAtAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::ElementAt__m_ElementAtAsync_d_u_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElementAt) == 0x10, "ElementAt size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
