#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct BaseValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2062u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseValidator_TypeDefinitionIndex = 2062u;
#pragma pack(push, 1)
class BaseValidator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseValidator) == 0x10, "BaseValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
