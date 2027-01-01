#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4DD10)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD4E1D0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_3_OFFSET UNITYSDK_OFFSET(0x1DD4E3E0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DD4E400)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_2_OFFSET UNITYSDK_OFFSET(0x1DD4E5D0)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeAssuranceFlow__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9685u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_dialog = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::size_t kField_payload = 0x28u;
    static constexpr ::std::size_t kField_onCancel = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4DD10u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD4E1D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_3 = 0x1DD4E3E0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_1 = 0x1DD4E400u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_2 = 0x1DD4E5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeAssuranceFlow__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 9685u;
#pragma pack(push, 1)
class AgeAssuranceFlow__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::MiHoYo::SDK::UI::OS::IWinAgeAssuranceRequiredDialog* dialog; // 0x18
    ::System::String* type; // 0x20
    ::System::String* payload; // 0x28
    ::System::Action* onCancel; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD4E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD4E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__3"; using Fn = Fn_m_Show_b_u_3; };
    ::System::Void m_Show_b_u_3(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Show_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD4E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__1"; using Fn = Fn_m_Show_b_u_1; };
    ::System::Void m_Show_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD4E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__2"; using Fn = Fn_m_Show_b_u_2; };
    ::System::Void m_Show_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeAssuranceFlow__u_u_c_u_DisplayClass1_0) == 0x38, "AgeAssuranceFlow__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass1_0, u_u_9_u_3) == 0x10, "AgeAssuranceFlow__u_u_c_u_DisplayClass1_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass1_0, dialog) == 0x18, "AgeAssuranceFlow__u_u_c_u_DisplayClass1_0.dialog offset mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass1_0, type) == 0x20, "AgeAssuranceFlow__u_u_c_u_DisplayClass1_0.type offset mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass1_0, payload) == 0x28, "AgeAssuranceFlow__u_u_c_u_DisplayClass1_0.payload offset mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass1_0, onCancel) == 0x30, "AgeAssuranceFlow__u_u_c_u_DisplayClass1_0.onCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
