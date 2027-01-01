#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct ToHashSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToHashSet_TypeDefinitionIndex = 47539u;
#pragma pack(push, 1)
class ToHashSet : public ::Il2CppObject {
public:
    using m_ToHashSetAsync_d_u_0_1 = ::Cysharp::Threading::Tasks::Linq::ToHashSet__m_ToHashSetAsync_d_u_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToHashSet) == 0x10, "ToHashSet size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
