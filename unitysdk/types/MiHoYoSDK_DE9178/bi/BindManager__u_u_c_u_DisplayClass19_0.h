#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9B880)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA3CE0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_1_OFFSET UNITYSDK_OFFSET(0x1DCA3D90)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_2_OFFSET UNITYSDK_OFFSET(0x1DCA3EC0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_4_OFFSET UNITYSDK_OFFSET(0x1DCA3F60)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_3_OFFSET UNITYSDK_OFFSET(0x1DCA4150)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_5_OFFSET UNITYSDK_OFFSET(0x1DCA4440)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9501u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x10u;
    static constexpr ::std::size_t kField_userData = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9B880u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_0 = 0x1DCA3CE0u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_1 = 0x1DCA3D90u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_2 = 0x1DCA3EC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_4 = 0x1DCA3F60u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_3 = 0x1DCA4150u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_5 = 0x1DCA4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 9501u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_4; // 0x10
    ::MiHoYo::SDK::AccountModel* userData; // 0x18
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x20
    ::Il2CppObject* u_u_9_u_5; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__0"; using Fn = Fn_m_ShowVerifyMail_b_u_0; };
    ::System::Void m_ShowVerifyMail_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCA3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__1"; using Fn = Fn_m_ShowVerifyMail_b_u_1; };
    ::System::Void m_ShowVerifyMail_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCA3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__2"; using Fn = Fn_m_ShowVerifyMail_b_u_2; };
    ::System::Void m_ShowVerifyMail_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DCA3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__4"; using Fn = Fn_m_ShowVerifyMail_b_u_4; };
    ::System::Void m_ShowVerifyMail_b_u_4(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCA4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__3"; using Fn = Fn_m_ShowVerifyMail_b_u_3; };
    ::System::Void m_ShowVerifyMail_b_u_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_5 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DCA4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__5"; using Fn = Fn_m_ShowVerifyMail_b_u_5; };
    ::System::Void m_ShowVerifyMail_b_u_5(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS19_0_SHOWVERIFYMAIL_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass19_0) == 0x30, "BindManager__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass19_0, u_u_9_u_4) == 0x10, "BindManager__u_u_c_u_DisplayClass19_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass19_0, userData) == 0x18, "BindManager__u_u_c_u_DisplayClass19_0.userData offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x20, "BindManager__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass19_0, u_u_9_u_5) == 0x28, "BindManager__u_u_c_u_DisplayClass19_0.u_u_9_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
