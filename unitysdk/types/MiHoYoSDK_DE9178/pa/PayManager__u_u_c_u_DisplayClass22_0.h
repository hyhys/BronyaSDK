#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD77EC0)
#define MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_REQUESTPRICETIERV2_B_0_OFFSET UNITYSDK_OFFSET(0x1DD7FA60)
#define MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_REQUESTPRICETIERV2_B_1_OFFSET UNITYSDK_OFFSET(0x1DD804F0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct PayManager__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9592u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_currency = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD77EC0u;
    static constexpr ::std::uintptr_t kRva_m_RequestPriceTierV2_b_u_0 = 0x1DD7FA60u;
    static constexpr ::std::uintptr_t kRva_m_RequestPriceTierV2_b_u_1 = 0x1DD804F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 9592u;
#pragma pack(push, 1)
class PayManager__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Win::PayManager* u_u_4_u_this; // 0x18
    ::System::String* currency; // 0x20
    ::Il2CppObject* u_u_9_u_1; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD77EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestPriceTierV2_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestPriceTierV2_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD7FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestPriceTierV2>b__0"; using Fn = Fn_m_RequestPriceTierV2_b_u_0; };
    ::System::Void m_RequestPriceTierV2_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_REQUESTPRICETIERV2_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_REQUESTPRICETIERV2_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestPriceTierV2_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestPriceTierV2_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD804F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestPriceTierV2>b__1"; using Fn = Fn_m_RequestPriceTierV2_b_u_1; };
    ::System::Void m_RequestPriceTierV2_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_REQUESTPRICETIERV2_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_U_U_C_U_DISPLAYCLASS22_0_REQUESTPRICETIERV2_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager__u_u_c_u_DisplayClass22_0) == 0x30, "PayManager__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass22_0, callback) == 0x10, "PayManager__u_u_c_u_DisplayClass22_0.callback offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x18, "PayManager__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass22_0, currency) == 0x20, "PayManager__u_u_c_u_DisplayClass22_0.currency offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass22_0, u_u_9_u_1) == 0x28, "PayManager__u_u_c_u_DisplayClass22_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
