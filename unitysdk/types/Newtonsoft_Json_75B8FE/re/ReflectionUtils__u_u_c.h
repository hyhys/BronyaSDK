#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3E18F0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E1920)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETDEFAULTCONSTRUCTOR_B_10_0_OFFSET UNITYSDK_OFFSET(0x1E3E1930)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETFIELDSANDPROPERTIES_B_29_0_OFFSET UNITYSDK_OFFSET(0x1E3E19F0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETMEMBERINFOFROMTYPE_B_37_0_OFFSET UNITYSDK_OFFSET(0x1E3E1A80)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETCHILDPRIVATEFIELDS_B_39_0_OFFSET UNITYSDK_OFFSET(0x1E3E1B10)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ReflectionUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x650u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x658u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x660u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_39_0 = 0x668u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3E18F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E1920u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultConstructor_b_u_10_0 = 0x1E3E1930u;
    static constexpr ::std::uintptr_t kRva_m_GetFieldsAndProperties_b_u_29_0 = 0x1E3E19F0u;
    static constexpr ::std::uintptr_t kRva_m_GetMemberInfoFromType_b_u_37_0 = 0x1E3E1A80u;
    static constexpr ::std::uintptr_t kRva_m_GetChildPrivateFields_b_u_39_0 = 0x1E3E1B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionUtils__u_u_c_TypeDefinitionIndex = 9817u;
#pragma pack(push, 1)
class ReflectionUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtils__u_u_c_TypeDefinitionIndex, 0x650u));
    }
    [[nodiscard]] static ::Newtonsoft::Json::Utilities::ReflectionUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Utilities::ReflectionUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtils__u_u_c_TypeDefinitionIndex, 0x658u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtils__u_u_c_TypeDefinitionIndex, 0x660u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_39_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtils__u_u_c_TypeDefinitionIndex, 0x668u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtils__u_u_c_TypeDefinitionIndex, 0x670u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3E18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultConstructor_b_u_10_0 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_m_GetDefaultConstructor_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1E3E1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDefaultConstructor>b__10_0"; using Fn = Fn_m_GetDefaultConstructor_b_u_10_0; };
    ::System::Boolean m_GetDefaultConstructor_b_u_10_0(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETDEFAULTCONSTRUCTOR_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETDEFAULTCONSTRUCTOR_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFieldsAndProperties_b_u_29_0 = ::System::String* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_m_GetFieldsAndProperties_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x1E3E19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFieldsAndProperties>b__29_0"; using Fn = Fn_m_GetFieldsAndProperties_b_u_29_0; };
    ::System::String* m_GetFieldsAndProperties_b_u_29_0(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETFIELDSANDPROPERTIES_B_29_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETFIELDSANDPROPERTIES_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMemberInfoFromType_b_u_37_0 = ::System::Type* (*)(void*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook_m_GetMemberInfoFromType_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0x1E3E1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMemberInfoFromType>b__37_0"; using Fn = Fn_m_GetMemberInfoFromType_b_u_37_0; };
    ::System::Type* m_GetMemberInfoFromType_b_u_37_0(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETMEMBERINFOFROMTYPE_B_37_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETMEMBERINFOFROMTYPE_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChildPrivateFields_b_u_39_0 = ::System::Boolean (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_m_GetChildPrivateFields_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0x1E3E1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChildPrivateFields>b__39_0"; using Fn = Fn_m_GetChildPrivateFields_b_u_39_0; };
    ::System::Boolean m_GetChildPrivateFields_b_u_39_0(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETCHILDPRIVATEFIELDS_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_GETCHILDPRIVATEFIELDS_B_39_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionUtils__u_u_c) == 0x10, "ReflectionUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
