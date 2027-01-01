#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD17C0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_GET_ONHIDECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DFD1040)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_SET_ONHIDECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DFD1050)
#define MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD1060)

namespace MiHoYo::SDK::UI::External::OS {
namespace offsets {
struct TipsbarPluginUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnHideCompleted_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD17C0u;
    static constexpr ::std::uintptr_t kRva_get_OnHideCompleted = 0x1DFD1040u;
    static constexpr int kSlot_get_OnHideCompleted = 4;
    static constexpr ::std::uintptr_t kRva_set_OnHideCompleted = 0x1DFD1050u;
    static constexpr int kSlot_set_OnHideCompleted = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD1060u;
    static constexpr int kSlot_Show = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TipsbarPluginUI_TypeDefinitionIndex = 8485u;
#pragma pack(push, 1)
class TipsbarPluginUI : public ::Il2CppObject {
public:
    ::System::Action* m_OnHideCompleted_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnHideCompleted = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnHideCompleted { static constexpr ::std::uintptr_t rva = 0x1DFD1040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnHideCompleted"; using Fn = Fn_get_OnHideCompleted; };
    ::System::Action* get_OnHideCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_GET_ONHIDECOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_GET_ONHIDECOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnHideCompleted() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnHideCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnHideCompleted { static constexpr ::std::uintptr_t rva = 0x1DFD1050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnHideCompleted"; using Fn = Fn_set_OnHideCompleted; };
    ::System::Void set_OnHideCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_SET_ONHIDECOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_SET_ONHIDECOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnHideCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD1060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_TIPSBARPLUGINUI_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TipsbarPluginUI) == 0x18, "TipsbarPluginUI size mismatch");
static_assert(offsetof(TipsbarPluginUI, m_OnHideCompleted_k_u_BackingField) == 0x10, "TipsbarPluginUI.m_OnHideCompleted_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::External::OS
