#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ChannelReader_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelReader_1_TypeDefinitionIndex = 39730u;
#pragma pack(push, 1)
class ChannelReader_1 : public ::Il2CppObject {
public:
    using m_ReadAsyncCore_d_u_5 = ::Cysharp::Threading::Tasks::ChannelReader_1__m_ReadAsyncCore_d_u_5;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
