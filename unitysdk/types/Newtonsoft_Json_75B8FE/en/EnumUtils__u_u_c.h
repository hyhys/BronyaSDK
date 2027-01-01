#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D5CF0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D5D20)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_INITIALIZEENUMTYPE_B_1_0_OFFSET UNITYSDK_OFFSET(0x1E3D5D30)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_GETVALUES_B_5_0_OFFSET UNITYSDK_OFFSET(0x1E3D5D50)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct EnumUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x301C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x301C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x301D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D5CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D5D20u;
    static constexpr ::std::uintptr_t kRva_m_InitializeEnumType_b_u_1_0 = 0x1E3D5D30u;
    static constexpr ::std::uintptr_t kRva_m_GetValues_b_u_5_0 = 0x1E3D5D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumUtils__u_u_c_TypeDefinitionIndex = 9806u;
#pragma pack(push, 1)
class EnumUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Newtonsoft::Json::Utilities::EnumUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Utilities::EnumUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EnumUtils__u_u_c_TypeDefinitionIndex, 0x301C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnumUtils__u_u_c_TypeDefinitionIndex, 0x301C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnumUtils__u_u_c_TypeDefinitionIndex, 0x301D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeEnumType_b_u_1_0 = ::System::String* (*)(void*, ::System::Runtime::Serialization::EnumMemberAttribute*, const ::MethodInfo*);
    struct Hook_m_InitializeEnumType_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1E3D5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeEnumType>b__1_0"; using Fn = Fn_m_InitializeEnumType_b_u_1_0; };
    ::System::String* m_InitializeEnumType_b_u_1_0(::System::Runtime::Serialization::EnumMemberAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_INITIALIZEENUMTYPE_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Runtime::Serialization::EnumMemberAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_INITIALIZEENUMTYPE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetValues_b_u_5_0 = ::System::Boolean (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_m_GetValues_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1E3D5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetValues>b__5_0"; using Fn = Fn_m_GetValues_b_u_5_0; };
    ::System::Boolean m_GetValues_b_u_5_0(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_GETVALUES_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_U_U_C_GETVALUES_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumUtils__u_u_c) == 0x10, "EnumUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
