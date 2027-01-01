#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9BB390)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9BB2E0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9BB410)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9BB740)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_OFFSET UNITYSDK_OFFSET(0xB9BB4D0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_DOACTIONEASY_OFFSET UNITYSDK_OFFSET(0xB9BB950)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_0_OFFSET UNITYSDK_OFFSET(0xB9BB960)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_1_OFFSET UNITYSDK_OFFSET(0xB9BB9A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_2_OFFSET UNITYSDK_OFFSET(0xB9BB9E0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_3_OFFSET UNITYSDK_OFFSET(0xB9BBA20)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_4_OFFSET UNITYSDK_OFFSET(0xB9BBA60)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_5_OFFSET UNITYSDK_OFFSET(0xB9BBAA0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKProtocol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48634u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x7D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9BB390u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9BB2E0u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9BB410u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9BB740u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9BB4D0u;
    static constexpr ::std::uintptr_t kRva_DoActionEasy = 0xB9BB950u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_0 = 0xB9BB960u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_1 = 0xB9BB9A0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_2 = 0xB9BB9E0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_3 = 0xB9BBA20u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_4 = 0xB9BBA60u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_5 = 0xB9BBAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKProtocol_TypeDefinitionIndex = 48634u;
#pragma pack(push, 1)
class HoYoSDKProtocol : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKProtocol** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKProtocol**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKProtocol_TypeDefinitionIndex, 0x7D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9BB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKProtocol* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9BB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKProtocol* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKProtocol* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9BB410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9BB740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9BB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoActionEasy = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoActionEasy { static constexpr ::std::uintptr_t rva = 0xB9BB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoActionEasy"; using Fn = Fn_DoActionEasy; };
    ::System::Void DoActionEasy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_DOACTIONEASY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_DOACTIONEASY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xB9BB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_0"; using Fn = Fn_m_Show_b_u_4_0; };
    ::System::Void m_Show_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xB9BB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_1"; using Fn = Fn_m_Show_b_u_4_1; };
    ::System::Void m_Show_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xB9BB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_2"; using Fn = Fn_m_Show_b_u_4_2; };
    ::System::Void m_Show_b_u_4_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0xB9BBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_3"; using Fn = Fn_m_Show_b_u_4_3; };
    ::System::Void m_Show_b_u_4_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_4 { static constexpr ::std::uintptr_t rva = 0xB9BBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_4"; using Fn = Fn_m_Show_b_u_4_4; };
    ::System::Void m_Show_b_u_4_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_5 { static constexpr ::std::uintptr_t rva = 0xB9BBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_5"; using Fn = Fn_m_Show_b_u_4_5; };
    ::System::Void m_Show_b_u_4_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_B_4_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKProtocol) == 0x18, "HoYoSDKProtocol size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
