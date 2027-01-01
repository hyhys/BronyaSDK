#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIDRAGGABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8044B0)
#define RPG_CLIENT_UIDRAGGABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF803270)
#define RPG_CLIENT_UIDRAGGABLE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF803330)
#define RPG_CLIENT_UIDRAGGABLE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF803660)
#define RPG_CLIENT_UIDRAGGABLE_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF803AD0)
#define RPG_CLIENT_UIDRAGGABLE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF803B60)
#define RPG_CLIENT_UIDRAGGABLE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF803BF0)
#define RPG_CLIENT_UIDRAGGABLE_SETBEGINDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xF803C80)
#define RPG_CLIENT_UIDRAGGABLE_SETENDDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xF803CE0)
#define RPG_CLIENT_UIDRAGGABLE_SETPOINTERDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xF803D40)
#define RPG_CLIENT_UIDRAGGABLE_SETPOINTERUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF803DA0)
#define RPG_CLIENT_UIDRAGGABLE_ADDOBSTACLE_OFFSET UNITYSDK_OFFSET(0xF803E00)
#define RPG_CLIENT_UIDRAGGABLE_CLEAROBSTACLE_OFFSET UNITYSDK_OFFSET(0xF803EF0)
#define RPG_CLIENT_UIDRAGGABLE_SIMULATEDRAG_OFFSET UNITYSDK_OFFSET(0xF803F60)
#define RPG_CLIENT_UIDRAGGABLE_ISINOBSTACLERECTS_OFFSET UNITYSDK_OFFSET(0xF804260)
#define RPG_CLIENT_UIDRAGGABLE_UPDATELIMITATION_OFFSET UNITYSDK_OFFSET(0xF8035B0)
#define RPG_CLIENT_UIDRAGGABLE_TRYSETPOSITION_OFFSET UNITYSDK_OFFSET(0xF8038B0)

