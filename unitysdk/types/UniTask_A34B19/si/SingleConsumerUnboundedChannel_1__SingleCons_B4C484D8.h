#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39736u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelReader_TypeDefinitionIndex = 39736u;
#pragma pack(push, 1)
class SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelReader : public ::Il2CppObject {
public:
    using ReadAllAsyncEnumerable = ::Cysharp::Threading::Tasks::SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelReader__ReadAllAsyncEnumerable;
    using u_u_O = ::Cysharp::Threading::Tasks::SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelReader__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
