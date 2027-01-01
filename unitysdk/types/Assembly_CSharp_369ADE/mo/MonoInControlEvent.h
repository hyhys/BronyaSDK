#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINCONTROLEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC42D20)
#define RPG_CLIENT_MONOINCONTROLEVENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC42D30)
#define RPG_CLIENT_MONOINCONTROLEVENT_GET_OFFSET UNITYSDK_OFFSET(0xEC3FEE0)
#define RPG_CLIENT_MONOINCONTROLEVENT_INIT_OFFSET UNITYSDK_OFFSET(0xEC3FFD0)
#define RPG_CLIENT_MONOINCONTROLEVENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC40020)
#define RPG_CLIENT_MONOINCONTROLEVENT_ISCANTOZOOM_OFFSET UNITYSDK_OFFSET(0xEC42480)
#define RPG_CLIENT_MONOINCONTROLEVENT_ISCANTONEXTZOOM_OFFSET UNITYSDK_OFFSET(0xEC413C0)
#define RPG_CLIENT_MONOINCONTROLEVENT_ISCANTOPREVZOOM_OFFSET UNITYSDK_OFFSET(0xEC41B70)
#define RPG_CLIENT_MONOINCONTROLEVENT_ISCANNAVIGATION_OFFSET UNITYSDK_OFFSET(0xEC42800)
#define RPG_CLIENT_MONOINCONTROLEVENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC429E0)
#define RPG_CLIENT_MONOINCONTROLEVENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xEC42A20)
#define RPG_CLIENT_MONOINCONTROLEVENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC42A80)
#define RPG_CLIENT_MONOINCONTROLEVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC42B50)
#define RPG_CLIENT_MONOINCONTROLEVENT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC42C00)
#define RPG_CLIENT_MONOINCONTROLEVENT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC42C40)
#define RPG_CLIENT_MONOINCONTROLEVENT_ADDCOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0xEC3EC50)
#define RPG_CLIENT_MONOINCONTROLEVENT_REMOVECOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0xEC3EDC0)
#define RPG_CLIENT_MONOINCONTROLEVENT_HASCOMBOACTIONWASRELEASEDORLEAVING_OFFSET UNITYSDK_OFFSET(0xEC3EB30)
#define RPG_CLIENT_MONOINCONTROLEVENT_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC42D10)

