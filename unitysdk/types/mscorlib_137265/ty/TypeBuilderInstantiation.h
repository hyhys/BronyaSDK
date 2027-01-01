#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeInfo.h"

#define SYSTEM_REFLECTION_EMIT_TYPEBUILDERINSTANTIATION_MAKEGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E267E50)

namespace System::Reflection::Emit {
namespace offsets {
struct TypeBuilderInstantiation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 660u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MakeGenericType = 0x1E267E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeBuilderInstantiation_TypeDefinitionIndex = 660u;
#pragma pack(push, 1)
class TypeBuilderInstantiation : public ::System::Reflection::TypeInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MakeGenericType = ::System::Type* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericType { static constexpr ::std::uintptr_t rva = 0x1E267E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeGenericType"; using Fn = Fn_MakeGenericType; };
    static ::System::Type* MakeGenericType(::System::Type* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_TYPEBUILDERINSTANTIATION_MAKEGENERICTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_TYPEBUILDERINSTANTIATION_MAKEGENERICTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeBuilderInstantiation) == 0x18, "TypeBuilderInstantiation size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
