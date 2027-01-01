#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct SingleConsumerUnboundedChannel_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39734u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleConsumerUnboundedChannel_1_TypeDefinitionIndex = 39734u;
#pragma pack(push, 1)
class SingleConsumerUnboundedChannel_1 : public ::Il2CppObject {
public:
    using SingleConsumerUnboundedChannelWriter = ::Cysharp::Threading::Tasks::SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelWriter;
    using SingleConsumerUnboundedChannelReader = ::Cysharp::Threading::Tasks::SingleConsumerUnboundedChannel_1__SingleConsumerUnboundedChannelReader;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
