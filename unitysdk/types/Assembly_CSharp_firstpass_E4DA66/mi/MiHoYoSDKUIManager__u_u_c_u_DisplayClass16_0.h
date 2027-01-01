#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CAE50)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_U_U_C_U_DISPLAYCLASS16_0_BRIDGE2NATIVE_B_0_OFFSET UNITYSDK_OFFSET(0xB9CB3F0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48761u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strUIName = 0x10u;
    static constexpr ::std::size_t kField_nActionIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CAE50u;
    static constexpr ::std::uintptr_t kRva_m_Bridge2Native_b_u_0 = 0xB9CB3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 48761u;
#pragma pack(push, 1)
class MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::String* strUIName; // 0x10
    ::System::Int32 nActionIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bridge2Native_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Bridge2Native_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9CB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bridge2Native>b__0"; using Fn = Fn_m_Bridge2Native_b_u_0; };
    ::System::Void m_Bridge2Native_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_U_U_C_U_DISPLAYCLASS16_0_BRIDGE2NATIVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUIMANAGER_U_U_C_U_DISPLAYCLASS16_0_BRIDGE2NATIVE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0) == 0x20, "MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0, strUIName) == 0x10, "MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0.strUIName offset mismatch");
static_assert(offsetof(MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0, nActionIndex) == 0x18, "MiHoYoSDKUIManager__u_u_c_u_DisplayClass16_0.nActionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
