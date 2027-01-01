#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD66180)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_REQUESTCREATEORDER_B_0_OFFSET UNITYSDK_OFFSET(0x1DD6E430)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_REQUESTCREATEORDER_B_1_OFFSET UNITYSDK_OFFSET(0x1DD6F680)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9460u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_payInfo = 0x20u;
    static constexpr ::std::size_t kField_vendor = 0x28u;
    static constexpr ::std::size_t kField_reportType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD66180u;
    static constexpr ::std::uintptr_t kRva_m_RequestCreateOrder_b_u_0 = 0x1DD6E430u;
    static constexpr ::std::uintptr_t kRva_m_RequestCreateOrder_b_u_1 = 0x1DD6F680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 9460u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::OverseaPayManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate* u_u_9_u_1; // 0x18
    ::MiHoYo::SDK::JSONNode* payInfo; // 0x20
    ::MiHoYo::SDK::JSONNode* vendor; // 0x28
    ::MiHoYo::SDK::ReportType reportType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD66180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestCreateOrder_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_RequestCreateOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD6E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestCreateOrder>b__0"; using Fn = Fn_m_RequestCreateOrder_b_u_0; };
    ::System::Void m_RequestCreateOrder_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_REQUESTCREATEORDER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_REQUESTCREATEORDER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestCreateOrder_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_RequestCreateOrder_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD6F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestCreateOrder>b__1"; using Fn = Fn_m_RequestCreateOrder_b_u_1; };
    ::System::Void m_RequestCreateOrder_b_u_1(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_REQUESTCREATEORDER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS39_0_REQUESTCREATEORDER_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass39_0) == 0x38, "OverseaPayManager__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass39_0, u_u_4_u_this) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass39_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass39_0, u_u_9_u_1) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass39_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass39_0, payInfo) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass39_0.payInfo offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass39_0, vendor) == 0x28, "OverseaPayManager__u_u_c_u_DisplayClass39_0.vendor offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass39_0, reportType) == 0x30, "OverseaPayManager__u_u_c_u_DisplayClass39_0.reportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
