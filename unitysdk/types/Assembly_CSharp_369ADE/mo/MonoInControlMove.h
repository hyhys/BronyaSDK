#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINCONTROLMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC441F0)
#define RPG_CLIENT_MONOINCONTROLMOVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC44220)
#define RPG_CLIENT_MONOINCONTROLMOVE_GET_OFFSET UNITYSDK_OFFSET(0xEC42D50)
#define RPG_CLIENT_MONOINCONTROLMOVE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC42E70)
#define RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xEC42F70)
#define RPG_CLIENT_MONOINCONTROLMOVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC43210)
#define RPG_CLIENT_MONOINCONTROLMOVE_GETLEGACYSTICKCONTROL_OFFSET UNITYSDK_OFFSET(0xEC43A70)
#define RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONSTICKCONTROL_OFFSET UNITYSDK_OFFSET(0xEC43D00)
#define RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONNAME_OFFSET UNITYSDK_OFFSET(0xEC431B0)
#define RPG_CLIENT_MONOINCONTROLMOVE_CANPROCESSINPUT_OFFSET UNITYSDK_OFFSET(0xEC43480)
#define RPG_CLIENT_MONOINCONTROLMOVE_APPLYLOCALDELTA_OFFSET UNITYSDK_OFFSET(0xEC43F30)
#define RPG_CLIENT_MONOINCONTROLMOVE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC44060)
#define RPG_CLIENT_MONOINCONTROLMOVE_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC440D0)
#define RPG_CLIENT_MONOINCONTROLMOVE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC44120)
#define RPG_CLIENT_MONOINCONTROLMOVE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC44190)
#define RPG_CLIENT_MONOINCONTROLMOVE_GETUICONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC43920)

