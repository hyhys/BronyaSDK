#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct StateExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateExtensions_TypeDefinitionIndex = 39719u;
#pragma pack(push, 1)
class StateExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateExtensions) == 0x10, "StateExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