namespace RPG::Client {
namespace offsets {
struct MonoInControlEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63889u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonoInControlTipList = 0x18u;
    static constexpr ::std::size_t kField_m_IsCurrentClick = 0x20u;
    static constexpr ::std::size_t kField_m_Controller = 0x28u;
    static constexpr ::std::size_t kField_m_LeftStickX = 0x30u;
    static constexpr ::std::size_t kField_m_LeftStickY = 0x34u;
    static constexpr ::std::size_t kField_m_SelectedObject = 0x38u;
    static constexpr ::std::size_t kField_m_LastActiveCount = 0x40u;
    static constexpr ::std::size_t kField_m_MouseScrollWheel = 0x48u;
    static constexpr ::std::size_t kField_m_ComboControls = 0x50u;
    static constexpr ::std::uint32_t kStatic_InControlEventUpdateMarker = 0x15F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC42D20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC42D30u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEC3FEE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC3FFD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC40020u;
    static constexpr ::std::uintptr_t kRva_m_IsCanToZoom = 0xEC42480u;
    static constexpr ::std::uintptr_t kRva_m_IsCanToNextZoom = 0xEC413C0u;
    static constexpr ::std::uintptr_t kRva_m_IsCanToPrevZoom = 0xEC41B70u;
    static constexpr ::std::uintptr_t kRva_m_IsCanNavigation = 0xEC42800u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC429E0u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xEC42A20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC42A80u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xEC42B50u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC42C00u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC42C40u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_AddComboControl = 0xEC3EC50u;
    static constexpr ::std::uintptr_t kRva_RemoveComboControl = 0xEC3EDC0u;
    static constexpr ::std::uintptr_t kRva_HasComboActionWasReleasedOrLeaving = 0xEC3EB30u;
    static constexpr ::std::uintptr_t kRva_get_Controller = 0xEC42D10u;
    static constexpr int kSlot_get_Controller = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInControlEvent_TypeDefinitionIndex = 63889u;
#pragma pack(push, 1)
class MonoInControlEvent : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::MonoInControlTip*>* m_MonoInControlTipList; // 0x18
    ::System::Boolean m_IsCurrentClick; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::UIController* m_Controller; // 0x28
    ::System::Single m_LeftStickX; // 0x30
    ::System::Single m_LeftStickY; // 0x34
    ::UnityEngine::GameObject* m_SelectedObject; // 0x38
    ::System::Int32 m_LastActiveCount; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* m_MouseScrollWheel; // 0x48
    ::Il2CppObject* m_ComboControls; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlEventUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(MonoInControlEvent_TypeDefinitionIndex, 0x15F00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC42D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC42D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::MonoInControlEvent* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEC3FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::MonoInControlEvent* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoInControlEvent* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC3FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC40020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanToZoom = ::System::Boolean (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_m_IsCanToZoom { static constexpr ::std::uintptr_t rva = 0xEC42480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanToZoom"; using Fn = Fn_m_IsCanToZoom; };
    ::System::Boolean m_IsCanToZoom(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ISCANTOZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ISCANTOZOOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCanToNextZoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanToNextZoom { static constexpr ::std::uintptr_t rva = 0xEC413C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanToNextZoom"; using Fn = Fn_m_IsCanToNextZoom; };
    ::System::Boolean m_IsCanToNextZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ISCANTONEXTZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ISCANTONEXTZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanToPrevZoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanToPrevZoom { static constexpr ::std::uintptr_t rva = 0xEC41B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanToPrevZoom"; using Fn = Fn_m_IsCanToPrevZoom; };
    ::System::Boolean m_IsCanToPrevZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ISCANTOPREVZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ISCANTOPREVZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanNavigation = ::System::Boolean (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_m_IsCanNavigation { static constexpr ::std::uintptr_t rva = 0xEC42800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanNavigation"; using Fn = Fn_m_IsCanNavigation; };
    ::System::Boolean m_IsCanNavigation(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ISCANNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ISCANNAVIGATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC429E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xEC42A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC42A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xEC42B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC42C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC42C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AddComboControl = ::System::Void (*)(void*, ::RPG::Client::MonoInControlButton*, const ::MethodInfo*);
    struct Hook_AddComboControl { static constexpr ::std::uintptr_t rva = 0xEC3EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddComboControl"; using Fn = Fn_AddComboControl; };
    ::System::Void AddComboControl(::RPG::Client::MonoInControlButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_ADDCOMBOCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInControlButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_ADDCOMBOCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveComboControl = ::System::Void (*)(void*, ::RPG::Client::MonoInControlButton*, const ::MethodInfo*);
    struct Hook_RemoveComboControl { static constexpr ::std::uintptr_t rva = 0xEC3EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveComboControl"; using Fn = Fn_RemoveComboControl; };
    ::System::Void RemoveComboControl(::RPG::Client::MonoInControlButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_REMOVECOMBOCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInControlButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_REMOVECOMBOCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasComboActionWasReleasedOrLeaving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasComboActionWasReleasedOrLeaving { static constexpr ::std::uintptr_t rva = 0xEC3EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasComboActionWasReleasedOrLeaving"; using Fn = Fn_HasComboActionWasReleasedOrLeaving; };
    ::System::Boolean HasComboActionWasReleasedOrLeaving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_HASCOMBOACTIONWASRELEASEDORLEAVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_HASCOMBOACTIONWASRELEASEDORLEAVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Controller = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controller { static constexpr ::std::uintptr_t rva = 0xEC42D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Controller"; using Fn = Fn_get_Controller; };
    ::RPG::Client::UIController* get_Controller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLEVENT_GET_CONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLEVENT_GET_CONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::UIController* CallVirtual_get_Controller() {
        return ::unitysdk::invoke_virtual<::RPG::Client::UIController*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInControlEvent) == 0x58, "MonoInControlEvent size mismatch");
static_assert(offsetof(MonoInControlEvent, m_MonoInControlTipList) == 0x18, "MonoInControlEvent.m_MonoInControlTipList offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_IsCurrentClick) == 0x20, "MonoInControlEvent.m_IsCurrentClick offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_Controller) == 0x28, "MonoInControlEvent.m_Controller offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_LeftStickX) == 0x30, "MonoInControlEvent.m_LeftStickX offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_LeftStickY) == 0x34, "MonoInControlEvent.m_LeftStickY offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_SelectedObject) == 0x38, "MonoInControlEvent.m_SelectedObject offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_LastActiveCount) == 0x40, "MonoInControlEvent.m_LastActiveCount offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_MouseScrollWheel) == 0x48, "MonoInControlEvent.m_MouseScrollWheel offset mismatch");
static_assert(offsetof(MonoInControlEvent, m_ComboControls) == 0x50, "MonoInControlEvent.m_ComboControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
