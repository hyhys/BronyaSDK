#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIROTATABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A2AF0)
#define RPG_CLIENT_UIROTATABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8A1910)
#define RPG_CLIENT_UIROTATABLE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF8A19D0)
#define RPG_CLIENT_UIROTATABLE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF8A2080)
#define RPG_CLIENT_UIROTATABLE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF8A25B0)
#define RPG_CLIENT_UIROTATABLE_SETPOINTERDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xF8A2640)
#define RPG_CLIENT_UIROTATABLE_SETPOINTERUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF8A26A0)
#define RPG_CLIENT_UIROTATABLE_SIMULATEROTATE_OFFSET UNITYSDK_OFFSET(0xF8A2700)

namespace RPG::Client {
namespace offsets {
struct UIRotatable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72271u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Root = 0x18u;
    static constexpr ::std::size_t kField_m_SyncReverseRotateTransforms = 0x20u;
    static constexpr ::std::size_t kField_m_SyncReverseRotateBeginAngles = 0x28u;
    static constexpr ::std::size_t kField_m_BeginRelativePosition = 0x30u;
    static constexpr ::std::size_t kField_m_BeginLocalEulerAngle = 0x38u;
    static constexpr ::std::size_t kField_m_PointerDownCallback = 0x48u;
    static constexpr ::std::size_t kField_m_PointerDownCallbackParam = 0x50u;
    static constexpr ::std::size_t kField_m_PointerUpCallback = 0x58u;
    static constexpr ::std::size_t kField_m_PointerUpCallbackParam = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A2AF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8A1910u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xF8A19D0u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF8A2080u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xF8A25B0u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_SetPointerDownCallback = 0xF8A2640u;
    static constexpr ::std::uintptr_t kRva_SetPointerUpCallback = 0xF8A26A0u;
    static constexpr ::std::uintptr_t kRva_SimulateRotate = 0xF8A2700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIRotatable_TypeDefinitionIndex = 72271u;
#pragma pack(push, 1)
class UIRotatable : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_Root; // 0x18
    ::Il2CppList<::UnityEngine::RectTransform*>* m_SyncReverseRotateTransforms; // 0x20
    ::Il2CppList<::UnityEngine::Vector3>* m_SyncReverseRotateBeginAngles; // 0x28
    ::UnityEngine::Vector2 m_BeginRelativePosition; // 0x30
    ::UnityEngine::Vector3 m_BeginLocalEulerAngle; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppObject* m_PointerDownCallback; // 0x48
    ::Il2CppObject* m_PointerDownCallbackParam; // 0x50
    ::Il2CppObject* m_PointerUpCallback; // 0x58
    ::Il2CppObject* m_PointerUpCallbackParam; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8A1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xF8A19D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF8A2080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF8A25B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetPointerDownCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerDownCallback { static constexpr ::std::uintptr_t rva = 0xF8A2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerDownCallback"; using Fn = Fn_SetPointerDownCallback; };
    ::System::Void SetPointerDownCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_SETPOINTERDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_SETPOINTERDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPointerUpCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerUpCallback { static constexpr ::std::uintptr_t rva = 0xF8A26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerUpCallback"; using Fn = Fn_SetPointerUpCallback; };
    ::System::Void SetPointerUpCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_SETPOINTERUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_SETPOINTERUPCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SimulateRotate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SimulateRotate { static constexpr ::std::uintptr_t rva = 0xF8A2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateRotate"; using Fn = Fn_SimulateRotate; };
    ::System::Void SimulateRotate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIROTATABLE_SIMULATEROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIROTATABLE_SIMULATEROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIRotatable) == 0x68, "UIRotatable size mismatch");
static_assert(offsetof(UIRotatable, m_Root) == 0x18, "UIRotatable.m_Root offset mismatch");
static_assert(offsetof(UIRotatable, m_SyncReverseRotateTransforms) == 0x20, "UIRotatable.m_SyncReverseRotateTransforms offset mismatch");
static_assert(offsetof(UIRotatable, m_SyncReverseRotateBeginAngles) == 0x28, "UIRotatable.m_SyncReverseRotateBeginAngles offset mismatch");
static_assert(offsetof(UIRotatable, m_BeginRelativePosition) == 0x30, "UIRotatable.m_BeginRelativePosition offset mismatch");
static_assert(offsetof(UIRotatable, m_BeginLocalEulerAngle) == 0x38, "UIRotatable.m_BeginLocalEulerAngle offset mismatch");
static_assert(offsetof(UIRotatable, m_PointerDownCallback) == 0x48, "UIRotatable.m_PointerDownCallback offset mismatch");
static_assert(offsetof(UIRotatable, m_PointerDownCallbackParam) == 0x50, "UIRotatable.m_PointerDownCallbackParam offset mismatch");
static_assert(offsetof(UIRotatable, m_PointerUpCallback) == 0x58, "UIRotatable.m_PointerUpCallback offset mismatch");
static_assert(offsetof(UIRotatable, m_PointerUpCallbackParam) == 0x60, "UIRotatable.m_PointerUpCallbackParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
