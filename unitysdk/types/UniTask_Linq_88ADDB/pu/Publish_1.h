#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Publish_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Publish_1_TypeDefinitionIndex = 47391u;
#pragma pack(push, 1)
class Publish_1 : public ::Il2CppObject {
public:
    using ConnectDisposable = ::Cysharp::Threading::Tasks::Linq::Publish_1__ConnectDisposable;
    using m_Publish = ::Cysharp::Threading::Tasks::Linq::Publish_1__m_Publish;
    using m_ConsumeEnumerator_d_u_8 = ::Cysharp::Threading::Tasks::Linq::Publish_1__m_ConsumeEnumerator_d_u_8;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Linq
