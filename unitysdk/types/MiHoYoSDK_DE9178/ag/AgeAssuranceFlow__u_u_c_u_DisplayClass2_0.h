#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4E1C0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_0_OFFSET UNITYSDK_OFFSET(0x1DD4E660)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_1_OFFSET UNITYSDK_OFFSET(0x1DD4E690)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_2_OFFSET UNITYSDK_OFFSET(0x1DD4E7A0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_3_OFFSET UNITYSDK_OFFSET(0x1DD4EB00)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeAssuranceFlow__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9686u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ageAssuranceWebview = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4E1C0u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeAssuranceWeb_b_u_0 = 0x1DD4E660u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeAssuranceWeb_b_u_1 = 0x1DD4E690u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeAssuranceWeb_b_u_2 = 0x1DD4E7A0u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeAssuranceWeb_b_u_3 = 0x1DD4EB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeAssuranceFlow__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 9686u;
#pragma pack(push, 1)
class AgeAssuranceFlow__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Web* ageAssuranceWebview; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenAgeAssuranceWeb_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_OpenAgeAssuranceWeb_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD4E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeAssuranceWeb>b__0"; using Fn = Fn_m_OpenAgeAssuranceWeb_b_u_0; };
    ::System::Void m_OpenAgeAssuranceWeb_b_u_0(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenAgeAssuranceWeb_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_OpenAgeAssuranceWeb_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD4E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeAssuranceWeb>b__1"; using Fn = Fn_m_OpenAgeAssuranceWeb_b_u_1; };
    ::System::Void m_OpenAgeAssuranceWeb_b_u_1(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenAgeAssuranceWeb_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_OpenAgeAssuranceWeb_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD4E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeAssuranceWeb>b__2"; using Fn = Fn_m_OpenAgeAssuranceWeb_b_u_2; };
    ::System::Void m_OpenAgeAssuranceWeb_b_u_2(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenAgeAssuranceWeb_b_u_3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenAgeAssuranceWeb_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD4EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeAssuranceWeb>b__3"; using Fn = Fn_m_OpenAgeAssuranceWeb_b_u_3; };
    ::System::Boolean m_OpenAgeAssuranceWeb_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_U_U_C_U_DISPLAYCLASS2_0_OPENAGEASSURANCEWEB_B_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeAssuranceFlow__u_u_c_u_DisplayClass2_0) == 0x20, "AgeAssuranceFlow__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass2_0, ageAssuranceWebview) == 0x10, "AgeAssuranceFlow__u_u_c_u_DisplayClass2_0.ageAssuranceWebview offset mismatch");
static_assert(offsetof(AgeAssuranceFlow__u_u_c_u_DisplayClass2_0, callback) == 0x18, "AgeAssuranceFlow__u_u_c_u_DisplayClass2_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
