#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct IUniTaskAsyncDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IUniTaskAsyncDisposable_TypeDefinitionIndex = 39751u;
#pragma pack(push, 1)
class IUniTaskAsyncDisposable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IUniTaskAsyncDisposable) == 0x10, "IUniTaskAsyncDisposable size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
