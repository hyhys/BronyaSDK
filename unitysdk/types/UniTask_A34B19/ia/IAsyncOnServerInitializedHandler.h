#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct IAsyncOnServerInitializedHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40180u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAsyncOnServerInitializedHandler_TypeDefinitionIndex = 40180u;
#pragma pack(push, 1)
class IAsyncOnServerInitializedHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAsyncOnServerInitializedHandler) == 0x10, "IAsyncOnServerInitializedHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Triggers
