#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY1_CTOR_OFFSET UNITYSDK_OFFSET(0x1D962320)
#define IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY1_M_0_OFFSET UNITYSDK_OFFSET(0x1D962960)

namespace IFix::Core {
namespace offsets {
struct GenericDelegateFactory__m_Create_c_u_AnonStorey1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7144u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_f_u_ref_0 = 0x10u;
    static constexpr ::std::size_t kField_methodInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D962320u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_0 = 0x1D962960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericDelegateFactory__m_Create_c_u_AnonStorey1_TypeDefinitionIndex = 7144u;
#pragma pack(push, 1)
class GenericDelegateFactory__m_Create_c_u_AnonStorey1 : public ::Il2CppObject {
public:
    ::IFix::Core::GenericDelegateFactory__m_Create_c_u_AnonStorey0* u_u_f_u_ref_0; // 0x10
    ::System::Reflection::MethodInfo_* methodInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D962320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_0 = ::System::Delegate* (*)(void*, ::IFix::Core::GenericDelegate*, const ::MethodInfo*);
    struct Hook_u_u_m_u_0 { static constexpr ::std::uintptr_t rva = 0x1D962960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__0"; using Fn = Fn_u_u_m_u_0; };
    ::System::Delegate* u_u_m_u_0(::IFix::Core::GenericDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY1_M_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::IFix::Core::GenericDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_GENERICDELEGATEFACTORY_M_CREATE_C_U_ANONSTOREY1_M_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericDelegateFactory__m_Create_c_u_AnonStorey1) == 0x20, "GenericDelegateFactory__m_Create_c_u_AnonStorey1 size mismatch");
static_assert(offsetof(GenericDelegateFactory__m_Create_c_u_AnonStorey1, u_u_f_u_ref_0) == 0x10, "GenericDelegateFactory__m_Create_c_u_AnonStorey1.u_u_f_u_ref_0 offset mismatch");
static_assert(offsetof(GenericDelegateFactory__m_Create_c_u_AnonStorey1, methodInfo) == 0x18, "GenericDelegateFactory__m_Create_c_u_AnonStorey1.methodInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
