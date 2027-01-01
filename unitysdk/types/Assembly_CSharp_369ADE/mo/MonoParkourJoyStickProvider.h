#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE82670)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE82730)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_REGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xEE81BD0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE81C50)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEE82130)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEE82180)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xEE821D0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE822B0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xEE82330)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xEE824A0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xEE824F0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_SETUPSTATE_OFFSET UNITYSDK_OFFSET(0xEE823A0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_INIT_OFFSET UNITYSDK_OFFSET(0xEE81CA0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE82230)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET UNITYSDK_OFFSET(0xEE825C0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ENABLEDRAGHINT_OFFSET UNITYSDK_OFFSET(0xEE82560)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourJoyStickProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77539u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnorePressDistance = 0x18u;
    static constexpr ::std::size_t kField_MaxPressDistance = 0x1Cu;
    static constexpr ::std::size_t kField_m_CenterPos = 0x20u;
    static constexpr ::std::size_t kField_m_IgnorePressState = 0x30u;
    static constexpr ::std::size_t kField_m_RightPressState = 0x38u;
    static constexpr ::std::size_t kField_m_LeftPressState = 0x40u;
    static constexpr ::std::size_t kField_m_UnpressState = 0x48u;
    static constexpr ::std::size_t kField_m_StateMachine = 0x50u;
    static constexpr ::std::size_t kField_m_PointTransform = 0x58u;
    static constexpr ::std::size_t kField_m_LastDragEventData = 0x60u;
    static constexpr ::std::size_t kField_m_PressHintTransform = 0x68u;
    static constexpr ::std::size_t kField_m_PressHintImage = 0x70u;
    static constexpr ::std::size_t kField_m_LeftTriggerAction = 0x78u;
    static constexpr ::std::size_t kField_m_RightTriggerAction = 0x80u;
    static constexpr ::std::size_t kField_m_LeftReleaseAction = 0x88u;
    static constexpr ::std::size_t kField_m_RightReleaseAction = 0x90u;
    static constexpr ::std::uint32_t kStatic_GMIgnorePressDistance = 0x8EB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE82670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE82730u;
    static constexpr ::std::uintptr_t kRva_RegisterEvents = 0xEE81BD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE81C50u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEE82130u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEE82180u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xEE821D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE822B0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xEE82330u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xEE824A0u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xEE824F0u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_m_SetupState = 0xEE823A0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEE81CA0u;
    static constexpr ::std::uintptr_t kRva_m_OnPointerUpCallback = 0xEE82230u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePressDragHintView = 0xEE825C0u;
    static constexpr ::std::uintptr_t kRva_m_EnableDragHint = 0xEE82560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourJoyStickProvider_TypeDefinitionIndex = 77539u;
