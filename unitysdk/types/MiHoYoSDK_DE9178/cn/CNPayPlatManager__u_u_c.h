#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCC0C70)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCC0CB0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_ONCREATEORDER_B_54_2_OFFSET UNITYSDK_OFFSET(0x1DCC0CC0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_REQUESTLISTPAYPLATV2_B_64_1_OFFSET UNITYSDK_OFFSET(0x1DCC0D20)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CNPayPlatManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9407u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_1 = 0x1B680u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_2 = 0x1B688u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1B690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCC0C70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCC0CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_54_2 = 0x1DCC0CC0u;
    static constexpr ::std::uintptr_t kRva_m_RequestListPayPlatV2_b_u_64_1 = 0x1DCC0D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPayPlatManager__u_u_c_TypeDefinitionIndex = 9407u;
#pragma pack(push, 1)
class CNPayPlatManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CNPayPlatManager__u_u_c_TypeDefinitionIndex, 0x1B680u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CNPayPlatManager__u_u_c_TypeDefinitionIndex, 0x1B688u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CNPayPlatManager__u_u_c_TypeDefinitionIndex, 0x1B690u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCC0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCC0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_54_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_54_2 { static constexpr ::std::uintptr_t rva = 0x1DCC0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__54_2"; using Fn = Fn_m_OnCreateOrder_b_u_54_2; };
    ::System::Void m_OnCreateOrder_b_u_54_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_ONCREATEORDER_B_54_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_ONCREATEORDER_B_54_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestListPayPlatV2_b_u_64_1 = ::MiHoYo::SDK::Win::PayPlatInfoModel* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RequestListPayPlatV2_b_u_64_1 { static constexpr ::std::uintptr_t rva = 0x1DCC0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestListPayPlatV2>b__64_1"; using Fn = Fn_m_RequestListPayPlatV2_b_u_64_1; };
    ::MiHoYo::SDK::Win::PayPlatInfoModel* m_RequestListPayPlatV2_b_u_64_1(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_REQUESTLISTPAYPLATV2_B_64_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::PayPlatInfoModel* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_U_U_C_REQUESTLISTPAYPLATV2_B_64_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPayPlatManager__u_u_c) == 0x10, "CNPayPlatManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
