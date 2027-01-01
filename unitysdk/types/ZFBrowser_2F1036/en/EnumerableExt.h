#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser::Promises {
namespace offsets {
struct EnumerableExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumerableExt_TypeDefinitionIndex = 41171u;
#pragma pack(push, 1)
class EnumerableExt : public ::Il2CppObject {
public:
    using m_LazyEach_d_u_1_1 = ::ZenFulcrum::EmbeddedBrowser::Promises::EnumerableExt__m_LazyEach_d_u_1_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumerableExt) == 0x10, "EnumerableExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser::Promises
