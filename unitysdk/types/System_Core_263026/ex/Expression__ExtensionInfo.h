#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/ExpressionType.h"

namespace System::Linq::Expressions {
namespace offsets {
struct Expression__ExtensionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_NodeType = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Expression__ExtensionInfo_TypeDefinitionIndex = 3192u;
#pragma pack(push, 1)
class Expression__ExtensionInfo : public ::Il2CppObject {
public:
    ::System::Type* Type; // 0x10
    ::System::Linq::Expressions::ExpressionType NodeType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Expression__ExtensionInfo) == 0x20, "Expression__ExtensionInfo size mismatch");
static_assert(offsetof(Expression__ExtensionInfo, Type) == 0x10, "Expression__ExtensionInfo.Type offset mismatch");
static_assert(offsetof(Expression__ExtensionInfo, NodeType) == 0x18, "Expression__ExtensionInfo.NodeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
