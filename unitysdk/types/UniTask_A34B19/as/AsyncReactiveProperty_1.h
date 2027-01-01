#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct AsyncReactiveProperty_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_isValueType = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncReactiveProperty_1_TypeDefinitionIndex = 39708u;
#pragma pack(push, 1)
class AsyncReactiveProperty_1 : public ::Il2CppObject {
public:
    using WaitAsyncSource = ::Cysharp::Threading::Tasks::AsyncReactiveProperty_1__WaitAsyncSource;
    using WithoutCurrentEnumerable = ::Cysharp::Threading::Tasks::AsyncReactiveProperty_1__WithoutCurrentEnumerable;
    using Enumerator = ::Cysharp::Threading::Tasks::AsyncReactiveProperty_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
