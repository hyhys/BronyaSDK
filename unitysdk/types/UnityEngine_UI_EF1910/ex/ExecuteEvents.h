#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2167AE30)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_SETEXECUTEEVENTBLOCKER_OFFSET UNITYSDK_OFFSET(0x21679040)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0x21679080)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x216791F0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_2 UNITYSDK_OFFSET(0x21679310)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_3 UNITYSDK_OFFSET(0x21679430)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_4 UNITYSDK_OFFSET(0x21679550)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_5 UNITYSDK_OFFSET(0x21679670)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_6 UNITYSDK_OFFSET(0x216797D0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_7 UNITYSDK_OFFSET(0x21679930)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_8 UNITYSDK_OFFSET(0x21679A90)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_9 UNITYSDK_OFFSET(0x21679BF0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_10 UNITYSDK_OFFSET(0x21679D50)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_11 UNITYSDK_OFFSET(0x21679EB0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_12 UNITYSDK_OFFSET(0x2167A010)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_13 UNITYSDK_OFFSET(0x2167A110)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_14 UNITYSDK_OFFSET(0x2167A210)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_15 UNITYSDK_OFFSET(0x2167A310)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_16 UNITYSDK_OFFSET(0x2167A470)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_17 UNITYSDK_OFFSET(0x2167A590)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERENTERHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A6B0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTEREXITHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A6E0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERDOWNHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A710)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERUPHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A740)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERCLICKHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A770)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_INITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x2167A7A0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_BEGINDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A7D0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DRAGHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A800)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_ENDDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A830)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DROPHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A860)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SCROLLHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A890)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_UPDATESELECTEDHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A8C0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SELECTHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A8F0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DESELECTHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A920)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_MOVEHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A950)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SUBMITHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A980)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_CANCELHANDLER_OFFSET UNITYSDK_OFFSET(0x2167A9B0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_18 UNITYSDK_OFFSET(0x2167A9E0)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_IGNOREHANDLER_OFFSET UNITYSDK_OFFSET(0x2167AB00)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GETEVENTCHAIN_OFFSET UNITYSDK_OFFSET(0x2167AB30)
#define UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTEEXIT_OFFSET UNITYSDK_OFFSET(0x2167ADE0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct ExecuteEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_PointerClickHandler = 0x1CDF0u;
    static constexpr ::std::uint32_t kStatic_s_MoveHandler = 0x1CDF8u;
    static constexpr ::std::uint32_t kStatic_s_DragHandler = 0x1CE00u;
    static constexpr ::std::uint32_t kStatic_s_ScrollHandler = 0x1CE08u;
    static constexpr ::std::uint32_t kStatic_s_InitializePotentialDragHandler = 0x1CE10u;
    static constexpr ::std::uint32_t kStatic_s_PointerUpHandler = 0x1CE18u;
    static constexpr ::std::uint32_t kStatic_s_InternalTransformList = 0x1CE20u;
    static constexpr ::std::uint32_t kStatic_m_ExecuteEventBlocker = 0x1CE28u;
    static constexpr ::std::uint32_t kStatic_s_EndDragHandler = 0x1CE30u;
    static constexpr ::std::uint32_t kStatic_s_CancelHandler = 0x1CE38u;
    static constexpr ::std::uint32_t kStatic_s_UpdateSelectedHandler = 0x1CE40u;
    static constexpr ::std::uint32_t kStatic_s_BeginDragHandler = 0x1CE48u;
    static constexpr ::std::uint32_t kStatic_s_HandlerListPool = 0x1CE50u;
    static constexpr ::std::uint32_t kStatic_s_PointerEnterHandler = 0x1CE58u;
    static constexpr ::std::uint32_t kStatic_s_SubmitHandler = 0x1CE60u;
    static constexpr ::std::uint32_t kStatic_s_PointerExitHandler = 0x1CE68u;
    static constexpr ::std::uint32_t kStatic_s_DropHandler = 0x1CE70u;
    static constexpr ::std::uint32_t kStatic_s_SelectHandler = 0x1CE78u;
    static constexpr ::std::uint32_t kStatic_s_PointerDownHandler = 0x1CE80u;
    static constexpr ::std::uint32_t kStatic_s_DeselectHandler = 0x1CE88u;
    static constexpr ::std::uint32_t kStatic_s_IgnoreHandler = 0x1CE90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2167AE30u;
    static constexpr ::std::uintptr_t kRva_SetExecuteEventBlocker = 0x21679040u;
    static constexpr ::std::uintptr_t kRva_IsEventBlock = 0x21679080u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x216791F0u;
    static constexpr ::std::uintptr_t kRva_Execute_2 = 0x21679310u;
    static constexpr ::std::uintptr_t kRva_Execute_3 = 0x21679430u;
    static constexpr ::std::uintptr_t kRva_Execute_4 = 0x21679550u;
    static constexpr ::std::uintptr_t kRva_Execute_5 = 0x21679670u;
    static constexpr ::std::uintptr_t kRva_Execute_6 = 0x216797D0u;
    static constexpr ::std::uintptr_t kRva_Execute_7 = 0x21679930u;
    static constexpr ::std::uintptr_t kRva_Execute_8 = 0x21679A90u;
    static constexpr ::std::uintptr_t kRva_Execute_9 = 0x21679BF0u;
    static constexpr ::std::uintptr_t kRva_Execute_10 = 0x21679D50u;
    static constexpr ::std::uintptr_t kRva_Execute_11 = 0x21679EB0u;
    static constexpr ::std::uintptr_t kRva_Execute_12 = 0x2167A010u;
    static constexpr ::std::uintptr_t kRva_Execute_13 = 0x2167A110u;
    static constexpr ::std::uintptr_t kRva_Execute_14 = 0x2167A210u;
    static constexpr ::std::uintptr_t kRva_Execute_15 = 0x2167A310u;
    static constexpr ::std::uintptr_t kRva_Execute_16 = 0x2167A470u;
    static constexpr ::std::uintptr_t kRva_Execute_17 = 0x2167A590u;
    static constexpr ::std::uintptr_t kRva_get_pointerEnterHandler = 0x2167A6B0u;
    static constexpr ::std::uintptr_t kRva_get_pointerExitHandler = 0x2167A6E0u;
    static constexpr ::std::uintptr_t kRva_get_pointerDownHandler = 0x2167A710u;
    static constexpr ::std::uintptr_t kRva_get_pointerUpHandler = 0x2167A740u;
    static constexpr ::std::uintptr_t kRva_get_pointerClickHandler = 0x2167A770u;
    static constexpr ::std::uintptr_t kRva_get_initializePotentialDrag = 0x2167A7A0u;
    static constexpr ::std::uintptr_t kRva_get_beginDragHandler = 0x2167A7D0u;
    static constexpr ::std::uintptr_t kRva_get_dragHandler = 0x2167A800u;
    static constexpr ::std::uintptr_t kRva_get_endDragHandler = 0x2167A830u;
    static constexpr ::std::uintptr_t kRva_get_dropHandler = 0x2167A860u;
    static constexpr ::std::uintptr_t kRva_get_scrollHandler = 0x2167A890u;
    static constexpr ::std::uintptr_t kRva_get_updateSelectedHandler = 0x2167A8C0u;
    static constexpr ::std::uintptr_t kRva_get_selectHandler = 0x2167A8F0u;
    static constexpr ::std::uintptr_t kRva_get_deselectHandler = 0x2167A920u;
    static constexpr ::std::uintptr_t kRva_get_moveHandler = 0x2167A950u;
    static constexpr ::std::uintptr_t kRva_get_submitHandler = 0x2167A980u;
    static constexpr ::std::uintptr_t kRva_get_cancelHandler = 0x2167A9B0u;
    static constexpr ::std::uintptr_t kRva_Execute_18 = 0x2167A9E0u;
    static constexpr ::std::uintptr_t kRva_get_ignoreHandler = 0x2167AB00u;
    static constexpr ::std::uintptr_t kRva_GetEventChain = 0x2167AB30u;
    static constexpr ::std::uintptr_t kRva_ExecuteExit = 0x2167ADE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExecuteEvents_TypeDefinitionIndex = 6959u;
