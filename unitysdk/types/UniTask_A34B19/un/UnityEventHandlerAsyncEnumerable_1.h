#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityEventHandlerAsyncEnumerable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEventHandlerAsyncEnumerable_1_TypeDefinitionIndex = 40073u;
#pragma pack(push, 1)
class UnityEventHandlerAsyncEnumerable_1 : public ::Il2CppObject {
public:
    using UnityEventHandlerAsyncEnumerator = ::Cysharp::Threading::Tasks::UnityEventHandlerAsyncEnumerable_1__UnityEventHandlerAsyncEnumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
