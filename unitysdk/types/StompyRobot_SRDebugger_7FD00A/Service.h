#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_SERVICE_GET_CONSOLE_OFFSET UNITYSDK_OFFSET(0x20EE2CB0)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_DOCKCONSOLE_OFFSET UNITYSDK_OFFSET(0x20EE6DD0)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x20EE6E50)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x20EE6EB0)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_PINNEDUI_OFFSET UNITYSDK_OFFSET(0x20EE6F10)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_DEBUGCAMERA_OFFSET UNITYSDK_OFFSET(0x20EE6890)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x20EE6F70)
#define SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONCOLLECTION_OFFSET UNITYSDK_OFFSET(0x20EE6FD0)

namespace SRDebugger::Internal {
namespace offsets {
struct Service_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__optionCollectionService = 0x9550u;
    static constexpr ::std::uint32_t kStatic__pinnedUiService = 0x9558u;
    static constexpr ::std::uint32_t kStatic__optionsService = 0x9560u;
    static constexpr ::std::uint32_t kStatic__debugCameraService = 0x9568u;
    static constexpr ::std::uint32_t kStatic__debugPanelService = 0x9570u;
    static constexpr ::std::uint32_t kStatic__debugTriggerService = 0x9578u;
    static constexpr ::std::uint32_t kStatic__dockConsoleService = 0x9580u;
    static constexpr ::std::uint32_t kStatic__consoleService = 0x9588u;
    static constexpr ::std::uintptr_t kRva_get_Console = 0x20EE2CB0u;
    static constexpr ::std::uintptr_t kRva_get_DockConsole = 0x20EE6DD0u;
    static constexpr ::std::uintptr_t kRva_get_Panel = 0x20EE6E50u;
    static constexpr ::std::uintptr_t kRva_get_Trigger = 0x20EE6EB0u;
    static constexpr ::std::uintptr_t kRva_get_PinnedUI = 0x20EE6F10u;
    static constexpr ::std::uintptr_t kRva_get_DebugCamera = 0x20EE6890u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0x20EE6F70u;
    static constexpr ::std::uintptr_t kRva_get_OptionCollection = 0x20EE6FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Service_TypeDefinitionIndex = 39694u;
#pragma pack(push, 1)
class Service : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRDebugger::Services::IOptionCollectionService** StaticGet__optionCollectionService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IOptionCollectionService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9550u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IPinnedUIService** StaticGet__pinnedUiService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IPinnedUIService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9558u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IOptionsService** StaticGet__optionsService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IOptionsService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9560u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IDebugCameraService** StaticGet__debugCameraService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IDebugCameraService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9568u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IDebugPanelService** StaticGet__debugPanelService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IDebugPanelService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9570u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IDebugTriggerService** StaticGet__debugTriggerService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IDebugTriggerService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9578u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IDockConsoleService** StaticGet__dockConsoleService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IDockConsoleService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9580u));
    }
    [[nodiscard]] static ::SRDebugger::Services::IConsoleService** StaticGet__consoleService() noexcept {
        return reinterpret_cast<::SRDebugger::Services::IConsoleService**>(::Il2CppClass::GetStaticFieldFromIndex(Service_TypeDefinitionIndex, 0x9588u));
    }
    using Fn_get_Console = ::SRDebugger::Services::IConsoleService* (*)(const ::MethodInfo*);
    struct Hook_get_Console { static constexpr ::std::uintptr_t rva = 0x20EE2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Console"; using Fn = Fn_get_Console; };
    static ::SRDebugger::Services::IConsoleService* get_Console(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_CONSOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IConsoleService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_CONSOLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DockConsole = ::SRDebugger::Services::IDockConsoleService* (*)(const ::MethodInfo*);
    struct Hook_get_DockConsole { static constexpr ::std::uintptr_t rva = 0x20EE6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DockConsole"; using Fn = Fn_get_DockConsole; };
    static ::SRDebugger::Services::IDockConsoleService* get_DockConsole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_DOCKCONSOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IDockConsoleService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_DOCKCONSOLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Panel = ::SRDebugger::Services::IDebugPanelService* (*)(const ::MethodInfo*);
    struct Hook_get_Panel { static constexpr ::std::uintptr_t rva = 0x20EE6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Panel"; using Fn = Fn_get_Panel; };
    static ::SRDebugger::Services::IDebugPanelService* get_Panel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_PANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IDebugPanelService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_PANEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Trigger = ::SRDebugger::Services::IDebugTriggerService* (*)(const ::MethodInfo*);
    struct Hook_get_Trigger { static constexpr ::std::uintptr_t rva = 0x20EE6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trigger"; using Fn = Fn_get_Trigger; };
    static ::SRDebugger::Services::IDebugTriggerService* get_Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_TRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IDebugTriggerService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_TRIGGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PinnedUI = ::SRDebugger::Services::IPinnedUIService* (*)(const ::MethodInfo*);
    struct Hook_get_PinnedUI { static constexpr ::std::uintptr_t rva = 0x20EE6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinnedUI"; using Fn = Fn_get_PinnedUI; };
    static ::SRDebugger::Services::IPinnedUIService* get_PinnedUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_PINNEDUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IPinnedUIService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_PINNEDUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DebugCamera = ::SRDebugger::Services::IDebugCameraService* (*)(const ::MethodInfo*);
    struct Hook_get_DebugCamera { static constexpr ::std::uintptr_t rva = 0x20EE6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugCamera"; using Fn = Fn_get_DebugCamera; };
    static ::SRDebugger::Services::IDebugCameraService* get_DebugCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_DEBUGCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IDebugCameraService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_DEBUGCAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Options = ::SRDebugger::Services::IOptionsService* (*)(const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0x20EE6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    static ::SRDebugger::Services::IOptionsService* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IOptionsService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OptionCollection = ::SRDebugger::Services::IOptionCollectionService* (*)(const ::MethodInfo*);
    struct Hook_get_OptionCollection { static constexpr ::std::uintptr_t rva = 0x20EE6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionCollection"; using Fn = Fn_get_OptionCollection; };
    static ::SRDebugger::Services::IOptionCollectionService* get_OptionCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IOptionCollectionService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SERVICE_GET_OPTIONCOLLECTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Service) == 0x10, "Service size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
