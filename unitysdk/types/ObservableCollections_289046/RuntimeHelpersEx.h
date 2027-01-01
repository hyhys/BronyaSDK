#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct RuntimeHelpersEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10311u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeHelpersEx_TypeDefinitionIndex = 10311u;
#pragma pack(push, 1)
class RuntimeHelpersEx : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeHelpersEx) == 0x10, "RuntimeHelpersEx size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
