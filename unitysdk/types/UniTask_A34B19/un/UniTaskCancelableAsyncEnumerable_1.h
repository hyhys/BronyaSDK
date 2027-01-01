#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskCancelableAsyncEnumerable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39755u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskCancelableAsyncEnumerable_1_TypeDefinitionIndex = 39755u;
#pragma pack(push, 1)
struct UniTaskCancelableAsyncEnumerable_1 {
    using Enumerator = ::Cysharp::Threading::Tasks::UniTaskCancelableAsyncEnumerable_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
