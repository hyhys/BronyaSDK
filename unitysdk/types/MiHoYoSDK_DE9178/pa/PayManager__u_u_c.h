#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleProduct.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManager__PSProduct.h"

#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF44C80)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF44CC0)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_REFRESHPRODUCTCACHE_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DF44CD0)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CHECKPSPAY_B_17_1_OFFSET UNITYSDK_OFFSET(0x1DF44CF0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PayManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9031u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0xA320u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xA328u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0xA330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF44C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF44CC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProductCache_b_u_16_0 = 0x1DF44CD0u;
    static constexpr ::std::uintptr_t kRva_m_CheckPSPay_b_u_17_1 = 0x1DF44CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager__u_u_c_TypeDefinitionIndex = 9031u;
#pragma pack(push, 1)
class PayManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManager__u_u_c_TypeDefinitionIndex, 0xA320u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PS::PayManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PayManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PayManager__u_u_c_TypeDefinitionIndex, 0xA328u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PayManager__u_u_c_TypeDefinitionIndex, 0xA330u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF44C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF44CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshProductCache_b_u_16_0 = ::MiHoYo::SDK::Console::ConsoleProduct (*)(void*, ::MiHoYo::SDK::PS::PayManager__PSProduct, const ::MethodInfo*);
    struct Hook_m_RefreshProductCache_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DF44CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshProductCache>b__16_0"; using Fn = Fn_m_RefreshProductCache_b_u_16_0; };
    ::MiHoYo::SDK::Console::ConsoleProduct m_RefreshProductCache_b_u_16_0(::MiHoYo::SDK::PS::PayManager__PSProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_REFRESHPRODUCTCACHE_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::ConsoleProduct (*)(void*, ::MiHoYo::SDK::PS::PayManager__PSProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_REFRESHPRODUCTCACHE_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckPSPay_b_u_17_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_CheckPSPay_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0x1DF44CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckPSPay>b__17_1"; using Fn = Fn_m_CheckPSPay_b_u_17_1; };
    ::System::Void m_CheckPSPay_b_u_17_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CHECKPSPAY_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_CHECKPSPAY_B_17_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager__u_u_c) == 0x10, "PayManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
