#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC53F60)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DC54170)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_2_OFFSET UNITYSDK_OFFSET(0x1DC54200)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_1_OFFSET UNITYSDK_OFFSET(0x1DC54220)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct NoticeManager__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9099u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_openWeb = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_webCloseCallback = 0x20u;
    static constexpr ::std::size_t kField_dest = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC53F60u;
    static constexpr ::std::uintptr_t kRva_m_RequestCrossLogin_b_u_0 = 0x1DC54170u;
    static constexpr ::std::uintptr_t kRva_m_RequestCrossLogin_b_u_2 = 0x1DC54200u;
    static constexpr ::std::uintptr_t kRva_m_RequestCrossLogin_b_u_1 = 0x1DC54220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 9099u;
#pragma pack(push, 1)
class NoticeManager__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* openWeb; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::System::Action* webCloseCallback; // 0x20
    ::System::String* dest; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC53F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestCrossLogin_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestCrossLogin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC54170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestCrossLogin>b__0"; using Fn = Fn_m_RequestCrossLogin_b_u_0; };
    ::System::Void m_RequestCrossLogin_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestCrossLogin_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestCrossLogin_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DC54200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestCrossLogin>b__2"; using Fn = Fn_m_RequestCrossLogin_b_u_2; };
    ::System::Void m_RequestCrossLogin_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestCrossLogin_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestCrossLogin_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC54220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestCrossLogin>b__1"; using Fn = Fn_m_RequestCrossLogin_b_u_1; };
    ::System::Void m_RequestCrossLogin_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_U_U_C_U_DISPLAYCLASS24_0_REQUESTCROSSLOGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager__u_u_c_u_DisplayClass24_0) == 0x30, "NoticeManager__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass24_0, openWeb) == 0x10, "NoticeManager__u_u_c_u_DisplayClass24_0.openWeb offset mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass24_0, u_u_9_u_2) == 0x18, "NoticeManager__u_u_c_u_DisplayClass24_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass24_0, webCloseCallback) == 0x20, "NoticeManager__u_u_c_u_DisplayClass24_0.webCloseCallback offset mismatch");
static_assert(offsetof(NoticeManager__u_u_c_u_DisplayClass24_0, dest) == 0x28, "NoticeManager__u_u_c_u_DisplayClass24_0.dest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
