#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD66A60)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_0_SHOWPAYAGELIMITNEWFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD6F980)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9462u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeCallback = 0x10u;
    static constexpr ::std::size_t kField_account = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD66A60u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayAgeLimitNewFlow_b_u_0 = 0x1DD6F980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 9462u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::System::Action* closeCallback; // 0x10
    ::MiHoYo::SDK::AccountModel* account; // 0x18
    ::MiHoYo::SDK::Win::OverseaPayManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD66A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPayAgeLimitNewFlow_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowPayAgeLimitNewFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD6F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayAgeLimitNewFlow>b__0"; using Fn = Fn_m_ShowPayAgeLimitNewFlow_b_u_0; };
    ::System::Void m_ShowPayAgeLimitNewFlow_b_u_0(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_0_SHOWPAYAGELIMITNEWFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS42_0_SHOWPAYAGELIMITNEWFLOW_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass42_0) == 0x28, "OverseaPayManager__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass42_0, closeCallback) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass42_0.closeCallback offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass42_0, account) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass42_0.account offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
