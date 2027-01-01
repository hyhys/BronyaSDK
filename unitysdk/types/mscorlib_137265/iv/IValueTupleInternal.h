#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct IValueTupleInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IValueTupleInternal_TypeDefinitionIndex = 126u;
#pragma pack(push, 1)
class IValueTupleInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IValueTupleInternal) == 0x10, "IValueTupleInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