#pragma pack(push, 1)
class ExecuteEvents : public ::Il2CppObject {
public:
    using EventFunction_1 = ::UnityEngine::EventSystems::ExecuteEvents__EventFunction_1;
    using u_u_c = ::UnityEngine::EventSystems::ExecuteEvents__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_PointerClickHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CDF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_MoveHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CDF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_DragHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_ScrollHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InitializePotentialDragHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_PointerUpHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE18u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Transform*>** StaticGet_s_InternalTransformList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE20u));
    }
    [[nodiscard]] static ::UnityEngine::EventSystems::IExecuteEventBlocker** StaticGet_m_ExecuteEventBlocker() noexcept {
        return reinterpret_cast<::UnityEngine::EventSystems::IExecuteEventBlocker**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_EndDragHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_CancelHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_UpdateSelectedHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_BeginDragHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_HandlerListPool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_PointerEnterHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_SubmitHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_PointerExitHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_DropHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_SelectHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_PointerDownHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_DeselectHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_IgnoreHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExecuteEvents_TypeDefinitionIndex, 0x1CE90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2167AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetExecuteEventBlocker = ::System::Void (*)(::UnityEngine::EventSystems::IExecuteEventBlocker*, const ::MethodInfo*);
    struct Hook_SetExecuteEventBlocker { static constexpr ::std::uintptr_t rva = 0x21679040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExecuteEventBlocker"; using Fn = Fn_SetExecuteEventBlocker; };
    static ::System::Void SetExecuteEventBlocker(::UnityEngine::EventSystems::IExecuteEventBlocker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_SETEXECUTEEVENTBLOCKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IExecuteEventBlocker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_SETEXECUTEEVENTBLOCKER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEventBlock = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsEventBlock { static constexpr ::std::uintptr_t rva = 0x21679080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventBlock"; using Fn = Fn_IsEventBlock; };
    static ::System::Boolean IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_ISEVENTBLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(::UnityEngine::EventSystems::IPointerEnterHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x216791F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    static ::System::Void Execute(::UnityEngine::EventSystems::IPointerEnterHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IPointerEnterHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_2 = ::System::Void (*)(::UnityEngine::EventSystems::IPointerExitHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_2 { static constexpr ::std::uintptr_t rva = 0x21679310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_2; };
    static ::System::Void Execute_2(::UnityEngine::EventSystems::IPointerExitHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IPointerExitHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_3 = ::System::Void (*)(::UnityEngine::EventSystems::IPointerDownHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_3 { static constexpr ::std::uintptr_t rva = 0x21679430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_3; };
    static ::System::Void Execute_3(::UnityEngine::EventSystems::IPointerDownHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IPointerDownHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_4 = ::System::Void (*)(::UnityEngine::EventSystems::IPointerUpHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_4 { static constexpr ::std::uintptr_t rva = 0x21679550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_4; };
    static ::System::Void Execute_4(::UnityEngine::EventSystems::IPointerUpHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IPointerUpHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_5 = ::System::Void (*)(::UnityEngine::EventSystems::IPointerClickHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_5 { static constexpr ::std::uintptr_t rva = 0x21679670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_5; };
    static ::System::Void Execute_5(::UnityEngine::EventSystems::IPointerClickHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IPointerClickHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_6 = ::System::Void (*)(::UnityEngine::EventSystems::IInitializePotentialDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_6 { static constexpr ::std::uintptr_t rva = 0x216797D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_6; };
    static ::System::Void Execute_6(::UnityEngine::EventSystems::IInitializePotentialDragHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IInitializePotentialDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_6);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_7 = ::System::Void (*)(::UnityEngine::EventSystems::IBeginDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_7 { static constexpr ::std::uintptr_t rva = 0x21679930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_7; };
    static ::System::Void Execute_7(::UnityEngine::EventSystems::IBeginDragHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IBeginDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_7);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_8 = ::System::Void (*)(::UnityEngine::EventSystems::IDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_8 { static constexpr ::std::uintptr_t rva = 0x21679A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_8; };
    static ::System::Void Execute_8(::UnityEngine::EventSystems::IDragHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_8);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_9 = ::System::Void (*)(::UnityEngine::EventSystems::IEndDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_9 { static constexpr ::std::uintptr_t rva = 0x21679BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_9; };
    static ::System::Void Execute_9(::UnityEngine::EventSystems::IEndDragHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IEndDragHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_9);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_10 = ::System::Void (*)(::UnityEngine::EventSystems::IDropHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_10 { static constexpr ::std::uintptr_t rva = 0x21679D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_10; };
    static ::System::Void Execute_10(::UnityEngine::EventSystems::IDropHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IDropHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_10);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_11 = ::System::Void (*)(::UnityEngine::EventSystems::IScrollHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_11 { static constexpr ::std::uintptr_t rva = 0x21679EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_11; };
    static ::System::Void Execute_11(::UnityEngine::EventSystems::IScrollHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IScrollHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_11);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_12 = ::System::Void (*)(::UnityEngine::EventSystems::IUpdateSelectedHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_12 { static constexpr ::std::uintptr_t rva = 0x2167A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_12; };
    static ::System::Void Execute_12(::UnityEngine::EventSystems::IUpdateSelectedHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IUpdateSelectedHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_12);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_13 = ::System::Void (*)(::UnityEngine::EventSystems::ISelectHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_13 { static constexpr ::std::uintptr_t rva = 0x2167A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_13; };
    static ::System::Void Execute_13(::UnityEngine::EventSystems::ISelectHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::ISelectHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_13);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_14 = ::System::Void (*)(::UnityEngine::EventSystems::IDeselectHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_14 { static constexpr ::std::uintptr_t rva = 0x2167A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_14; };
    static ::System::Void Execute_14(::UnityEngine::EventSystems::IDeselectHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IDeselectHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_14);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_15 = ::System::Void (*)(::UnityEngine::EventSystems::IMoveHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_15 { static constexpr ::std::uintptr_t rva = 0x2167A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_15; };
    static ::System::Void Execute_15(::UnityEngine::EventSystems::IMoveHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IMoveHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_15);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_16 = ::System::Void (*)(::UnityEngine::EventSystems::ISubmitHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_16 { static constexpr ::std::uintptr_t rva = 0x2167A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_16; };
    static ::System::Void Execute_16(::UnityEngine::EventSystems::ISubmitHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::ISubmitHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_16);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_17 = ::System::Void (*)(::UnityEngine::EventSystems::ICancelHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_17 { static constexpr ::std::uintptr_t rva = 0x2167A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_17; };
    static ::System::Void Execute_17(::UnityEngine::EventSystems::ICancelHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::ICancelHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_17);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_pointerEnterHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_pointerEnterHandler { static constexpr ::std::uintptr_t rva = 0x2167A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerEnterHandler"; using Fn = Fn_get_pointerEnterHandler; };
    static ::Il2CppObject* get_pointerEnterHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERENTERHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERENTERHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_pointerExitHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_pointerExitHandler { static constexpr ::std::uintptr_t rva = 0x2167A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerExitHandler"; using Fn = Fn_get_pointerExitHandler; };
    static ::Il2CppObject* get_pointerExitHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTEREXITHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTEREXITHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_pointerDownHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_pointerDownHandler { static constexpr ::std::uintptr_t rva = 0x2167A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerDownHandler"; using Fn = Fn_get_pointerDownHandler; };
    static ::Il2CppObject* get_pointerDownHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERDOWNHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERDOWNHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_pointerUpHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_pointerUpHandler { static constexpr ::std::uintptr_t rva = 0x2167A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerUpHandler"; using Fn = Fn_get_pointerUpHandler; };
    static ::Il2CppObject* get_pointerUpHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERUPHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERUPHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_pointerClickHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_pointerClickHandler { static constexpr ::std::uintptr_t rva = 0x2167A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerClickHandler"; using Fn = Fn_get_pointerClickHandler; };
    static ::Il2CppObject* get_pointerClickHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERCLICKHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_POINTERCLICKHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_initializePotentialDrag = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_initializePotentialDrag { static constexpr ::std::uintptr_t rva = 0x2167A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initializePotentialDrag"; using Fn = Fn_get_initializePotentialDrag; };
    static ::Il2CppObject* get_initializePotentialDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_INITIALIZEPOTENTIALDRAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_INITIALIZEPOTENTIALDRAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_beginDragHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_beginDragHandler { static constexpr ::std::uintptr_t rva = 0x2167A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_beginDragHandler"; using Fn = Fn_get_beginDragHandler; };
    static ::Il2CppObject* get_beginDragHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_BEGINDRAGHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_BEGINDRAGHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_dragHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_dragHandler { static constexpr ::std::uintptr_t rva = 0x2167A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dragHandler"; using Fn = Fn_get_dragHandler; };
    static ::Il2CppObject* get_dragHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DRAGHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DRAGHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_endDragHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_endDragHandler { static constexpr ::std::uintptr_t rva = 0x2167A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endDragHandler"; using Fn = Fn_get_endDragHandler; };
    static ::Il2CppObject* get_endDragHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_ENDDRAGHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_ENDDRAGHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_dropHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_dropHandler { static constexpr ::std::uintptr_t rva = 0x2167A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dropHandler"; using Fn = Fn_get_dropHandler; };
    static ::Il2CppObject* get_dropHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DROPHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DROPHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_scrollHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_scrollHandler { static constexpr ::std::uintptr_t rva = 0x2167A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scrollHandler"; using Fn = Fn_get_scrollHandler; };
    static ::Il2CppObject* get_scrollHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SCROLLHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SCROLLHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_updateSelectedHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_updateSelectedHandler { static constexpr ::std::uintptr_t rva = 0x2167A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateSelectedHandler"; using Fn = Fn_get_updateSelectedHandler; };
    static ::Il2CppObject* get_updateSelectedHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_UPDATESELECTEDHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_UPDATESELECTEDHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_selectHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_selectHandler { static constexpr ::std::uintptr_t rva = 0x2167A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectHandler"; using Fn = Fn_get_selectHandler; };
    static ::Il2CppObject* get_selectHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SELECTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SELECTHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deselectHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_deselectHandler { static constexpr ::std::uintptr_t rva = 0x2167A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deselectHandler"; using Fn = Fn_get_deselectHandler; };
    static ::Il2CppObject* get_deselectHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DESELECTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_DESELECTHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_moveHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_moveHandler { static constexpr ::std::uintptr_t rva = 0x2167A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_moveHandler"; using Fn = Fn_get_moveHandler; };
    static ::Il2CppObject* get_moveHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_MOVEHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_MOVEHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_submitHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_submitHandler { static constexpr ::std::uintptr_t rva = 0x2167A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submitHandler"; using Fn = Fn_get_submitHandler; };
    static ::Il2CppObject* get_submitHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SUBMITHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_SUBMITHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_cancelHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_cancelHandler { static constexpr ::std::uintptr_t rva = 0x2167A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cancelHandler"; using Fn = Fn_get_cancelHandler; };
    static ::Il2CppObject* get_cancelHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_CANCELHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_CANCELHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Execute_18 = ::System::Void (*)(::UnityEngine::EventSystems::IIgnoreHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute_18 { static constexpr ::std::uintptr_t rva = 0x2167A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_18; };
    static ::System::Void Execute_18(::UnityEngine::EventSystems::IIgnoreHandler* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::IIgnoreHandler*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTE_OFFSET_18);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ignoreHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_ignoreHandler { static constexpr ::std::uintptr_t rva = 0x2167AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreHandler"; using Fn = Fn_get_ignoreHandler; };
    static ::Il2CppObject* get_ignoreHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_IGNOREHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GET_IGNOREHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEventChain = ::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEventChain { static constexpr ::std::uintptr_t rva = 0x2167AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventChain"; using Fn = Fn_GetEventChain; };
    static ::System::Void GetEventChain(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GETEVENTCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_GETEVENTCHAIN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExecuteExit = ::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExecuteExit { static constexpr ::std::uintptr_t rva = 0x2167ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteExit"; using Fn = Fn_ExecuteExit; };
    static ::System::Boolean ExecuteExit(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::BaseEventData* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTEEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EXECUTEEVENTS_EXECUTEEXIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExecuteEvents) == 0x10, "ExecuteEvents size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
