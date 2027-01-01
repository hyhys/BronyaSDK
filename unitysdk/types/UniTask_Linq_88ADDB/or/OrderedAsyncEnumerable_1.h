#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct OrderedAsyncEnumerable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OrderedAsyncEnumerable_1_TypeDefinitionIndex = 47383u;
#pragma pack(push, 1)
class OrderedAsyncEnumerable_1 : public ::Il2CppObject {
public:
    using m_OrderedAsyncEnumerator = ::Cysharp::Threading::Tasks::Linq::OrderedAsyncEnumerable_1__m_OrderedAsyncEnumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Linq
