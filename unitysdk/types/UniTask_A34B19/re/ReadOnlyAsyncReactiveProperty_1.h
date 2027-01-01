#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ReadOnlyAsyncReactiveProperty_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_isValueType = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadOnlyAsyncReactiveProperty_1_TypeDefinitionIndex = 39713u;
#pragma pack(push, 1)
class ReadOnlyAsyncReactiveProperty_1 : public ::Il2CppObject {
public:
    using WaitAsyncSource = ::Cysharp::Threading::Tasks::ReadOnlyAsyncReactiveProperty_1__WaitAsyncSource;
    using WithoutCurrentEnumerable = ::Cysharp::Threading::Tasks::ReadOnlyAsyncReactiveProperty_1__WithoutCurrentEnumerable;
    using Enumerator = ::Cysharp::Threading::Tasks::ReadOnlyAsyncReactiveProperty_1__Enumerator;
    using m_ConsumeEnumerator_d_u_7 = ::Cysharp::Threading::Tasks::ReadOnlyAsyncReactiveProperty_1__m_ConsumeEnumerator_d_u_7;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
