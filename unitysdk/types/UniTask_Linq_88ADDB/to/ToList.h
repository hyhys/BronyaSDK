#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct ToList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToList_TypeDefinitionIndex = 47541u;
#pragma pack(push, 1)
class ToList : public ::Il2CppObject {
public:
    using m_ToListAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::ToList__m_ToListAsync_d_u_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToList) == 0x10, "ToList size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
