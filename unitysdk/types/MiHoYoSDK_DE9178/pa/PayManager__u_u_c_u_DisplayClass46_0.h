#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF44BE0)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_GETPRODUCTS_B_0_OFFSET UNITYSDK_OFFSET(0x1DF45BB0)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_GETPRODUCTS_B_1_OFFSET UNITYSDK_OFFSET(0x1DF45D40)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PayManager__u_u_c_u_DisplayClass46_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_idList = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF44BE0u;
    static constexpr ::std::uintptr_t kRva_m_GetProducts_b_u_0 = 0x1DF45BB0u;
    static constexpr ::std::uintptr_t kRva_m_GetProducts_b_u_1 = 0x1DF45D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager__u_u_c_u_DisplayClass46_0_TypeDefinitionIndex = 9034u;
#pragma pack(push, 1)
class PayManager__u_u_c_u_DisplayClass46_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* idList; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::MiHoYo::SDK::PSDelegate__ProductsCallback* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF44BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProducts_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetProducts_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF45BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProducts>b__0"; using Fn = Fn_m_GetProducts_b_u_0; };
    ::System::Void m_GetProducts_b_u_0(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_GETPRODUCTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_GETPRODUCTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetProducts_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*);
    struct Hook_m_GetProducts_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF45D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProducts>b__1"; using Fn = Fn_m_GetProducts_b_u_1; };
    ::System::Void m_GetProducts_b_u_1(::System::Int32 a1, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_GETPRODUCTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS46_0_GETPRODUCTS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager__u_u_c_u_DisplayClass46_0) == 0x28, "PayManager__u_u_c_u_DisplayClass46_0 size mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass46_0, idList) == 0x10, "PayManager__u_u_c_u_DisplayClass46_0.idList offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass46_0, callback) == 0x18, "PayManager__u_u_c_u_DisplayClass46_0.callback offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass46_0, u_u_9_u_1) == 0x20, "PayManager__u_u_c_u_DisplayClass46_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
