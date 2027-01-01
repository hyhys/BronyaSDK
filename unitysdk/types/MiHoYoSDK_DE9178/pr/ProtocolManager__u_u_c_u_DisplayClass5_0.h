#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC42F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0x1DDC48D0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0x1DDC49F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_2_OFFSET UNITYSDK_OFFSET(0x1DDC4B10)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct ProtocolManager__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8440u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onProtocolRefused = 0x10u;
    static constexpr ::std::size_t kField_dialog = 0x18u;
    static constexpr ::std::size_t kField_onProtocolAccepted = 0x20u;
    static constexpr ::std::size_t kField_reportType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC42F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPreComboLoginProtocolDialog_b_u_0 = 0x1DDC48D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPreComboLoginProtocolDialog_b_u_1 = 0x1DDC49F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPreComboLoginProtocolDialog_b_u_2 = 0x1DDC4B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 8440u;
#pragma pack(push, 1)
class ProtocolManager__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Action* onProtocolRefused; // 0x10
    ::MiHoYo::SDK::UI::OS::IWinChannelProtocolDialog* dialog; // 0x18
    ::System::Action* onProtocolAccepted; // 0x20
    ::MiHoYo::SDK::ReportType reportType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPreComboLoginProtocolDialog_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPreComboLoginProtocolDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDC48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPreComboLoginProtocolDialog>b__0"; using Fn = Fn_m_ShowPreComboLoginProtocolDialog_b_u_0; };
    ::System::Void m_ShowPreComboLoginProtocolDialog_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPreComboLoginProtocolDialog_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPreComboLoginProtocolDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDC49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPreComboLoginProtocolDialog>b__1"; using Fn = Fn_m_ShowPreComboLoginProtocolDialog_b_u_1; };
    ::System::Void m_ShowPreComboLoginProtocolDialog_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPreComboLoginProtocolDialog_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPreComboLoginProtocolDialog_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DDC4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPreComboLoginProtocolDialog>b__2"; using Fn = Fn_m_ShowPreComboLoginProtocolDialog_b_u_2; };
    ::System::Void m_ShowPreComboLoginProtocolDialog_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS5_0_SHOWPRECOMBOLOGINPROTOCOLDIALOG_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__u_u_c_u_DisplayClass5_0) == 0x30, "ProtocolManager__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass5_0, onProtocolRefused) == 0x10, "ProtocolManager__u_u_c_u_DisplayClass5_0.onProtocolRefused offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass5_0, dialog) == 0x18, "ProtocolManager__u_u_c_u_DisplayClass5_0.dialog offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass5_0, onProtocolAccepted) == 0x20, "ProtocolManager__u_u_c_u_DisplayClass5_0.onProtocolAccepted offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass5_0, reportType) == 0x28, "ProtocolManager__u_u_c_u_DisplayClass5_0.reportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
