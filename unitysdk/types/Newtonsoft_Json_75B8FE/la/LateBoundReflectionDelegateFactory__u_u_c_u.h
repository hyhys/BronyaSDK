#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D7C70)
#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CREATEPARAMETERIZEDCONSTRUCTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1E3D7CC0)
#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CREATEPARAMETERIZEDCONSTRUCTOR_B_1_OFFSET UNITYSDK_OFFSET(0x1E3D7CE0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9774u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x10u;
    static constexpr ::std::size_t kField_c = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D7C70u;
    static constexpr ::std::uintptr_t kRva_m_CreateParameterizedConstructor_b_u_0 = 0x1E3D7CC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateParameterizedConstructor_b_u_1 = 0x1E3D7CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 9774u;
#pragma pack(push, 1)
class LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Reflection::MethodBase* method; // 0x10
    ::System::Reflection::ConstructorInfo* c; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateParameterizedConstructor_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_CreateParameterizedConstructor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3D7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateParameterizedConstructor>b__0"; using Fn = Fn_m_CreateParameterizedConstructor_b_u_0; };
    ::Il2CppObject* m_CreateParameterizedConstructor_b_u_0(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CREATEPARAMETERIZEDCONSTRUCTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CREATEPARAMETERIZEDCONSTRUCTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateParameterizedConstructor_b_u_1 = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_CreateParameterizedConstructor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E3D7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateParameterizedConstructor>b__1"; using Fn = Fn_m_CreateParameterizedConstructor_b_u_1; };
    ::Il2CppObject* m_CreateParameterizedConstructor_b_u_1(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CREATEPARAMETERIZEDCONSTRUCTOR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_U_U_C_U_DISPLAYCLASS3_0_CREATEPARAMETERIZEDCONSTRUCTOR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0) == 0x20, "LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0, method) == 0x10, "LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0.method offset mismatch");
static_assert(offsetof(LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0, c) == 0x18, "LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0.c offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