#pragma pack(push, 1)
class MonoParkourJoyStickProvider : public ::UnityEngine::MonoBehaviour {
public:
    using RightPressState = ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__RightPressState;
    using LeftPressState = ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__LeftPressState;
    using IgnorePressState = ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__IgnorePressState;
    using UnpressState = ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__UnpressState;
    ::System::Single IgnorePressDistance; // 0x18
    ::System::Single MaxPressDistance; // 0x1C
    ::UnityEngine::Vector3 m_CenterPos; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__IgnorePressState* m_IgnorePressState; // 0x30
    ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__RightPressState* m_RightPressState; // 0x38
    ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__LeftPressState* m_LeftPressState; // 0x40
    ::RPG::Client::ParkourGame::MonoParkourJoyStickProvider__UnpressState* m_UnpressState; // 0x48
    ::Il2CppObject* m_StateMachine; // 0x50
    ::UnityEngine::RectTransform* m_PointTransform; // 0x58
    ::UnityEngine::EventSystems::PointerEventData* m_LastDragEventData; // 0x60
    ::UnityEngine::RectTransform* m_PressHintTransform; // 0x68
    ::UnityEngine::UI::Image* m_PressHintImage; // 0x70
    ::UnityEngine::Events::UnityAction* m_LeftTriggerAction; // 0x78
    ::UnityEngine::Events::UnityAction* m_RightTriggerAction; // 0x80
    ::UnityEngine::Events::UnityAction* m_LeftReleaseAction; // 0x88
    ::UnityEngine::Events::UnityAction* m_RightReleaseAction; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_GMIgnorePressDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MonoParkourJoyStickProvider_TypeDefinitionIndex, 0x8EB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE82670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE82730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterEvents = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RegisterEvents { static constexpr ::std::uintptr_t rva = 0xEE81BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvents"; using Fn = Fn_RegisterEvents; };
    ::System::Void RegisterEvents(::UnityEngine::Events::UnityAction* a1, ::UnityEngine::Events::UnityAction* a2, ::UnityEngine::Events::UnityAction* a3, ::UnityEngine::Events::UnityAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_REGISTEREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_REGISTEREVENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE81C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEE82130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEE82180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xEE821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE822B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xEE82330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xEE824A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xEE824F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_SetupState = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetupState { static constexpr ::std::uintptr_t rva = 0xEE823A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupState"; using Fn = Fn_m_SetupState; };
    ::System::Void m_SetupState(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_SETUPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_SETUPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEE81CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPointerUpCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPointerUpCallback { static constexpr ::std::uintptr_t rva = 0xEE82230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPointerUpCallback"; using Fn = Fn_m_OnPointerUpCallback; };
    ::System::Void m_OnPointerUpCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ONPOINTERUPCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePressDragHintView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdatePressDragHintView { static constexpr ::std::uintptr_t rva = 0xEE825C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePressDragHintView"; using Fn = Fn_m_UpdatePressDragHintView; };
    ::System::Void m_UpdatePressDragHintView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnableDragHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_EnableDragHint { static constexpr ::std::uintptr_t rva = 0xEE82560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableDragHint"; using Fn = Fn_m_EnableDragHint; };
    ::System::Void m_EnableDragHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ENABLEDRAGHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURJOYSTICKPROVIDER_ENABLEDRAGHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourJoyStickProvider) == 0x98, "MonoParkourJoyStickProvider size mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, IgnorePressDistance) == 0x18, "MonoParkourJoyStickProvider.IgnorePressDistance offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, MaxPressDistance) == 0x1C, "MonoParkourJoyStickProvider.MaxPressDistance offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_CenterPos) == 0x20, "MonoParkourJoyStickProvider.m_CenterPos offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_IgnorePressState) == 0x30, "MonoParkourJoyStickProvider.m_IgnorePressState offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_RightPressState) == 0x38, "MonoParkourJoyStickProvider.m_RightPressState offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_LeftPressState) == 0x40, "MonoParkourJoyStickProvider.m_LeftPressState offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_UnpressState) == 0x48, "MonoParkourJoyStickProvider.m_UnpressState offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_StateMachine) == 0x50, "MonoParkourJoyStickProvider.m_StateMachine offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_PointTransform) == 0x58, "MonoParkourJoyStickProvider.m_PointTransform offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_LastDragEventData) == 0x60, "MonoParkourJoyStickProvider.m_LastDragEventData offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_PressHintTransform) == 0x68, "MonoParkourJoyStickProvider.m_PressHintTransform offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_PressHintImage) == 0x70, "MonoParkourJoyStickProvider.m_PressHintImage offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_LeftTriggerAction) == 0x78, "MonoParkourJoyStickProvider.m_LeftTriggerAction offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_RightTriggerAction) == 0x80, "MonoParkourJoyStickProvider.m_RightTriggerAction offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_LeftReleaseAction) == 0x88, "MonoParkourJoyStickProvider.m_LeftReleaseAction offset mismatch");
static_assert(offsetof(MonoParkourJoyStickProvider, m_RightReleaseAction) == 0x90, "MonoParkourJoyStickProvider.m_RightReleaseAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
