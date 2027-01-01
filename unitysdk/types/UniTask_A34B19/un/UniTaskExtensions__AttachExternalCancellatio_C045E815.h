#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskExtensions__AttachExternalCancellationSource_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_cancellationCallbackDelegate = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskExtensions__AttachExternalCancellationSource_1_TypeDefinitionIndex = 39992u;
#pragma pack(push, 1)
class UniTaskExtensions__AttachExternalCancellationSource_1 : public ::Il2CppObject {
public:
    using m_RunTask_d_u_5 = ::Cysharp::Threading::Tasks::UniTaskExtensions__AttachExternalCancellationSource_1__m_RunTask_d_u_5;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks
