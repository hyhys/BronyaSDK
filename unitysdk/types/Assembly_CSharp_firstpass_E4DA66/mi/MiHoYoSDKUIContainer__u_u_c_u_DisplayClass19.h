#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C8010)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_U_U_C_U_DISPLAYCLASS19_0_DOLISTITEMACTION_B_0_OFFSET UNITYSDK_OFFSET(0xB9C90D0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48755u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_strElementID = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_nItemIndex = 0x28u;
    static constexpr ::std::size_t kField_bIsDeleteAction = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C8010u;
    static constexpr ::std::uintptr_t kRva_m_DoListItemAction_b_u_0 = 0xB9C90D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 48755u;
#pragma pack(push, 1)
class MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* strElementID; // 0x18
    ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* u_u_4_u_this; // 0x20
    ::System::Int32 nItemIndex; // 0x28
    ::System::Boolean bIsDeleteAction; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoListItemAction_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_DoListItemAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9C90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoListItemAction>b__0"; using Fn = Fn_m_DoListItemAction_b_u_0; };
    ::System::Void m_DoListItemAction_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_U_U_C_U_DISPLAYCLASS19_0_DOLISTITEMACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_U_U_C_U_DISPLAYCLASS19_0_DOLISTITEMACTION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0) == 0x30, "MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0, callback) == 0x10, "MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0.callback offset mismatch");
static_assert(offsetof(MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0, strElementID) == 0x18, "MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0.strElementID offset mismatch");
static_assert(offsetof(MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x20, "MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0, nItemIndex) == 0x28, "MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0.nItemIndex offset mismatch");
static_assert(offsetof(MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0, bIsDeleteAction) == 0x2C, "MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0.bIsDeleteAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
