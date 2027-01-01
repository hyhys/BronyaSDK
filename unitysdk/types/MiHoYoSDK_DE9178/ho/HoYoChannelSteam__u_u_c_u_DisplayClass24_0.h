#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFE940)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_ONCREATEORDER_B_0_OFFSET UNITYSDK_OFFSET(0x1DF00F50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_ONCREATEORDER_B_1_OFFSET UNITYSDK_OFFSET(0x1DF00FB0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelSteam__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_response = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFE940u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_0 = 0x1DF00F50u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_1 = 0x1DF00FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSteam__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 8788u;
#pragma pack(push, 1)
class HoYoChannelSteam__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::NetworkResponseModelEx* response; // 0x10
    ::MiHoYo::SDK::PC::OS::HoYoChannelSteam* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF00F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__0"; using Fn = Fn_m_OnCreateOrder_b_u_0; };
    ::System::Void m_OnCreateOrder_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_ONCREATEORDER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_ONCREATEORDER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF00FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__1"; using Fn = Fn_m_OnCreateOrder_b_u_1; };
    ::System::Void m_OnCreateOrder_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_ONCREATEORDER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_U_U_C_U_DISPLAYCLASS24_0_ONCREATEORDER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSteam__u_u_c_u_DisplayClass24_0) == 0x20, "HoYoChannelSteam__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(HoYoChannelSteam__u_u_c_u_DisplayClass24_0, response) == 0x10, "HoYoChannelSteam__u_u_c_u_DisplayClass24_0.response offset mismatch");
static_assert(offsetof(HoYoChannelSteam__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "HoYoChannelSteam__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
