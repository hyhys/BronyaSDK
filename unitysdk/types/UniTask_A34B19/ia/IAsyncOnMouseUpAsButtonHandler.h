#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct IAsyncOnMouseUpAsButtonHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAsyncOnMouseUpAsButtonHandler_TypeDefinitionIndex = 40156u;
#pragma pack(push, 1)
class IAsyncOnMouseUpAsButtonHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAsyncOnMouseUpAsButtonHandler) == 0x10, "IAsyncOnMouseUpAsButtonHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Triggers
