#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF05520)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DF07920)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_1_OFFSET UNITYSDK_OFFSET(0x1DF07A60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_2_OFFSET UNITYSDK_OFFSET(0x1DF07AF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_3_OFFSET UNITYSDK_OFFSET(0x1DF07BC0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelXbox__u_u_c_u_DisplayClass56_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8744u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_payInfo = 0x28u;
    static constexpr ::std::size_t kField_accountModel = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF05520u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_0 = 0x1DF07920u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_1 = 0x1DF07A60u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_2 = 0x1DF07AF0u;
    static constexpr ::std::uintptr_t kRva_m_RequestDetectPay_b_u_3 = 0x1DF07BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelXbox__u_u_c_u_DisplayClass56_0_TypeDefinitionIndex = 8744u;
#pragma pack(push, 1)
class HoYoChannelXbox__u_u_c_u_DisplayClass56_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
    ::MiHoYo::SDK::PC::OS::XboxPayInfo* payInfo; // 0x28
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x30
    ::MiHoYo::SDK::PC::OS::HoYoChannelXbox* u_u_4_u_this; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF05520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF07920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__0"; using Fn = Fn_m_RequestDetectPay_b_u_0; };
    ::System::Void m_RequestDetectPay_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF07A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__1"; using Fn = Fn_m_RequestDetectPay_b_u_1; };
    ::System::Void m_RequestDetectPay_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF07AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__2"; using Fn = Fn_m_RequestDetectPay_b_u_2; };
    ::System::Void m_RequestDetectPay_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestDetectPay_b_u_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestDetectPay_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DF07BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestDetectPay>b__3"; using Fn = Fn_m_RequestDetectPay_b_u_3; };
    ::System::Void m_RequestDetectPay_b_u_3(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS56_0_REQUESTDETECTPAY_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0) == 0x40, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0 size mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0, u_u_9_u_3) == 0x10, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0, u_u_9_u_2) == 0x18, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0, u_u_9_u_1) == 0x20, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0, payInfo) == 0x28, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0.payInfo offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0, accountModel) == 0x30, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0.accountModel offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass56_0, u_u_4_u_this) == 0x38, "HoYoChannelXbox__u_u_c_u_DisplayClass56_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
