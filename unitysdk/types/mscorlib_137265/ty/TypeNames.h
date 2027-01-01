#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TypeNames_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 440u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeNames_TypeDefinitionIndex = 440u;
#pragma pack(push, 1)
class TypeNames : public ::Il2CppObject {
public:
    using ATypeName = ::System::TypeNames__ATypeName;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeNames) == 0x10, "TypeNames size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
