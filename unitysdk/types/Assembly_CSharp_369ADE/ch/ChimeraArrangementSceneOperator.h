#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF09C960)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_GETPOINTEDSLOT_OFFSET UNITYSDK_OFFSET(0xF09BE70)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_MOVEBYDRAG_OFFSET UNITYSDK_OFFSET(0xF09C3E0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_RAISETODRAGPLANE_OFFSET UNITYSDK_OFFSET(0xF09C690)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_SETLAYERASDEFAULTRECURSIVELY_OFFSET UNITYSDK_OFFSET(0xF09C8C0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementSceneOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83098u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaycastHits = 0x10u;
    static constexpr ::std::size_t kField_DragZ = 0x18u;
    static constexpr ::std::size_t kField_RaycastZ = 0x1Cu;
    static constexpr ::std::size_t kField_DragScale = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09C960u;
    static constexpr ::std::uintptr_t kRva_GetPointedSlot = 0xF09BE70u;
    static constexpr ::std::uintptr_t kRva_MoveByDrag = 0xF09C3E0u;
    static constexpr ::std::uintptr_t kRva_RaiseToDragPlane = 0xF09C690u;
    static constexpr ::std::uintptr_t kRva_SetLayerAsDefaultRecursively = 0xF09C8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementSceneOperator_TypeDefinitionIndex = 83098u;
#pragma pack(push, 1)
class ChimeraArrangementSceneOperator : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::RaycastHit>* m_RaycastHits; // 0x10
    ::System::Single DragZ; // 0x18
    ::System::Single RaycastZ; // 0x1C
    ::System::Single DragScale; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPointedSlot = ::RPG::Client::Prop::ChimeraArrangementSlot* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPointedSlot { static constexpr ::std::uintptr_t rva = 0xF09BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointedSlot"; using Fn = Fn_GetPointedSlot; };
    ::RPG::Client::Prop::ChimeraArrangementSlot* GetPointedSlot(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_GETPOINTEDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraArrangementSlot* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_GETPOINTEDSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveByDrag = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MoveByDrag { static constexpr ::std::uintptr_t rva = 0xF09C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveByDrag"; using Fn = Fn_MoveByDrag; };
    ::System::Void MoveByDrag(::RPG::Client::Prop::ChimeraArrangementModelInstance* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_MOVEBYDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_MOVEBYDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RaiseToDragPlane = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, const ::MethodInfo*);
    struct Hook_RaiseToDragPlane { static constexpr ::std::uintptr_t rva = 0xF09C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseToDragPlane"; using Fn = Fn_RaiseToDragPlane; };
    ::System::Void RaiseToDragPlane(::RPG::Client::Prop::ChimeraArrangementModelInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_RAISETODRAGPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_RAISETODRAGPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLayerAsDefaultRecursively = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLayerAsDefaultRecursively { static constexpr ::std::uintptr_t rva = 0xF09C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerAsDefaultRecursively"; using Fn = Fn_SetLayerAsDefaultRecursively; };
    ::System::Void SetLayerAsDefaultRecursively(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_SETLAYERASDEFAULTRECURSIVELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSCENEOPERATOR_SETLAYERASDEFAULTRECURSIVELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementSceneOperator) == 0x28, "ChimeraArrangementSceneOperator size mismatch");
static_assert(offsetof(ChimeraArrangementSceneOperator, m_RaycastHits) == 0x10, "ChimeraArrangementSceneOperator.m_RaycastHits offset mismatch");
static_assert(offsetof(ChimeraArrangementSceneOperator, DragZ) == 0x18, "ChimeraArrangementSceneOperator.DragZ offset mismatch");
static_assert(offsetof(ChimeraArrangementSceneOperator, RaycastZ) == 0x1C, "ChimeraArrangementSceneOperator.RaycastZ offset mismatch");
static_assert(offsetof(ChimeraArrangementSceneOperator, DragScale) == 0x20, "ChimeraArrangementSceneOperator.DragScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
