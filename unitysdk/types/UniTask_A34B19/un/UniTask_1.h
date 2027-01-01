#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39970u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask_1_TypeDefinitionIndex = 39970u;
#pragma pack(push, 1)
struct UniTask_1 {
    using IsCanceledSource = ::Cysharp::Threading::Tasks::UniTask_1__IsCanceledSource;
    using MemoizeSource = ::Cysharp::Threading::Tasks::UniTask_1__MemoizeSource;
    using Awaiter = ::Cysharp::Threading::Tasks::UniTask_1__Awaiter;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