namespace RPG::Client {
namespace offsets {
struct MonoInControlMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63890u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionEnabled = 0x18u;
    static constexpr ::std::size_t kField_IsVertical = 0x19u;
    static constexpr ::std::size_t kField_m_UseActionInput = 0x1Au;
    static constexpr ::std::size_t kField_m_ActionName = 0x20u;
    static constexpr ::std::size_t kField_MoveStep = 0x28u;
    static constexpr ::std::size_t kField_MoveStepFactor = 0x2Cu;
    static constexpr ::std::size_t kField_ScrollRect = 0x30u;
    static constexpr ::std::size_t kField_MonoInControlTip = 0x38u;
    static constexpr ::std::size_t kField_m_Threshold = 0x40u;
    static constexpr ::std::size_t kField_m_ControllerGetter = 0x48u;
    static constexpr ::std::size_t kField_OverrideController = 0x50u;
    static constexpr ::std::uint32_t kStatic_InControlMoveUpdateMarker = 0x15F40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC441F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC44220u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEC42D50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC42E70u;
    static constexpr ::std::uintptr_t kRva_GetActionHintName = 0xEC42F70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC43210u;
    static constexpr ::std::uintptr_t kRva_m_GetLegacyStickControl = 0xEC43A70u;
    static constexpr ::std::uintptr_t kRva_m_GetActionStickControl = 0xEC43D00u;
    static constexpr ::std::uintptr_t kRva_m_GetActionName = 0xEC431B0u;
    static constexpr ::std::uintptr_t kRva_m_CanProcessInput = 0xEC43480u;
    static constexpr ::std::uintptr_t kRva_m_ApplyLocalDelta = 0xEC43F30u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC44060u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xEC440D0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC44120u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC44190u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_m_GetUIController = 0xEC43920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInControlMove_TypeDefinitionIndex = 63890u;
#pragma pack(push, 1)
class MonoInControlMove : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean ActionEnabled; // 0x18
    ::System::Boolean IsVertical; // 0x19
    ::System::Boolean m_UseActionInput; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::System::String* m_ActionName; // 0x20
    ::System::Single MoveStep; // 0x28
    ::System::Single MoveStepFactor; // 0x2C
    ::UnityEngine::UI::ScrollRect* ScrollRect; // 0x30
    ::RPG::Client::MonoInControlTip* MonoInControlTip; // 0x38
    ::System::Single m_Threshold; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::PBFBCDFNKBE* m_ControllerGetter; // 0x48
    ::RPG::Client::UIController* OverrideController; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlMoveUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(MonoInControlMove_TypeDefinitionIndex, 0x15F40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC441F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC44220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::MonoInControlMove* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEC42D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::MonoInControlMove* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoInControlMove* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC42E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionHintName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionHintName { static constexpr ::std::uintptr_t rva = 0xEC42F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionHintName"; using Fn = Fn_GetActionHintName; };
    ::System::String* GetActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONHINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONHINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC43210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLegacyStickControl = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLegacyStickControl { static constexpr ::std::uintptr_t rva = 0xEC43A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLegacyStickControl"; using Fn = Fn_m_GetLegacyStickControl; };
    ::InControl::TwoAxisInputControl* m_GetLegacyStickControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_GETLEGACYSTICKCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_GETLEGACYSTICKCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActionStickControl = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActionStickControl { static constexpr ::std::uintptr_t rva = 0xEC43D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActionStickControl"; using Fn = Fn_m_GetActionStickControl; };
    ::InControl::TwoAxisInputControl* m_GetActionStickControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONSTICKCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONSTICKCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActionName { static constexpr ::std::uintptr_t rva = 0xEC431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActionName"; using Fn = Fn_m_GetActionName; };
    ::System::String* m_GetActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_GETACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanProcessInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanProcessInput { static constexpr ::std::uintptr_t rva = 0xEC43480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanProcessInput"; using Fn = Fn_m_CanProcessInput; };
    ::System::Boolean m_CanProcessInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_CANPROCESSINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_CANPROCESSINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyLocalDelta = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ApplyLocalDelta { static constexpr ::std::uintptr_t rva = 0xEC43F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyLocalDelta"; using Fn = Fn_m_ApplyLocalDelta; };
    ::System::Void m_ApplyLocalDelta(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_APPLYLOCALDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_APPLYLOCALDELTA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC44060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xEC440D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC44120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC44190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_GetUIController = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUIController { static constexpr ::std::uintptr_t rva = 0xEC43920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUIController"; using Fn = Fn_m_GetUIController; };
    ::RPG::Client::UIController* m_GetUIController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLMOVE_GETUICONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLMOVE_GETUICONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInControlMove) == 0x58, "MonoInControlMove size mismatch");
static_assert(offsetof(MonoInControlMove, ActionEnabled) == 0x18, "MonoInControlMove.ActionEnabled offset mismatch");
static_assert(offsetof(MonoInControlMove, IsVertical) == 0x19, "MonoInControlMove.IsVertical offset mismatch");
static_assert(offsetof(MonoInControlMove, m_UseActionInput) == 0x1A, "MonoInControlMove.m_UseActionInput offset mismatch");
static_assert(offsetof(MonoInControlMove, m_ActionName) == 0x20, "MonoInControlMove.m_ActionName offset mismatch");
static_assert(offsetof(MonoInControlMove, MoveStep) == 0x28, "MonoInControlMove.MoveStep offset mismatch");
static_assert(offsetof(MonoInControlMove, MoveStepFactor) == 0x2C, "MonoInControlMove.MoveStepFactor offset mismatch");
static_assert(offsetof(MonoInControlMove, ScrollRect) == 0x30, "MonoInControlMove.ScrollRect offset mismatch");
static_assert(offsetof(MonoInControlMove, MonoInControlTip) == 0x38, "MonoInControlMove.MonoInControlTip offset mismatch");
static_assert(offsetof(MonoInControlMove, m_Threshold) == 0x40, "MonoInControlMove.m_Threshold offset mismatch");
static_assert(offsetof(MonoInControlMove, m_ControllerGetter) == 0x48, "MonoInControlMove.m_ControllerGetter offset mismatch");
static_assert(offsetof(MonoInControlMove, OverrideController) == 0x50, "MonoInControlMove.OverrideController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
