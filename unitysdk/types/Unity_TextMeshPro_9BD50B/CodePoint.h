#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct CodePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodePoint_TypeDefinitionIndex = 46529u;
#pragma pack(push, 1)
class CodePoint : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodePoint) == 0x10, "CodePoint size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
