#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct IAsyncLateUpdateHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAsyncLateUpdateHandler_TypeDefinitionIndex = 40094u;
#pragma pack(push, 1)
class IAsyncLateUpdateHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAsyncLateUpdateHandler) == 0x10, "IAsyncLateUpdateHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Triggers
