#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_INTROSPECTIONEXTENSIONS_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2693D0)

namespace System::Reflection {
namespace offsets {
struct IntrospectionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTypeInfo = 0x1E2693D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntrospectionExtensions_TypeDefinitionIndex = 565u;
#pragma pack(push, 1)
class IntrospectionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTypeInfo = ::System::Reflection::TypeInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2693D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeInfo"; using Fn = Fn_GetTypeInfo; };
    static ::System::Reflection::TypeInfo* GetTypeInfo(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_INTROSPECTIONEXTENSIONS_GETTYPEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_INTROSPECTIONEXTENSIONS_GETTYPEINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntrospectionExtensions) == 0x10, "IntrospectionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
