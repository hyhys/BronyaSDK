#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/PinAlignment.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEE8F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x20EED760)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x20EED7C0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x20EEE120)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x20EEE130)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EEE2A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONERROR_OFFSET UNITYSDK_OFFSET(0x20EEE390)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0x20EED840)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20EEE450)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONACTIVESCENECHANGED_OFFSET UNITYSDK_OFFSET(0x20EEE680)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONTRIGGERBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0x20EEE690)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SETTRIGGERPOSITION_OFFSET UNITYSDK_OFFSET(0x20EEE200)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct DebugTriggerImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39665u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__position = 0x48u;
    static constexpr ::std::size_t kField__trigger = 0x50u;
    static constexpr ::std::size_t kField__consoleService = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEE8F0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0x20EED760u;
    static constexpr int kSlot_get_IsEnabled = 11;
    static constexpr ::std::uintptr_t kRva_set_IsEnabled = 0x20EED7C0u;
    static constexpr int kSlot_set_IsEnabled = 12;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x20EEE120u;
    static constexpr int kSlot_get_Position = 13;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x20EEE130u;
    static constexpr int kSlot_set_Position = 14;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EEE2A0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnError = 0x20EEE390u;
    static constexpr ::std::uintptr_t kRva_CreateTrigger = 0x20EED840u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20EEE450u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnActiveSceneChanged = 0x20EEE680u;
    static constexpr ::std::uintptr_t kRva_OnTriggerButtonClick = 0x20EEE690u;
    static constexpr ::std::uintptr_t kRva_SetTriggerPosition = 0x20EEE200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugTriggerImpl_TypeDefinitionIndex = 39665u;
#pragma pack(push, 1)
class DebugTriggerImpl : public ::Il2CppObject {
public:
    using u_u_O = ::SRDebugger::Services::Implementation::DebugTriggerImpl__u_u_O;
    ::std::uint8_t _pad_0x10[0x38];
    ::SRDebugger::PinAlignment _position; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::SRDebugger::UI::Other::TriggerRoot* _trigger; // 0x50
    ::SRDebugger::Services::IConsoleService* _consoleService; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0x20EED760u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_IsEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnabled { static constexpr ::std::uintptr_t rva = 0x20EED7C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_IsEnabled"; using Fn = Fn_set_IsEnabled; };
    ::System::Void set_IsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SET_ISENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SET_ISENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsEnabled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_Position = ::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x20EEE120u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::SRDebugger::PinAlignment get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SRDebugger::PinAlignment CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::SRDebugger::PinAlignment>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::SRDebugger::PinAlignment, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x20EEE130u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::SRDebugger::PinAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::PinAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::SRDebugger::PinAlignment a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EEE2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnError = ::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*);
    struct Hook_OnError { static constexpr ::std::uintptr_t rva = 0x20EEE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnError"; using Fn = Fn_OnError; };
    ::System::Void OnError(::SRDebugger::Services::IConsoleService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTrigger { static constexpr ::std::uintptr_t rva = 0x20EED840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrigger"; using Fn = Fn_CreateTrigger; };
    ::System::Void CreateTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_CREATETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_CREATETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20EEE450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnActiveSceneChanged = ::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*);
    struct Hook_OnActiveSceneChanged { static constexpr ::std::uintptr_t rva = 0x20EEE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnActiveSceneChanged"; using Fn = Fn_OnActiveSceneChanged; };
    static ::System::Void OnActiveSceneChanged(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::Scene a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONACTIVESCENECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONACTIVESCENECHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnTriggerButtonClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggerButtonClick { static constexpr ::std::uintptr_t rva = 0x20EEE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerButtonClick"; using Fn = Fn_OnTriggerButtonClick; };
    ::System::Void OnTriggerButtonClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONTRIGGERBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_ONTRIGGERBUTTONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTriggerPosition = ::System::Void (*)(::UnityEngine::RectTransform*, ::SRDebugger::PinAlignment, const ::MethodInfo*);
    struct Hook_SetTriggerPosition { static constexpr ::std::uintptr_t rva = 0x20EEE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriggerPosition"; using Fn = Fn_SetTriggerPosition; };
    static ::System::Void SetTriggerPosition(::UnityEngine::RectTransform* a1, ::SRDebugger::PinAlignment a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SETTRIGGERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::SRDebugger::PinAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGTRIGGERIMPL_SETTRIGGERPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugTriggerImpl) == 0x60, "DebugTriggerImpl size mismatch");
static_assert(offsetof(DebugTriggerImpl, _position) == 0x48, "DebugTriggerImpl._position offset mismatch");
static_assert(offsetof(DebugTriggerImpl, _trigger) == 0x50, "DebugTriggerImpl._trigger offset mismatch");
static_assert(offsetof(DebugTriggerImpl, _consoleService) == 0x58, "DebugTriggerImpl._consoleService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
