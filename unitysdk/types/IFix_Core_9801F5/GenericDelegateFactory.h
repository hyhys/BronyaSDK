#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_GENERICDELEGATEFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D962340)
#define IFIX_CORE_GENERICDELEGATEFACTORY_PREVENTSTRIPPING_OFFSET UNITYSDK_OFFSET(0x1D9610D0)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0x1D961220)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_0_OFFSET UNITYSDK_OFFSET(0x1D962400)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_1_OFFSET UNITYSDK_OFFSET(0x1D9624C0)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_2_OFFSET UNITYSDK_OFFSET(0x1D962550)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_3_OFFSET UNITYSDK_OFFSET(0x1D962610)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_4_OFFSET UNITYSDK_OFFSET(0x1D9626A0)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_5_OFFSET UNITYSDK_OFFSET(0x1D9628C0)
#define IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_6_OFFSET UNITYSDK_OFFSET(0x1D9628D0)

namespace IFix::Core {
namespace offsets {
struct GenericDelegateFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache4 = 0x4C0u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache3 = 0x4C8u;
    static constexpr ::std::uint32_t kStatic_genericFunc = 0x4D0u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache0 = 0x4D8u;
    static constexpr ::std::uint32_t kStatic_genericAction = 0x4E0u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache5 = 0x4E8u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache2 = 0x4F0u;
    static constexpr ::std::uint32_t kStatic_genericDelegateCreatorCache = 0x4F8u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache6 = 0x500u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache1 = 0x508u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D962340u;
    static constexpr ::std::uintptr_t kRva_PreventStripping = 0x1D9610D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1D961220u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_0 = 0x1D962400u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_1 = 0x1D9624C0u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_2 = 0x1D962550u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_3 = 0x1D962610u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_4 = 0x1D9626A0u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_5 = 0x1D9628C0u;
    static constexpr ::std::uintptr_t kRva_m_Create_m_u_6 = 0x1D9628D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericDelegateFactory_TypeDefinitionIndex = 7142u;
#pragma pack(push, 1)
class GenericDelegateFactory : public ::Il2CppObject {
public:
    using m_Create_c_u_AnonStorey0 = ::IFix::Core::GenericDelegateFactory__m_Create_c_u_AnonStorey0;
    using m_Create_c_u_AnonStorey1 = ::IFix::Core::GenericDelegateFactory__m_Create_c_u_AnonStorey1;
    using m_Create_c_u_AnonStorey2 = ::IFix::Core::GenericDelegateFactory__m_Create_c_u_AnonStorey2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Reflection::MethodInfo_*>** StaticGet_genericFunc() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4D8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Reflection::MethodInfo_*>** StaticGet_genericAction() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_genericDelegateCreatorCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x4F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x500u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GenericDelegateFactory_TypeDefinitionIndex, 0x508u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D962340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PreventStripping = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PreventStripping { static constexpr ::std::uintptr_t rva = 0x1D9610D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreventStripping"; using Fn = Fn_PreventStripping; };
    static ::System::Void PreventStripping(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_PREVENTSTRIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_PREVENTSTRIPPING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::System::Delegate* (*)(::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1D961220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Delegate* Create(::System::Type* a1, ::IFix::Core::VirtualMachine* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Create_m_u_0 = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_0 { static constexpr ::std::uintptr_t rva = 0x1D962400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__0"; using Fn = Fn_m_Create_m_u_0; };
    static ::System::Boolean m_Create_m_u_0(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create_m_u_1 = ::System::Int32 (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_1 { static constexpr ::std::uintptr_t rva = 0x1D9624C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__1"; using Fn = Fn_m_Create_m_u_1; };
    static ::System::Int32 m_Create_m_u_1(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create_m_u_2 = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_2 { static constexpr ::std::uintptr_t rva = 0x1D962550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__2"; using Fn = Fn_m_Create_m_u_2; };
    static ::System::Boolean m_Create_m_u_2(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create_m_u_3 = ::System::Int32 (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_3 { static constexpr ::std::uintptr_t rva = 0x1D962610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__3"; using Fn = Fn_m_Create_m_u_3; };
    static ::System::Int32 m_Create_m_u_3(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create_m_u_4 = ::System::Boolean (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_4 { static constexpr ::std::uintptr_t rva = 0x1D9626A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__4"; using Fn = Fn_m_Create_m_u_4; };
    static ::System::Boolean m_Create_m_u_4(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create_m_u_5 = ::System::Delegate* (*)(::IFix::Core::GenericDelegate*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_5 { static constexpr ::std::uintptr_t rva = 0x1D9628C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__5"; using Fn = Fn_m_Create_m_u_5; };
    static ::System::Delegate* m_Create_m_u_5(::IFix::Core::GenericDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::IFix::Core::GenericDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create_m_u_6 = ::System::Type* (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook_m_Create_m_u_6 { static constexpr ::std::uintptr_t rva = 0x1D9628D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>m__6"; using Fn = Fn_m_Create_m_u_6; };
    static ::System::Type* m_Create_m_u_6(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_CREATE_M_6_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericDelegateFactory) == 0x10, "GenericDelegateFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
