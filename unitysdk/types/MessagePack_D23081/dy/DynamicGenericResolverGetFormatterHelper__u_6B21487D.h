#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB34060)
#define MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_U_U_C_U_DISPLAYCLASS1_0_GETFORMATTER_B_7_OFFSET UNITYSDK_OFFSET(0x1DB359D0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parameters = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB34060u;
    static constexpr ::std::uintptr_t kRva_m_GetFormatter_b_u_7 = 0x1DB359D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 7335u;
#pragma pack(push, 1)
class DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* parameters; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB34060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFormatter_b_u_7 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_GetFormatter_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DB359D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFormatter>b__7"; using Fn = Fn_m_GetFormatter_b_u_7; };
    ::System::Boolean m_GetFormatter_b_u_7(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_U_U_C_U_DISPLAYCLASS1_0_GETFORMATTER_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_U_U_C_U_DISPLAYCLASS1_0_GETFORMATTER_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0) == 0x18, "DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0, parameters) == 0x10, "DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0.parameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
