#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C6330)
#define MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9C6290)
#define MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_PUSHUI_OFFSET UNITYSDK_OFFSET(0xB9C6370)
#define MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_POPUI_OFFSET UNITYSDK_OFFSET(0xB9C64F0)
#define MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_ISTOP_OFFSET UNITYSDK_OFFSET(0xB9C66D0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct JoypadManagerInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48652u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strTopUI = 0x10u;
    static constexpr ::std::size_t kField_m_lstUIStack = 0x18u;
    static constexpr ::std::uint32_t kStatic__instance = 0x9960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C6330u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9C6290u;
    static constexpr ::std::uintptr_t kRva_PushUI = 0xB9C6370u;
    static constexpr ::std::uintptr_t kRva_PopUI = 0xB9C64F0u;
    static constexpr ::std::uintptr_t kRva_IsTop = 0xB9C66D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JoypadManagerInternal_TypeDefinitionIndex = 48652u;
#pragma pack(push, 1)
class JoypadManagerInternal : public ::Il2CppObject {
public:
    ::System::String* m_strTopUI; // 0x10
    ::Il2CppList<::System::String*>* m_lstUIStack; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::JoypadManagerInternal** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::JoypadManagerInternal**>(::Il2CppClass::GetStaticFieldFromIndex(JoypadManagerInternal_TypeDefinitionIndex, 0x9960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::JoypadManagerInternal* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9C6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::JoypadManagerInternal* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::JoypadManagerInternal* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PushUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushUI { static constexpr ::std::uintptr_t rva = 0xB9C6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUI"; using Fn = Fn_PushUI; };
    ::System::Void PushUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_PUSHUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_PUSHUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PopUI { static constexpr ::std::uintptr_t rva = 0xB9C64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopUI"; using Fn = Fn_PopUI; };
    ::System::Void PopUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_POPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_POPUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTop = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsTop { static constexpr ::std::uintptr_t rva = 0xB9C66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTop"; using Fn = Fn_IsTop; };
    ::System::Boolean IsTop(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_ISTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_JOYPADMANAGERINTERNAL_ISTOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JoypadManagerInternal) == 0x20, "JoypadManagerInternal size mismatch");
static_assert(offsetof(JoypadManagerInternal, m_strTopUI) == 0x10, "JoypadManagerInternal.m_strTopUI offset mismatch");
static_assert(offsetof(JoypadManagerInternal, m_lstUIStack) == 0x18, "JoypadManagerInternal.m_lstUIStack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
