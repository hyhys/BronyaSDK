#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C4E80)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_GET_DRAGHANDLERELATIVEPOSITION_OFFSET UNITYSDK_OFFSET(0xF0C4D60)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xF0C5070)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETDRAGAREAS_OFFSET UNITYSDK_OFFSET(0xF0C50E0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_BINDDRAGEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xF0C5130)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_UNBINDDRAGEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xF0C5230)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETCROSSSTALLDRAGAREALISTENER_OFFSET UNITYSDK_OFFSET(0xF0C5320)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SIMULATEDRAGOVERSLOT_OFFSET UNITYSDK_OFFSET(0xF0C5370)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_ONDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xF0C5620)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_MOVEINDRAGPLANE_OFFSET UNITYSDK_OFFSET(0xF0C5550)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_MOVEVIEW_OFFSET UNITYSDK_OFFSET(0xF0C5720)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopDraggedChimeraSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82997u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_View = 0x10u;
    static constexpr ::std::size_t kField_Instance = 0x18u;
    static constexpr ::std::size_t kField_m_InStallDragAreaListener = 0x20u;
    static constexpr ::std::size_t kField_m_BoundEventTrigger = 0x28u;
    static constexpr ::std::size_t kField_m_DragAreas = 0x30u;
    static constexpr ::std::size_t kField_m_WasInStallDragArea = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C4E80u;
    static constexpr ::std::uintptr_t kRva_get_u_DragHandleRelativePosition = 0xF0C4D60u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xF0C5070u;
    static constexpr ::std::uintptr_t kRva_SetDragAreas = 0xF0C50E0u;
    static constexpr ::std::uintptr_t kRva_BindDragEventTrigger = 0xF0C5130u;
    static constexpr ::std::uintptr_t kRva_UnbindDragEventTrigger = 0xF0C5230u;
    static constexpr ::std::uintptr_t kRva_SetCrossStallDragAreaListener = 0xF0C5320u;
    static constexpr ::std::uintptr_t kRva_SimulateDragOverSlot = 0xF0C5370u;
    static constexpr ::std::uintptr_t kRva_m_OnDragEvent = 0xF0C5620u;
    static constexpr ::std::uintptr_t kRva_m_MoveInDragPlane = 0xF0C5550u;
    static constexpr ::std::uintptr_t kRva_m_MoveView = 0xF0C5720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopDraggedChimeraSlot_TypeDefinitionIndex = 82997u;
#pragma pack(push, 1)
class ChimeraDuelShopDraggedChimeraSlot : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlotView* m_View; // 0x10
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstance* Instance; // 0x18
    ::Il2CppObject* m_InStallDragAreaListener; // 0x20
    ::RPG::Client::EventTriggerListener* m_BoundEventTrigger; // 0x28
    ::RPG::Client::Prop::ChimeraDuelShopTeamDragAreas* m_DragAreas; // 0x30
    ::std::uint8_t m_WasInStallDragArea[0x2]; // 0x38 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlotView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlotView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopDraggedChimeraSlotView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DragHandleRelativePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DragHandleRelativePosition { static constexpr ::std::uintptr_t rva = 0xF0C4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DragHandleRelativePosition"; using Fn = Fn_get_u_DragHandleRelativePosition; };
    ::UnityEngine::Vector3 get_u_DragHandleRelativePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_GET_DRAGHANDLERELATIVEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_GET_DRAGHANDLERELATIVEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xF0C5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragAreas = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopTeamDragAreas*, const ::MethodInfo*);
    struct Hook_SetDragAreas { static constexpr ::std::uintptr_t rva = 0xF0C50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragAreas"; using Fn = Fn_SetDragAreas; };
    ::System::Void SetDragAreas(::RPG::Client::Prop::ChimeraDuelShopTeamDragAreas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETDRAGAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopTeamDragAreas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETDRAGAREAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindDragEventTrigger = ::System::Void (*)(void*, ::RPG::Client::EventTriggerListener*, const ::MethodInfo*);
    struct Hook_BindDragEventTrigger { static constexpr ::std::uintptr_t rva = 0xF0C5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragEventTrigger"; using Fn = Fn_BindDragEventTrigger; };
    ::System::Void BindDragEventTrigger(::RPG::Client::EventTriggerListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_BINDDRAGEVENTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EventTriggerListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_BINDDRAGEVENTTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindDragEventTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindDragEventTrigger { static constexpr ::std::uintptr_t rva = 0xF0C5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindDragEventTrigger"; using Fn = Fn_UnbindDragEventTrigger; };
    ::System::Void UnbindDragEventTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_UNBINDDRAGEVENTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_UNBINDDRAGEVENTTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCrossStallDragAreaListener = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCrossStallDragAreaListener { static constexpr ::std::uintptr_t rva = 0xF0C5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCrossStallDragAreaListener"; using Fn = Fn_SetCrossStallDragAreaListener; };
    ::System::Void SetCrossStallDragAreaListener(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETCROSSSTALLDRAGAREALISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SETCROSSSTALLDRAGAREALISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SimulateDragOverSlot = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*, const ::MethodInfo*);
    struct Hook_SimulateDragOverSlot { static constexpr ::std::uintptr_t rva = 0xF0C5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateDragOverSlot"; using Fn = Fn_SimulateDragOverSlot; };
    ::System::Void SimulateDragOverSlot(::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SIMULATEDRAGOVERSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_SIMULATEDRAGOVERSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDragEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnDragEvent { static constexpr ::std::uintptr_t rva = 0xF0C5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDragEvent"; using Fn = Fn_m_OnDragEvent; };
    ::System::Void m_OnDragEvent(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_ONDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_ONDRAGEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MoveInDragPlane = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_MoveInDragPlane { static constexpr ::std::uintptr_t rva = 0xF0C5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveInDragPlane"; using Fn = Fn_m_MoveInDragPlane; };
    ::System::Void m_MoveInDragPlane(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_MOVEINDRAGPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_MOVEINDRAGPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MoveView = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_MoveView { static constexpr ::std::uintptr_t rva = 0xF0C5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveView"; using Fn = Fn_m_MoveView; };
    ::System::Void m_MoveView(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_MOVEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPDRAGGEDCHIMERASLOT_MOVEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopDraggedChimeraSlot) == 0x40, "ChimeraDuelShopDraggedChimeraSlot size mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlot, m_View) == 0x10, "ChimeraDuelShopDraggedChimeraSlot.m_View offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlot, Instance) == 0x18, "ChimeraDuelShopDraggedChimeraSlot.Instance offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlot, m_InStallDragAreaListener) == 0x20, "ChimeraDuelShopDraggedChimeraSlot.m_InStallDragAreaListener offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlot, m_BoundEventTrigger) == 0x28, "ChimeraDuelShopDraggedChimeraSlot.m_BoundEventTrigger offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlot, m_DragAreas) == 0x30, "ChimeraDuelShopDraggedChimeraSlot.m_DragAreas offset mismatch");
static_assert(offsetof(ChimeraDuelShopDraggedChimeraSlot, m_WasInStallDragArea) == 0x38, "ChimeraDuelShopDraggedChimeraSlot.m_WasInStallDragArea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
