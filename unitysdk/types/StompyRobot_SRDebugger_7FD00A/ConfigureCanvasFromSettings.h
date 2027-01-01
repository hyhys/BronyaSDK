#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0CFE0)
#define SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_START_OFFSET UNITYSDK_OFFSET(0x20F0CBE0)
#define SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20F0CE90)
#define SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_SETTINGSONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20F0CF80)

namespace SRDebugger::UI::Other {
namespace offsets {
struct ConfigureCanvasFromSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39588u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__canvas = 0x48u;
    static constexpr ::std::size_t kField__canvasScaler = 0x50u;
    static constexpr ::std::size_t kField__originalScale = 0x58u;
    static constexpr ::std::size_t kField__lastSetScale = 0x5Cu;
    static constexpr ::std::size_t kField__settings = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0CFE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F0CBE0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20F0CE90u;
    static constexpr ::std::uintptr_t kRva_SettingsOnPropertyChanged = 0x20F0CF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigureCanvasFromSettings_TypeDefinitionIndex = 39588u;
#pragma pack(push, 1)
class ConfigureCanvasFromSettings : public ::SRF::SRMonoBehaviour {
public:
    ::UnityEngine::Canvas* _canvas; // 0x48
    ::UnityEngine::UI::CanvasScaler* _canvasScaler; // 0x50
    ::System::Single _originalScale; // 0x58
    ::System::Single _lastSetScale; // 0x5C
    ::SRDebugger::Settings* _settings; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F0CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20F0CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SettingsOnPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_SettingsOnPropertyChanged { static constexpr ::std::uintptr_t rva = 0x20F0CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettingsOnPropertyChanged"; using Fn = Fn_SettingsOnPropertyChanged; };
    ::System::Void SettingsOnPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_SETTINGSONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONFIGURECANVASFROMSETTINGS_SETTINGSONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigureCanvasFromSettings) == 0x68, "ConfigureCanvasFromSettings size mismatch");
static_assert(offsetof(ConfigureCanvasFromSettings, _canvas) == 0x48, "ConfigureCanvasFromSettings._canvas offset mismatch");
static_assert(offsetof(ConfigureCanvasFromSettings, _canvasScaler) == 0x50, "ConfigureCanvasFromSettings._canvasScaler offset mismatch");
static_assert(offsetof(ConfigureCanvasFromSettings, _originalScale) == 0x58, "ConfigureCanvasFromSettings._originalScale offset mismatch");
static_assert(offsetof(ConfigureCanvasFromSettings, _lastSetScale) == 0x5C, "ConfigureCanvasFromSettings._lastSetScale offset mismatch");
static_assert(offsetof(ConfigureCanvasFromSettings, _settings) == 0x60, "ConfigureCanvasFromSettings._settings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
