#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq::Expressions {
namespace offsets {
struct IParameterProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IParameterProvider_TypeDefinitionIndex = 3224u;
#pragma pack(push, 1)
class IParameterProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IParameterProvider) == 0x10, "IParameterProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
