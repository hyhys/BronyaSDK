#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE94810)
#define RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_SUBSCRIBECLICKEVENTLISTENER_G_ONCLICK_0_OFFSET UNITYSDK_OFFSET(0xDE953C0)
#define RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_SUBSCRIBECLICKEVENTLISTENER_G_UNSUBSCRIBE_1_OFFSET UNITYSDK_OFFSET(0xDE95470)

namespace RPG::Client {
namespace offsets {
struct CustomButton__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_call = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE94810u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeClickEventListener_g_u_OnClick_0 = 0xDE953C0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeClickEventListener_g_u_Unsubscribe_1 = 0xDE95470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomButton__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 75812u;
#pragma pack(push, 1)
class CustomButton__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CustomButton* u_u_4_u_this; // 0x10
    ::System::Action* call; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE94810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeClickEventListener_g_u_OnClick_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeClickEventListener_g_u_OnClick_0 { static constexpr ::std::uintptr_t rva = 0xDE953C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubscribeClickEventListener>g__OnClick|0"; using Fn = Fn_m_SubscribeClickEventListener_g_u_OnClick_0; };
    ::System::Void m_SubscribeClickEventListener_g_u_OnClick_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_SUBSCRIBECLICKEVENTLISTENER_G_ONCLICK_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_SUBSCRIBECLICKEVENTLISTENER_G_ONCLICK_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeClickEventListener_g_u_Unsubscribe_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeClickEventListener_g_u_Unsubscribe_1 { static constexpr ::std::uintptr_t rva = 0xDE95470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubscribeClickEventListener>g__Unsubscribe|1"; using Fn = Fn_m_SubscribeClickEventListener_g_u_Unsubscribe_1; };
    ::System::Void m_SubscribeClickEventListener_g_u_Unsubscribe_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_SUBSCRIBECLICKEVENTLISTENER_G_UNSUBSCRIBE_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_U_U_C_U_DISPLAYCLASS2_0_SUBSCRIBECLICKEVENTLISTENER_G_UNSUBSCRIBE_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomButton__u_u_c_u_DisplayClass2_0) == 0x20, "CustomButton__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(CustomButton__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "CustomButton__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CustomButton__u_u_c_u_DisplayClass2_0, call) == 0x18, "CustomButton__u_u_c_u_DisplayClass2_0.call offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
