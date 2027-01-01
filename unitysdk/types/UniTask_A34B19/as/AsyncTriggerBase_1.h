#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncTriggerBase_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTriggerBase_1_TypeDefinitionIndex = 40087u;
#pragma pack(push, 1)
class AsyncTriggerBase_1 : public ::Il2CppObject {
public:
    using AsyncTriggerEnumerator = ::Cysharp::Threading::Tasks::Triggers::AsyncTriggerBase_1__AsyncTriggerEnumerator;
    using AwakeMonitor = ::Cysharp::Threading::Tasks::Triggers::AsyncTriggerBase_1__AwakeMonitor;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
