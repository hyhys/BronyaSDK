#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B40F0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_U_DISPLAYCLASS7_0_REGISTERDELEGATE_B_6_OFFSET UNITYSDK_OFFSET(0xB9B4220)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKAccountList__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48610u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deleteCallback = 0x10u;
    static constexpr ::std::size_t kField_nItemIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B40F0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_6 = 0xB9B4220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKAccountList__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 48610u;
#pragma pack(push, 1)
class HoYoSDKAccountList__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* deleteCallback; // 0x10
    ::System::Int32 nItemIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_6 { static constexpr ::std::uintptr_t rva = 0xB9B4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__6"; using Fn = Fn_m_RegisterDelegate_b_u_6; };
    ::System::Void m_RegisterDelegate_b_u_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_U_DISPLAYCLASS7_0_REGISTERDELEGATE_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_U_DISPLAYCLASS7_0_REGISTERDELEGATE_B_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKAccountList__u_u_c_u_DisplayClass7_0) == 0x20, "HoYoSDKAccountList__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(HoYoSDKAccountList__u_u_c_u_DisplayClass7_0, deleteCallback) == 0x10, "HoYoSDKAccountList__u_u_c_u_DisplayClass7_0.deleteCallback offset mismatch");
static_assert(offsetof(HoYoSDKAccountList__u_u_c_u_DisplayClass7_0, nItemIndex) == 0x18, "HoYoSDKAccountList__u_u_c_u_DisplayClass7_0.nItemIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
