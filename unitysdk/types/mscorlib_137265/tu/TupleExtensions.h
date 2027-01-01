#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TupleExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TupleExtensions_TypeDefinitionIndex = 125u;
#pragma pack(push, 1)
class TupleExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TupleExtensions) == 0x10, "TupleExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
