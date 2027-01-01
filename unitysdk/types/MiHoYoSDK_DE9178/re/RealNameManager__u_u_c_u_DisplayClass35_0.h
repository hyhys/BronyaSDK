#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD8AED0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_0_OFFSET UNITYSDK_OFFSET(0x1DD8D9E0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_6_OFFSET UNITYSDK_OFFSET(0x1DD8DB70)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_1_OFFSET UNITYSDK_OFFSET(0x1DD8E030)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_7_OFFSET UNITYSDK_OFFSET(0x1DD8E2A0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_2_OFFSET UNITYSDK_OFFSET(0x1DD8E560)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_3_OFFSET UNITYSDK_OFFSET(0x1DD8E590)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_5_OFFSET UNITYSDK_OFFSET(0x1DD8E5C0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9476u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_6 = 0x18u;
    static constexpr ::std::size_t kField_verifyAction = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_7 = 0x28u;
    static constexpr ::std::size_t kField_account = 0x30u;
    static constexpr ::std::size_t kField_getCaptchaAction = 0x38u;
    static constexpr ::std::size_t kField_isShowOtherVerify = 0x40u;
    static constexpr ::std::size_t kField_isShowRedirect = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD8AED0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_0 = 0x1DD8D9E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_6 = 0x1DD8DB70u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_1 = 0x1DD8E030u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_7 = 0x1DD8E2A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_2 = 0x1DD8E560u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_3 = 0x1DD8E590u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_5 = 0x1DD8E5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 9476u;
#pragma pack(push, 1)
class RealNameManager__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::RealNameManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_6; // 0x18
    ::Il2CppObject* verifyAction; // 0x20
    ::Il2CppObject* u_u_9_u_7; // 0x28
    ::MiHoYo::SDK::AccountModel* account; // 0x30
    ::System::Action* getCaptchaAction; // 0x38
    ::System::Boolean isShowOtherVerify; // 0x40
    ::System::Boolean isShowRedirect; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD8AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD8D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__0"; using Fn = Fn_m_ShowGrantPhone_b_u_0; };
    ::System::Void m_ShowGrantPhone_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_6 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DD8DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__6"; using Fn = Fn_m_ShowGrantPhone_b_u_6; };
    ::System::Void m_ShowGrantPhone_b_u_6(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD8E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__1"; using Fn = Fn_m_ShowGrantPhone_b_u_1; };
    ::System::Void m_ShowGrantPhone_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_7 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DD8E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__7"; using Fn = Fn_m_ShowGrantPhone_b_u_7; };
    ::System::Void m_ShowGrantPhone_b_u_7(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD8E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__2"; using Fn = Fn_m_ShowGrantPhone_b_u_2; };
    ::System::Void m_ShowGrantPhone_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD8E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__3"; using Fn = Fn_m_ShowGrantPhone_b_u_3; };
    ::System::Void m_ShowGrantPhone_b_u_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DD8E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__5"; using Fn = Fn_m_ShowGrantPhone_b_u_5; };
    ::System::Void m_ShowGrantPhone_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWGRANTPHONE_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager__u_u_c_u_DisplayClass35_0) == 0x48, "RealNameManager__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x10, "RealNameManager__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, u_u_9_u_6) == 0x18, "RealNameManager__u_u_c_u_DisplayClass35_0.u_u_9_u_6 offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, verifyAction) == 0x20, "RealNameManager__u_u_c_u_DisplayClass35_0.verifyAction offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, u_u_9_u_7) == 0x28, "RealNameManager__u_u_c_u_DisplayClass35_0.u_u_9_u_7 offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, account) == 0x30, "RealNameManager__u_u_c_u_DisplayClass35_0.account offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, getCaptchaAction) == 0x38, "RealNameManager__u_u_c_u_DisplayClass35_0.getCaptchaAction offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, isShowOtherVerify) == 0x40, "RealNameManager__u_u_c_u_DisplayClass35_0.isShowOtherVerify offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass35_0, isShowRedirect) == 0x41, "RealNameManager__u_u_c_u_DisplayClass35_0.isShowRedirect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
