#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ITupleInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITupleInternal_TypeDefinitionIndex = 141u;
#pragma pack(push, 1)
class ITupleInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITupleInternal) == 0x10, "ITupleInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
