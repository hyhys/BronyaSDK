#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDAFBB0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_ONCREATEORDER_B_1_OFFSET UNITYSDK_OFFSET(0x1DDB00E0)
#define MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_ONCREATEORDER_B_0_OFFSET UNITYSDK_OFFSET(0x1DDB0180)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct WeGameManager__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_response = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDAFBB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_1 = 0x1DDB00E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_0 = 0x1DDB0180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeGameManager__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 9608u;
#pragma pack(push, 1)
class WeGameManager__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::WeGameManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::NetworkResponseModel* response; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDAFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDB00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__1"; using Fn = Fn_m_OnCreateOrder_b_u_1; };
    ::System::Void m_OnCreateOrder_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_ONCREATEORDER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_ONCREATEORDER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDB0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__0"; using Fn = Fn_m_OnCreateOrder_b_u_0; };
    ::System::Void m_OnCreateOrder_b_u_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_ONCREATEORDER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_WEGAMEMANAGER_U_U_C_U_DISPLAYCLASS22_0_ONCREATEORDER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeGameManager__u_u_c_u_DisplayClass22_0) == 0x20, "WeGameManager__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(WeGameManager__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x10, "WeGameManager__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(WeGameManager__u_u_c_u_DisplayClass22_0, response) == 0x18, "WeGameManager__u_u_c_u_DisplayClass22_0.response offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
