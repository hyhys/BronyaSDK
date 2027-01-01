#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED27B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS20_0_TRYGETPRODUCTS_B_0_OFFSET UNITYSDK_OFFSET(0x1DED52F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerCXHandheld__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8880u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_productLabels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED27B0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetProducts_b_u_0 = 0x1DED52F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCXHandheld__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 8880u;
#pragma pack(push, 1)
class PayManagerCXHandheld__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld* u_u_4_u_this; // 0x10
    ::Il2CppArray<::System::String*>* productLabels; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetProducts_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*);
    struct Hook_m_TryGetProducts_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DED52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetProducts>b__0"; using Fn = Fn_m_TryGetProducts_b_u_0; };
    ::System::Void m_TryGetProducts_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS20_0_TRYGETPRODUCTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS20_0_TRYGETPRODUCTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCXHandheld__u_u_c_u_DisplayClass20_0) == 0x20, "PayManagerCXHandheld__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x10, "PayManagerCXHandheld__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass20_0, productLabels) == 0x18, "PayManagerCXHandheld__u_u_c_u_DisplayClass20_0.productLabels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
