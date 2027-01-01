#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/lo/LocalVariableInfo.h"

namespace System::Reflection::Emit {
namespace offsets {
struct LocalBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 649u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_ilgen = 0x28u;
    static constexpr ::std::size_t kField_startOffset = 0x30u;
    static constexpr ::std::size_t kField_endOffset = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalBuilder_TypeDefinitionIndex = 649u;
#pragma pack(push, 1)
class LocalBuilder : public ::System::Reflection::LocalVariableInfo {
public:
    ::System::String* name; // 0x20
    ::System::Reflection::Emit::ILGenerator* ilgen; // 0x28
    ::System::Int32 startOffset; // 0x30
    ::System::Int32 endOffset; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalBuilder) == 0x38, "LocalBuilder size mismatch");
static_assert(offsetof(LocalBuilder, name) == 0x20, "LocalBuilder.name offset mismatch");
static_assert(offsetof(LocalBuilder, ilgen) == 0x28, "LocalBuilder.ilgen offset mismatch");
static_assert(offsetof(LocalBuilder, startOffset) == 0x30, "LocalBuilder.startOffset offset mismatch");
static_assert(offsetof(LocalBuilder, endOffset) == 0x34, "LocalBuilder.endOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
