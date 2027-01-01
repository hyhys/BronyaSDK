#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D3D80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_U_U_C_U_DISPLAYCLASS9_0_GETSERIALIZABLEMEMBERS_B_0_OFFSET UNITYSDK_OFFSET(0x1E2D56A0)

namespace System::Runtime::Serialization {
namespace offsets {
struct FormatterServices__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1098u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D3D80u;
    static constexpr ::std::uintptr_t kRva_m_GetSerializableMembers_b_u_0 = 0x1E2D56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatterServices__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 1098u;
#pragma pack(push, 1)
class FormatterServices__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSerializableMembers_b_u_0 = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Runtime::Serialization::MemberHolder*, const ::MethodInfo*);
    struct Hook_m_GetSerializableMembers_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E2D56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSerializableMembers>b__0"; using Fn = Fn_m_GetSerializableMembers_b_u_0; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* m_GetSerializableMembers_b_u_0(::System::Runtime::Serialization::MemberHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_U_U_C_U_DISPLAYCLASS9_0_GETSERIALIZABLEMEMBERS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Runtime::Serialization::MemberHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_U_U_C_U_DISPLAYCLASS9_0_GETSERIALIZABLEMEMBERS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatterServices__u_u_c_u_DisplayClass9_0) == 0x18, "FormatterServices__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FormatterServices__u_u_c_u_DisplayClass9_0, type) == 0x10, "FormatterServices__u_u_c_u_DisplayClass9_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
