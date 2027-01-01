#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_TYPEEXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16CF5D00)
#define XLUA_TYPEEXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF5D40)
#define XLUA_TYPEEXTENSIONS_U_U_C_GETFRIENDLYNAME_B_12_0_OFFSET UNITYSDK_OFFSET(0x16CF5D50)
#define XLUA_TYPEEXTENSIONS_U_U_C_CSHARPNAME_B_13_0_OFFSET UNITYSDK_OFFSET(0x16CF5D60)

namespace XLua {
namespace offsets {
struct TypeExtensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x68640u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x68648u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x68650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16CF5D00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF5D40u;
    static constexpr ::std::uintptr_t kRva_m_GetFriendlyName_b_u_12_0 = 0x16CF5D50u;
    static constexpr ::std::uintptr_t kRva_m_CSharpName_b_u_13_0 = 0x16CF5D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeExtensions__u_u_c_TypeDefinitionIndex = 52393u;
#pragma pack(push, 1)
class TypeExtensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TypeExtensions__u_u_c_TypeDefinitionIndex, 0x68640u));
    }
    [[nodiscard]] static ::XLua::TypeExtensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::XLua::TypeExtensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TypeExtensions__u_u_c_TypeDefinitionIndex, 0x68648u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TypeExtensions__u_u_c_TypeDefinitionIndex, 0x68650u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16CF5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFriendlyName_b_u_12_0 = ::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_GetFriendlyName_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x16CF5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFriendlyName>b__12_0"; using Fn = Fn_m_GetFriendlyName_b_u_12_0; };
    ::System::String* m_GetFriendlyName_b_u_12_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_U_U_C_GETFRIENDLYNAME_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_U_U_C_GETFRIENDLYNAME_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CSharpName_b_u_13_0 = ::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_CSharpName_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x16CF5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CSharpName>b__13_0"; using Fn = Fn_m_CSharpName_b_u_13_0; };
    ::System::String* m_CSharpName_b_u_13_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_U_U_C_CSHARPNAME_B_13_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_U_U_C_CSHARPNAME_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeExtensions__u_u_c) == 0x10, "TypeExtensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
