#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ICancelPromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICancelPromise_TypeDefinitionIndex = 39977u;
#pragma pack(push, 1)
class ICancelPromise : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICancelPromise) == 0x10, "ICancelPromise size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
