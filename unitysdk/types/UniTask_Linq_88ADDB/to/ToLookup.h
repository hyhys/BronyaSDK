#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct ToLookup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47543u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToLookup_TypeDefinitionIndex = 47543u;
#pragma pack(push, 1)
class ToLookup : public ::Il2CppObject {
public:
    using Lookup_2 = ::Cysharp::Threading::Tasks::Linq::ToLookup__Lookup_2;
    using Grouping_2 = ::Cysharp::Threading::Tasks::Linq::ToLookup__Grouping_2;
    using m_ToLookupAsync_d_u_0_2 = ::Cysharp::Threading::Tasks::Linq::ToLookup__m_ToLookupAsync_d_u_0_2;
    using m_ToLookupAsync_d_u_1_3 = ::Cysharp::Threading::Tasks::Linq::ToLookup__m_ToLookupAsync_d_u_1_3;
    using m_ToLookupAwaitAsync_d_u_2_2 = ::Cysharp::Threading::Tasks::Linq::ToLookup__m_ToLookupAwaitAsync_d_u_2_2;
    using m_ToLookupAwaitAsync_d_u_3_3 = ::Cysharp::Threading::Tasks::Linq::ToLookup__m_ToLookupAwaitAsync_d_u_3_3;
    using m_ToLookupAwaitWithCancellationAsync_d_u_4_2 = ::Cysharp::Threading::Tasks::Linq::ToLookup__m_ToLookupAwaitWithCancellationAsync_d_u_4_2;
    using m_ToLookupAwaitWithCancellationAsync_d_u_5_3 = ::Cysharp::Threading::Tasks::Linq::ToLookup__m_ToLookupAwaitWithCancellationAsync_d_u_5_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToLookup) == 0x10, "ToLookup size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
