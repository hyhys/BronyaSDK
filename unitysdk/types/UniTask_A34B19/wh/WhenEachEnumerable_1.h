#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct WhenEachEnumerable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39965u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhenEachEnumerable_1_TypeDefinitionIndex = 39965u;
#pragma pack(push, 1)
class WhenEachEnumerable_1 : public ::Il2CppObject {
public:
    using Enumerator = ::Cysharp::Threading::Tasks::WhenEachEnumerable_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
