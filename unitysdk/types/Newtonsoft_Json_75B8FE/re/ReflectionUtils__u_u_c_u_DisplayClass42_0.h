#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E1590)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_0_OFFSET UNITYSDK_OFFSET(0x1E3E1BA0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_1_OFFSET UNITYSDK_OFFSET(0x1E3E1CE0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_2_OFFSET UNITYSDK_OFFSET(0x1E3E1F40)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ReflectionUtils__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9818u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subTypeProperty = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E1590u;
    static constexpr ::std::uintptr_t kRva_m_GetChildPrivateProperties_b_u_0 = 0x1E3E1BA0u;
    static constexpr ::std::uintptr_t kRva_m_GetChildPrivateProperties_b_u_1 = 0x1E3E1CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetChildPrivateProperties_b_u_2 = 0x1E3E1F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionUtils__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 9818u;
#pragma pack(push, 1)
class ReflectionUtils__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::System::Reflection::PropertyInfo* subTypeProperty; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChildPrivateProperties_b_u_0 = ::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_m_GetChildPrivateProperties_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3E1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChildPrivateProperties>b__0"; using Fn = Fn_m_GetChildPrivateProperties_b_u_0; };
    ::System::Boolean m_GetChildPrivateProperties_b_u_0(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChildPrivateProperties_b_u_1 = ::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_m_GetChildPrivateProperties_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E3E1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChildPrivateProperties>b__1"; using Fn = Fn_m_GetChildPrivateProperties_b_u_1; };
    ::System::Boolean m_GetChildPrivateProperties_b_u_1(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChildPrivateProperties_b_u_2 = ::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_m_GetChildPrivateProperties_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E3E1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChildPrivateProperties>b__2"; using Fn = Fn_m_GetChildPrivateProperties_b_u_2; };
    ::System::Boolean m_GetChildPrivateProperties_b_u_2(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_U_U_C_U_DISPLAYCLASS42_0_GETCHILDPRIVATEPROPERTIES_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionUtils__u_u_c_u_DisplayClass42_0) == 0x18, "ReflectionUtils__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(ReflectionUtils__u_u_c_u_DisplayClass42_0, subTypeProperty) == 0x10, "ReflectionUtils__u_u_c_u_DisplayClass42_0.subTypeProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
