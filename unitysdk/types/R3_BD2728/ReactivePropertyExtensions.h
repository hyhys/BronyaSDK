#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct ReactivePropertyExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10449u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReactivePropertyExtensions_TypeDefinitionIndex = 10449u;
#pragma pack(push, 1)
class ReactivePropertyExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReactivePropertyExtensions) == 0x10, "ReactivePropertyExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
