#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF40900)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_TRYGETPRODUCTS_B_0_OFFSET UNITYSDK_OFFSET(0x1DF45100)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_TRYGETPRODUCTS_B_1_OFFSET UNITYSDK_OFFSET(0x1DF453B0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PayManager__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9033u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_productLabels = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF40900u;
    static constexpr ::std::uintptr_t kRva_m_TryGetProducts_b_u_0 = 0x1DF45100u;
    static constexpr ::std::uintptr_t kRva_m_TryGetProducts_b_u_1 = 0x1DF453B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 9033u;
#pragma pack(push, 1)
class PayManager__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PS::PayManager* u_u_4_u_this; // 0x10
    ::Il2CppArray<::System::String*>* productLabels; // 0x18
    ::MiHoYo::SDK::PSDelegate__ProductsCallback* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF40900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetProducts_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryGetProducts_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF45100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetProducts>b__0"; using Fn = Fn_m_TryGetProducts_b_u_0; };
    ::System::Void m_TryGetProducts_b_u_0(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_TRYGETPRODUCTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_TRYGETPRODUCTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetProducts_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*);
    struct Hook_m_TryGetProducts_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetProducts>b__1"; using Fn = Fn_m_TryGetProducts_b_u_1; };
    ::System::Void m_TryGetProducts_b_u_1(::System::Int32 a1, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_TRYGETPRODUCTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS21_0_TRYGETPRODUCTS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager__u_u_c_u_DisplayClass21_0) == 0x28, "PayManager__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "PayManager__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass21_0, productLabels) == 0x18, "PayManager__u_u_c_u_DisplayClass21_0.productLabels offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass21_0, u_u_9_u_1) == 0x20, "PayManager__u_u_c_u_DisplayClass21_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
