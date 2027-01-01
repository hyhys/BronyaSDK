#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct JitHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1397u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JitHelpers_TypeDefinitionIndex = 1397u;
#pragma pack(push, 1)
class JitHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JitHelpers) == 0x10, "JitHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
