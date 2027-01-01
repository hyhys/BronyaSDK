#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GCFNFONCNBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCFNFONCNBD_TypeDefinitionIndex = 54073u;
#pragma pack(push, 1)
class GCFNFONCNBD : public ::Il2CppObject {
public:
    using Storage_1 = ::GCFNFONCNBD__Storage_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCFNFONCNBD) == 0x10, "GCFNFONCNBD size mismatch");
UNITYSDK_DIAG_POP