namespace RPG::Client {
namespace offsets {
struct UIDraggable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72243u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLimitedInContainer = 0x18u;
    static constexpr ::std::size_t kField_UseMouseLeftOnly = 0x19u;
    static constexpr ::std::size_t kField_m_Root = 0x20u;
    static constexpr ::std::size_t kField_m_BeginRootLocalPosition = 0x28u;
    static constexpr ::std::size_t kField_m_BeginDragLocalPosition = 0x30u;
    static constexpr ::std::size_t kField_m_MinPosition = 0x38u;
    static constexpr ::std::size_t kField_m_MaxPosition = 0x40u;
    static constexpr ::std::size_t kField_m_ContainerOffset = 0x48u;
    static constexpr ::std::size_t kField_m_ObstacleRects = 0x50u;
    static constexpr ::std::size_t kField_m_BeginDragCallback = 0x58u;
    static constexpr ::std::size_t kField_m_BeginDragCallbackParam = 0x60u;
    static constexpr ::std::size_t kField_m_EndDragCallback = 0x68u;
    static constexpr ::std::size_t kField_m_EndDragCallbackParam = 0x70u;
    static constexpr ::std::size_t kField_m_PointerDownCallback = 0x78u;
    static constexpr ::std::size_t kField_m_PointerDownCallbackParam = 0x80u;
    static constexpr ::std::size_t kField_m_PointerUpCallback = 0x88u;
    static constexpr ::std::size_t kField_m_PointerUpCallbackParam = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8044B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF803270u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF803330u;
    static constexpr int kSlot_OnBeginDrag = 5;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF803660u;
    static constexpr int kSlot_OnDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xF803AD0u;
    static constexpr int kSlot_OnEndDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xF803B60u;
    static constexpr int kSlot_OnPointerDown = 7;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xF803BF0u;
    static constexpr int kSlot_OnPointerUp = 8;
    static constexpr ::std::uintptr_t kRva_SetBeginDragCallback = 0xF803C80u;
    static constexpr ::std::uintptr_t kRva_SetEndDragCallback = 0xF803CE0u;
    static constexpr ::std::uintptr_t kRva_SetPointerDownCallback = 0xF803D40u;
    static constexpr ::std::uintptr_t kRva_SetPointerUpCallback = 0xF803DA0u;
    static constexpr ::std::uintptr_t kRva_AddObstacle = 0xF803E00u;
    static constexpr ::std::uintptr_t kRva_ClearObstacle = 0xF803EF0u;
    static constexpr ::std::uintptr_t kRva_SimulateDrag = 0xF803F60u;
    static constexpr ::std::uintptr_t kRva_m_IsInObstacleRects = 0xF804260u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLimitation = 0xF8035B0u;
    static constexpr ::std::uintptr_t kRva_m_TrySetPosition = 0xF8038B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDraggable_TypeDefinitionIndex = 72243u;
#pragma pack(push, 1)
class UIDraggable : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsLimitedInContainer; // 0x18
    ::System::Boolean UseMouseLeftOnly; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::RectTransform* m_Root; // 0x20
    ::UnityEngine::Vector2 m_BeginRootLocalPosition; // 0x28
    ::UnityEngine::Vector2 m_BeginDragLocalPosition; // 0x30
    ::UnityEngine::Vector2 m_MinPosition; // 0x38
    ::UnityEngine::Vector2 m_MaxPosition; // 0x40
    ::System::Single m_ContainerOffset; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::UnityEngine::RectTransform*>* m_ObstacleRects; // 0x50
    ::Il2CppObject* m_BeginDragCallback; // 0x58
    ::Il2CppObject* m_BeginDragCallbackParam; // 0x60
    ::Il2CppObject* m_EndDragCallback; // 0x68
    ::Il2CppObject* m_EndDragCallbackParam; // 0x70
    ::Il2CppObject* m_PointerDownCallback; // 0x78
    ::Il2CppObject* m_PointerDownCallbackParam; // 0x80
    ::Il2CppObject* m_PointerUpCallback; // 0x88
    ::Il2CppObject* m_PointerUpCallbackParam; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8044B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF803270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF803330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF803660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xF803AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xF803B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF803BF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetBeginDragCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetBeginDragCallback { static constexpr ::std::uintptr_t rva = 0xF803C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBeginDragCallback"; using Fn = Fn_SetBeginDragCallback; };
    ::System::Void SetBeginDragCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_SETBEGINDRAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_SETBEGINDRAGCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEndDragCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEndDragCallback { static constexpr ::std::uintptr_t rva = 0xF803CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndDragCallback"; using Fn = Fn_SetEndDragCallback; };
    ::System::Void SetEndDragCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_SETENDDRAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_SETENDDRAGCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPointerDownCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerDownCallback { static constexpr ::std::uintptr_t rva = 0xF803D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerDownCallback"; using Fn = Fn_SetPointerDownCallback; };
    ::System::Void SetPointerDownCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_SETPOINTERDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_SETPOINTERDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPointerUpCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerUpCallback { static constexpr ::std::uintptr_t rva = 0xF803DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerUpCallback"; using Fn = Fn_SetPointerUpCallback; };
    ::System::Void SetPointerUpCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_SETPOINTERUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_SETPOINTERUPCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddObstacle = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AddObstacle { static constexpr ::std::uintptr_t rva = 0xF803E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddObstacle"; using Fn = Fn_AddObstacle; };
    ::System::Void AddObstacle(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ADDOBSTACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ADDOBSTACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearObstacle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearObstacle { static constexpr ::std::uintptr_t rva = 0xF803EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearObstacle"; using Fn = Fn_ClearObstacle; };
    ::System::Void ClearObstacle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_CLEAROBSTACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_CLEAROBSTACLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SimulateDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SimulateDrag { static constexpr ::std::uintptr_t rva = 0xF803F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateDrag"; using Fn = Fn_SimulateDrag; };
    ::System::Void SimulateDrag(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_SIMULATEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_SIMULATEDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsInObstacleRects = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsInObstacleRects { static constexpr ::std::uintptr_t rva = 0xF804260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInObstacleRects"; using Fn = Fn_m_IsInObstacleRects; };
    ::System::Boolean m_IsInObstacleRects(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_ISINOBSTACLERECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_ISINOBSTACLERECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateLimitation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLimitation { static constexpr ::std::uintptr_t rva = 0xF8035B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLimitation"; using Fn = Fn_m_UpdateLimitation; };
    ::System::Void m_UpdateLimitation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_UPDATELIMITATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_UPDATELIMITATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySetPosition = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_TrySetPosition { static constexpr ::std::uintptr_t rva = 0xF8038B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetPosition"; using Fn = Fn_m_TrySetPosition; };
    ::System::Boolean m_TrySetPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLE_TRYSETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLE_TRYSETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDraggable) == 0x98, "UIDraggable size mismatch");
static_assert(offsetof(UIDraggable, IsLimitedInContainer) == 0x18, "UIDraggable.IsLimitedInContainer offset mismatch");
static_assert(offsetof(UIDraggable, UseMouseLeftOnly) == 0x19, "UIDraggable.UseMouseLeftOnly offset mismatch");
static_assert(offsetof(UIDraggable, m_Root) == 0x20, "UIDraggable.m_Root offset mismatch");
static_assert(offsetof(UIDraggable, m_BeginRootLocalPosition) == 0x28, "UIDraggable.m_BeginRootLocalPosition offset mismatch");
static_assert(offsetof(UIDraggable, m_BeginDragLocalPosition) == 0x30, "UIDraggable.m_BeginDragLocalPosition offset mismatch");
static_assert(offsetof(UIDraggable, m_MinPosition) == 0x38, "UIDraggable.m_MinPosition offset mismatch");
static_assert(offsetof(UIDraggable, m_MaxPosition) == 0x40, "UIDraggable.m_MaxPosition offset mismatch");
static_assert(offsetof(UIDraggable, m_ContainerOffset) == 0x48, "UIDraggable.m_ContainerOffset offset mismatch");
static_assert(offsetof(UIDraggable, m_ObstacleRects) == 0x50, "UIDraggable.m_ObstacleRects offset mismatch");
static_assert(offsetof(UIDraggable, m_BeginDragCallback) == 0x58, "UIDraggable.m_BeginDragCallback offset mismatch");
static_assert(offsetof(UIDraggable, m_BeginDragCallbackParam) == 0x60, "UIDraggable.m_BeginDragCallbackParam offset mismatch");
static_assert(offsetof(UIDraggable, m_EndDragCallback) == 0x68, "UIDraggable.m_EndDragCallback offset mismatch");
static_assert(offsetof(UIDraggable, m_EndDragCallbackParam) == 0x70, "UIDraggable.m_EndDragCallbackParam offset mismatch");
static_assert(offsetof(UIDraggable, m_PointerDownCallback) == 0x78, "UIDraggable.m_PointerDownCallback offset mismatch");
static_assert(offsetof(UIDraggable, m_PointerDownCallbackParam) == 0x80, "UIDraggable.m_PointerDownCallbackParam offset mismatch");
static_assert(offsetof(UIDraggable, m_PointerUpCallback) == 0x88, "UIDraggable.m_PointerUpCallback offset mismatch");
static_assert(offsetof(UIDraggable, m_PointerUpCallbackParam) == 0x90, "UIDraggable.m_PointerUpCallbackParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
