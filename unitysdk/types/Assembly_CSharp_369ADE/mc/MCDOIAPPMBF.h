#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MCDOIAPPMBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88385u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCDOIAPPMBF_TypeDefinitionIndex = 88385u;
#pragma pack(push, 1)
class MCDOIAPPMBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCDOIAPPMBF) == 0x10, "MCDOIAPPMBF size mismatch");
UNITYSDK_DIAG_POP
