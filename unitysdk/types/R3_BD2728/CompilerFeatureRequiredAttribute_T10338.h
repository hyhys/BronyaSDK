#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILERFEATUREREQUIREDATTRIBUTE_T10338_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFC30)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct CompilerFeatureRequiredAttribute_T10338_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10338u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeatureName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EFC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompilerFeatureRequiredAttribute_T10338_TypeDefinitionIndex = 10338u;
#pragma pack(push, 1)
class CompilerFeatureRequiredAttribute_T10338 : public ::System::Attribute {
public:
    ::System::String* m_FeatureName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_COMPILERFEATUREREQUIREDATTRIBUTE_T10338_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILERFEATUREREQUIREDATTRIBUTE_T10338_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompilerFeatureRequiredAttribute_T10338) == 0x18, "CompilerFeatureRequiredAttribute_T10338 size mismatch");
static_assert(offsetof(CompilerFeatureRequiredAttribute_T10338, m_FeatureName_k_u_BackingField) == 0x10, "CompilerFeatureRequiredAttribute_T10338.m_FeatureName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
