#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveEdgePoint.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveEdgePointSetting.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveMoveDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveMovementBlockReason.h"

#define RPG_CLIENT_CURVEMOVEMENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE91650)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_MMKEDDICDHK_OFFSET UNITYSDK_OFFSET(0xDE8CF10)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_MKHBFHBPFPE_OFFSET UNITYSDK_OFFSET(0xDE8CFD0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDE8D340)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_MJLNIAKBHOA_OFFSET UNITYSDK_OFFSET(0xDE8E960)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0xDE8EC10)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_EBLMEKGAKAD_OFFSET UNITYSDK_OFFSET(0xDE8ED90)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDE8EEC0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_EBIIHOEPEAA_OFFSET UNITYSDK_OFFSET(0xDE8F590)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_PKKDPNDKOPL_OFFSET UNITYSDK_OFFSET(0xDE8F1E0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_DGDMEFEIHJH_OFFSET UNITYSDK_OFFSET(0xDE8EE10)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_DDNHPLDMKJN_OFFSET UNITYSDK_OFFSET(0xDE8FC20)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_DBCHOEEAGIH_OFFSET UNITYSDK_OFFSET(0xDE90540)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_LEFIINAHKPK_OFFSET UNITYSDK_OFFSET(0xDE8D920)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_AOFBAOAHNJO_OFFSET UNITYSDK_OFFSET(0xDE91140)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_NDONIKODAJD_OFFSET UNITYSDK_OFFSET(0xDE8F2E0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_MJLNIAKBHOA_OFFSET_2 UNITYSDK_OFFSET(0xDE8D880)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_PKMMIBCCKOI_OFFSET UNITYSDK_OFFSET(0xDE8E3A0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_DAFJBLOGBFH_OFFSET UNITYSDK_OFFSET(0xDE8E770)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_CLIHPCBPJCJ_OFFSET UNITYSDK_OFFSET(0xDE911E0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xDE91370)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xDE91380)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xDE91390)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0xDE913A0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MOVABLEOBJECT_OFFSET UNITYSDK_OFFSET(0xDE913B0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_MOVABLEOBJECT_OFFSET UNITYSDK_OFFSET(0xDE913C0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ENTITYREF_OFFSET UNITYSDK_OFFSET(0xDE913D0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0xDE913E0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISMOVING_OFFSET UNITYSDK_OFFSET(0xDE91440)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISARRIVED_OFFSET UNITYSDK_OFFSET(0xDE91450)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISTRANSITION_OFFSET UNITYSDK_OFFSET(0xDE8D290)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xDE91460)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xDE91470)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_FROMPOINT_OFFSET UNITYSDK_OFFSET(0xDE91480)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_TOPOINT_OFFSET UNITYSDK_OFFSET(0xDE91490)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xDE914A0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_LOCSTATUS_OFFSET UNITYSDK_OFFSET(0xDE914B0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE91A90)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_MOONJAJDCJN_OFFSET UNITYSDK_OFFSET(0xDE91CF0)
#define RPG_CLIENT_CURVEMOVEMENTHANDLER_NLIFCHJNGGK_OFFSET UNITYSDK_OFFSET(0xDE91E60)

namespace RPG::Client {
namespace offsets {
struct CurveMovementHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71695u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Manager_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Graph_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MovableObject_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__testMoveDistance = 0x28u;
    static constexpr ::std::size_t kField__percent = 0x2Cu;
    static constexpr ::std::size_t kField__fromPoint = 0x30u;
    static constexpr ::std::size_t kField__toPoint = 0x40u;
    static constexpr ::std::size_t kField__isMoving = 0x50u;
    static constexpr ::std::size_t kField__isStarted = 0x51u;
    static constexpr ::std::size_t kField__isArrived = 0x52u;
    static constexpr ::std::size_t kField__speed = 0x54u;
    static constexpr ::std::size_t kField__totalMoveDistance = 0x58u;
    static constexpr ::std::size_t kField__direction = 0x5Cu;
    static constexpr ::std::size_t kField__onEnd = 0x60u;
    static constexpr ::std::size_t kField__onStop = 0x68u;
    static constexpr ::std::size_t kField__entity = 0x70u;
    static constexpr ::std::size_t kField__movementManager = 0x78u;
    static constexpr ::std::size_t kField__curveMovableTriggerRegion = 0x80u;
    static constexpr ::std::size_t kField__isPlayerTriggerAllowMove = 0x88u;
    static constexpr ::std::size_t kField__curveMovableAllowTriggerRegion = 0x90u;
    static constexpr ::std::size_t kField__curveMovableDisallowTriggerRegion = 0x98u;
    static constexpr ::std::size_t kField__blockReason = 0xA0u;
    static constexpr ::std::size_t kField__isIdle = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE91650u;
    static constexpr ::std::uintptr_t kRva_MMKEDDICDHK = 0xDE8CF10u;
    static constexpr ::std::uintptr_t kRva_MKHBFHBPFPE = 0xDE8CFD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDE8D340u;
    static constexpr ::std::uintptr_t kRva_MJLNIAKBHOA = 0xDE8E960u;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0xDE8EC10u;
    static constexpr ::std::uintptr_t kRva_EBLMEKGAKAD = 0xDE8ED90u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDE8EEC0u;
    static constexpr ::std::uintptr_t kRva_EBIIHOEPEAA = 0xDE8F590u;
    static constexpr ::std::uintptr_t kRva_PKKDPNDKOPL = 0xDE8F1E0u;
    static constexpr ::std::uintptr_t kRva_DGDMEFEIHJH = 0xDE8EE10u;
    static constexpr ::std::uintptr_t kRva_DDNHPLDMKJN = 0xDE8FC20u;
    static constexpr ::std::uintptr_t kRva_DBCHOEEAGIH = 0xDE90540u;
    static constexpr ::std::uintptr_t kRva_LEFIINAHKPK = 0xDE8D920u;
    static constexpr ::std::uintptr_t kRva_AOFBAOAHNJO = 0xDE91140u;
    static constexpr ::std::uintptr_t kRva_NDONIKODAJD = 0xDE8F2E0u;
    static constexpr ::std::uintptr_t kRva_MJLNIAKBHOA_2 = 0xDE8D880u;
    static constexpr ::std::uintptr_t kRva_PKMMIBCCKOI = 0xDE8E3A0u;
    static constexpr ::std::uintptr_t kRva_DAFJBLOGBFH = 0xDE8E770u;
    static constexpr ::std::uintptr_t kRva_CLIHPCBPJCJ = 0xDE911E0u;
    static constexpr ::std::uintptr_t kRva_get_Manager = 0xDE91370u;
    static constexpr ::std::uintptr_t kRva_set_Manager = 0xDE91380u;
    static constexpr ::std::uintptr_t kRva_get_Graph = 0xDE91390u;
    static constexpr ::std::uintptr_t kRva_set_Graph = 0xDE913A0u;
    static constexpr ::std::uintptr_t kRva_get_MovableObject = 0xDE913B0u;
    static constexpr ::std::uintptr_t kRva_set_MovableObject = 0xDE913C0u;
    static constexpr ::std::uintptr_t kRva_get_EntityRef = 0xDE913D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBlocked = 0xDE913E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMoving = 0xDE91440u;
    static constexpr ::std::uintptr_t kRva_get_IsArrived = 0xDE91450u;
    static constexpr ::std::uintptr_t kRva_get_IsTransition = 0xDE8D290u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xDE91460u;
    static constexpr ::std::uintptr_t kRva_get_Percent = 0xDE91470u;
    static constexpr ::std::uintptr_t kRva_get_FromPoint = 0xDE91480u;
    static constexpr ::std::uintptr_t kRva_get_ToPoint = 0xDE91490u;
    static constexpr ::std::uintptr_t kRva_get_MoveDirection = 0xDE914A0u;
    static constexpr ::std::uintptr_t kRva_get_LocStatus = 0xDE914B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE91A90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MOONJAJDCJN = 0xDE91CF0u;
    static constexpr ::std::uintptr_t kRva_NLIFCHJNGGK = 0xDE91E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveMovementHandler_TypeDefinitionIndex = 71695u;
#pragma pack(push, 1)
class CurveMovementHandler : public ::Il2CppObject {
public:
    ::RPG::Client::MonoCurveMovementManager* m_Manager_k_u_BackingField; // 0x10
    ::RPG::Client::MonoCurveUndirectedGraph* m_Graph_k_u_BackingField; // 0x18
    ::RPG::Client::MonoCurveMovementObject* m_MovableObject_k_u_BackingField; // 0x20
    ::System::Single _testMoveDistance; // 0x28
    ::System::Single _percent; // 0x2C
    ::RPG::Client::CurveEdgePoint _fromPoint; // 0x30
    ::RPG::Client::CurveEdgePoint _toPoint; // 0x40
    ::System::Boolean _isMoving; // 0x50
    ::System::Boolean _isStarted; // 0x51
    ::System::Boolean _isArrived; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::System::Single _speed; // 0x54
    ::System::Single _totalMoveDistance; // 0x58
    ::RPG::Client::ECurveMoveDirection _direction; // 0x5C
    ::Il2CppObject* _onEnd; // 0x60
    ::Il2CppObject* _onStop; // 0x68
    ::RPG::GameCore::GameEntity* _entity; // 0x70
    ::RPG::Client::MonoCurveMovementManager* _movementManager; // 0x78
    ::RPG::Client::MonoCurveMovableTriggerRegion* _curveMovableTriggerRegion; // 0x80
    ::System::Boolean _isPlayerTriggerAllowMove; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::RPG::Client::MonoCurveMovablePlayerTriggerRegion* _curveMovableAllowTriggerRegion; // 0x90
    ::RPG::Client::MonoCurveMovablePlayerTriggerRegion* _curveMovableDisallowTriggerRegion; // 0x98
    ::RPG::Client::ECurveMovementBlockReason _blockReason; // 0xA0
    ::System::Boolean _isIdle; // 0xA4
    ::std::uint8_t _tail_pad_0xA5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementManager*, ::RPG::Client::MonoCurveUndirectedGraph*, ::RPG::Client::MonoCurveMovementObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE91650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoCurveMovementManager* a1, ::RPG::Client::MonoCurveUndirectedGraph* a2, ::RPG::Client::MonoCurveMovementObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementManager*, ::RPG::Client::MonoCurveUndirectedGraph*, ::RPG::Client::MonoCurveMovementObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MMKEDDICDHK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MMKEDDICDHK { static constexpr ::std::uintptr_t rva = 0xDE8CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKEDDICDHK"; using Fn = Fn_MMKEDDICDHK; };
    ::System::Boolean MMKEDDICDHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_MMKEDDICDHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_MMKEDDICDHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKHBFHBPFPE = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*);
    struct Hook_MKHBFHBPFPE { static constexpr ::std::uintptr_t rva = 0xDE8CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHBFHBPFPE"; using Fn = Fn_MKHBFHBPFPE; };
    ::System::Boolean MKHBFHBPFPE(::System::String* a1, ::RPG::Client::ECurveEdgePoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_MKHBFHBPFPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_MKHBFHBPFPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementManager*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDE8D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::MonoCurveMovementManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJLNIAKBHOA = ::System::Void (*)(void*, ::RPG::Client::CurveEdgePointSetting, ::RPG::Client::CurveEdgePointSetting, ::System::Single, const ::MethodInfo*);
    struct Hook_MJLNIAKBHOA { static constexpr ::std::uintptr_t rva = 0xDE8E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLNIAKBHOA"; using Fn = Fn_MJLNIAKBHOA; };
    ::System::Void MJLNIAKBHOA(::RPG::Client::CurveEdgePointSetting a1, ::RPG::Client::CurveEdgePointSetting a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_MJLNIAKBHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveEdgePointSetting, ::RPG::Client::CurveEdgePointSetting, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_MJLNIAKBHOA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, ::RPG::Client::ECurveMoveDirection, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0xDE8EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(::RPG::Client::ECurveMoveDirection a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveMoveDirection, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_LPFBANCOMPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBLMEKGAKAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBLMEKGAKAD { static constexpr ::std::uintptr_t rva = 0xDE8ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLMEKGAKAD"; using Fn = Fn_EBLMEKGAKAD; };
    ::System::Void EBLMEKGAKAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_EBLMEKGAKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_EBLMEKGAKAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDE8EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBIIHOEPEAA = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_EBIIHOEPEAA { static constexpr ::std::uintptr_t rva = 0xDE8F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIIHOEPEAA"; using Fn = Fn_EBIIHOEPEAA; };
    ::System::Void EBIIHOEPEAA(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_EBIIHOEPEAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_EBIIHOEPEAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKKDPNDKOPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKKDPNDKOPL { static constexpr ::std::uintptr_t rva = 0xDE8F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKKDPNDKOPL"; using Fn = Fn_PKKDPNDKOPL; };
    ::System::Void PKKDPNDKOPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_PKKDPNDKOPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_PKKDPNDKOPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGDMEFEIHJH = ::System::Single (*)(void*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*);
    struct Hook_DGDMEFEIHJH { static constexpr ::std::uintptr_t rva = 0xDE8EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDMEFEIHJH"; using Fn = Fn_DGDMEFEIHJH; };
    ::System::Single DGDMEFEIHJH(::RPG::Client::ECurveMoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_DGDMEFEIHJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_DGDMEFEIHJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDNHPLDMKJN = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_DDNHPLDMKJN { static constexpr ::std::uintptr_t rva = 0xDE8FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDNHPLDMKJN"; using Fn = Fn_DDNHPLDMKJN; };
    ::System::Boolean DDNHPLDMKJN(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_DDNHPLDMKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_DDNHPLDMKJN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBCHOEEAGIH = ::RPG::Client::CurveEdgePoint (*)(void*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*);
    struct Hook_DBCHOEEAGIH { static constexpr ::std::uintptr_t rva = 0xDE90540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCHOEEAGIH"; using Fn = Fn_DBCHOEEAGIH; };
    ::RPG::Client::CurveEdgePoint DBCHOEEAGIH(::RPG::Client::ECurveMoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_DBCHOEEAGIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(void*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_DBCHOEEAGIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEFIINAHKPK = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LEFIINAHKPK { static constexpr ::std::uintptr_t rva = 0xDE8D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFIINAHKPK"; using Fn = Fn_LEFIINAHKPK; };
    ::System::Boolean LEFIINAHKPK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_LEFIINAHKPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_LEFIINAHKPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOFBAOAHNJO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AOFBAOAHNJO { static constexpr ::std::uintptr_t rva = 0xDE91140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFBAOAHNJO"; using Fn = Fn_AOFBAOAHNJO; };
    ::System::Void AOFBAOAHNJO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_AOFBAOAHNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_AOFBAOAHNJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDONIKODAJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDONIKODAJD { static constexpr ::std::uintptr_t rva = 0xDE8F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDONIKODAJD"; using Fn = Fn_NDONIKODAJD; };
    ::System::Void NDONIKODAJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_NDONIKODAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_NDONIKODAJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJLNIAKBHOA_2 = ::System::Void (*)(void*, ::RPG::Client::CurveUndirectedEdge*, ::RPG::Client::ECurveEdgePoint, ::RPG::Client::CurveUndirectedEdge*, ::RPG::Client::ECurveEdgePoint, ::System::Single, const ::MethodInfo*);
    struct Hook_MJLNIAKBHOA_2 { static constexpr ::std::uintptr_t rva = 0xDE8D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLNIAKBHOA"; using Fn = Fn_MJLNIAKBHOA_2; };
    ::System::Void MJLNIAKBHOA_2(::RPG::Client::CurveUndirectedEdge* a1, ::RPG::Client::ECurveEdgePoint a2, ::RPG::Client::CurveUndirectedEdge* a3, ::RPG::Client::ECurveEdgePoint a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_MJLNIAKBHOA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveUndirectedEdge*, ::RPG::Client::ECurveEdgePoint, ::RPG::Client::CurveUndirectedEdge*, ::RPG::Client::ECurveEdgePoint, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_MJLNIAKBHOA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PKMMIBCCKOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKMMIBCCKOI { static constexpr ::std::uintptr_t rva = 0xDE8E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMMIBCCKOI"; using Fn = Fn_PKMMIBCCKOI; };
    ::System::Void PKMMIBCCKOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_PKMMIBCCKOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_PKMMIBCCKOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAFJBLOGBFH = ::System::Boolean (*)(void*, ::RPG::Client::CurveEdgePointSetting*, const ::MethodInfo*);
    struct Hook_DAFJBLOGBFH { static constexpr ::std::uintptr_t rva = 0xDE8E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFJBLOGBFH"; using Fn = Fn_DAFJBLOGBFH; };
    ::System::Boolean DAFJBLOGBFH(::RPG::Client::CurveEdgePointSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_DAFJBLOGBFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveEdgePointSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_DAFJBLOGBFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLIHPCBPJCJ = ::System::Boolean (*)(void*, ::RPG::Client::CurveEdgePoint, const ::MethodInfo*);
    struct Hook_CLIHPCBPJCJ { static constexpr ::std::uintptr_t rva = 0xDE911E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIHPCBPJCJ"; using Fn = Fn_CLIHPCBPJCJ; };
    ::System::Boolean CLIHPCBPJCJ(::RPG::Client::CurveEdgePoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_CLIHPCBPJCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_CLIHPCBPJCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Manager = ::RPG::Client::MonoCurveMovementManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Manager { static constexpr ::std::uintptr_t rva = 0xDE91370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Manager"; using Fn = Fn_get_Manager; };
    ::RPG::Client::MonoCurveMovementManager* get_Manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoCurveMovementManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Manager = ::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementManager*, const ::MethodInfo*);
    struct Hook_set_Manager { static constexpr ::std::uintptr_t rva = 0xDE91380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Manager"; using Fn = Fn_set_Manager; };
    ::System::Void set_Manager(::RPG::Client::MonoCurveMovementManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_MANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_MANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Graph = ::RPG::Client::MonoCurveUndirectedGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graph { static constexpr ::std::uintptr_t rva = 0xDE91390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graph"; using Fn = Fn_get_Graph; };
    ::RPG::Client::MonoCurveUndirectedGraph* get_Graph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_GRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoCurveUndirectedGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_GRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Graph = ::System::Void (*)(void*, ::RPG::Client::MonoCurveUndirectedGraph*, const ::MethodInfo*);
    struct Hook_set_Graph { static constexpr ::std::uintptr_t rva = 0xDE913A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Graph"; using Fn = Fn_set_Graph; };
    ::System::Void set_Graph(::RPG::Client::MonoCurveUndirectedGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_GRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveUndirectedGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_GRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MovableObject = ::RPG::Client::MonoCurveMovementObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MovableObject { static constexpr ::std::uintptr_t rva = 0xDE913B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MovableObject"; using Fn = Fn_get_MovableObject; };
    ::RPG::Client::MonoCurveMovementObject* get_MovableObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MOVABLEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoCurveMovementObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MOVABLEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MovableObject = ::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementObject*, const ::MethodInfo*);
    struct Hook_set_MovableObject { static constexpr ::std::uintptr_t rva = 0xDE913C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MovableObject"; using Fn = Fn_set_MovableObject; };
    ::System::Void set_MovableObject(::RPG::Client::MonoCurveMovementObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_MOVABLEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_SET_MOVABLEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRef { static constexpr ::std::uintptr_t rva = 0xDE913D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRef"; using Fn = Fn_get_EntityRef; };
    ::RPG::GameCore::GameEntity* get_EntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlocked { static constexpr ::std::uintptr_t rva = 0xDE913E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlocked"; using Fn = Fn_get_IsBlocked; };
    ::System::Boolean get_IsBlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISBLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoving { static constexpr ::std::uintptr_t rva = 0xDE91440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoving"; using Fn = Fn_get_IsMoving; };
    ::System::Boolean get_IsMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsArrived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsArrived { static constexpr ::std::uintptr_t rva = 0xDE91450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsArrived"; using Fn = Fn_get_IsArrived; };
    ::System::Boolean get_IsArrived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISARRIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISARRIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTransition { static constexpr ::std::uintptr_t rva = 0xDE8D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTransition"; using Fn = Fn_get_IsTransition; };
    ::System::Boolean get_IsTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_ISTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xDE91460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Percent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percent { static constexpr ::std::uintptr_t rva = 0xDE91470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percent"; using Fn = Fn_get_Percent; };
    ::System::Single get_Percent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_PERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_PERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromPoint = ::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromPoint { static constexpr ::std::uintptr_t rva = 0xDE91480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromPoint"; using Fn = Fn_get_FromPoint; };
    ::RPG::Client::CurveEdgePoint get_FromPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_FROMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_FROMPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToPoint = ::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToPoint { static constexpr ::std::uintptr_t rva = 0xDE91490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToPoint"; using Fn = Fn_get_ToPoint; };
    ::RPG::Client::CurveEdgePoint get_ToPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_TOPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_TOPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveDirection = ::RPG::Client::ECurveMoveDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveDirection { static constexpr ::std::uintptr_t rva = 0xDE914A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveDirection"; using Fn = Fn_get_MoveDirection; };
    ::RPG::Client::ECurveMoveDirection get_MoveDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MOVEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ECurveMoveDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_MOVEDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocStatus = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocStatus { static constexpr ::std::uintptr_t rva = 0xDE914B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocStatus"; using Fn = Fn_get_LocStatus; };
    ::System::Int32 get_LocStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_LOCSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_GET_LOCSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE91A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MOONJAJDCJN = ::System::Void (*)(void*, ::RPG::GameCore::ECurveObjectLogicState, const ::MethodInfo*);
    struct Hook_MOONJAJDCJN { static constexpr ::std::uintptr_t rva = 0xDE91CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOONJAJDCJN"; using Fn = Fn_MOONJAJDCJN; };
    ::System::Void MOONJAJDCJN(::RPG::GameCore::ECurveObjectLogicState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_MOONJAJDCJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ECurveObjectLogicState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_MOONJAJDCJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLIFCHJNGGK = ::System::Boolean (*)(void*, ::RPG::GameCore::ECurveObjectLogicState, const ::MethodInfo*);
    struct Hook_NLIFCHJNGGK { static constexpr ::std::uintptr_t rva = 0xDE91E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIFCHJNGGK"; using Fn = Fn_NLIFCHJNGGK; };
    ::System::Boolean NLIFCHJNGGK(::RPG::GameCore::ECurveObjectLogicState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEMOVEMENTHANDLER_NLIFCHJNGGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ECurveObjectLogicState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEMOVEMENTHANDLER_NLIFCHJNGGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveMovementHandler) == 0xA8, "CurveMovementHandler size mismatch");
static_assert(offsetof(CurveMovementHandler, m_Manager_k_u_BackingField) == 0x10, "CurveMovementHandler.m_Manager_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveMovementHandler, m_Graph_k_u_BackingField) == 0x18, "CurveMovementHandler.m_Graph_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveMovementHandler, m_MovableObject_k_u_BackingField) == 0x20, "CurveMovementHandler.m_MovableObject_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveMovementHandler, _testMoveDistance) == 0x28, "CurveMovementHandler._testMoveDistance offset mismatch");
static_assert(offsetof(CurveMovementHandler, _percent) == 0x2C, "CurveMovementHandler._percent offset mismatch");
static_assert(offsetof(CurveMovementHandler, _fromPoint) == 0x30, "CurveMovementHandler._fromPoint offset mismatch");
static_assert(offsetof(CurveMovementHandler, _toPoint) == 0x40, "CurveMovementHandler._toPoint offset mismatch");
static_assert(offsetof(CurveMovementHandler, _isMoving) == 0x50, "CurveMovementHandler._isMoving offset mismatch");
static_assert(offsetof(CurveMovementHandler, _isStarted) == 0x51, "CurveMovementHandler._isStarted offset mismatch");
static_assert(offsetof(CurveMovementHandler, _isArrived) == 0x52, "CurveMovementHandler._isArrived offset mismatch");
static_assert(offsetof(CurveMovementHandler, _speed) == 0x54, "CurveMovementHandler._speed offset mismatch");
static_assert(offsetof(CurveMovementHandler, _totalMoveDistance) == 0x58, "CurveMovementHandler._totalMoveDistance offset mismatch");
static_assert(offsetof(CurveMovementHandler, _direction) == 0x5C, "CurveMovementHandler._direction offset mismatch");
static_assert(offsetof(CurveMovementHandler, _onEnd) == 0x60, "CurveMovementHandler._onEnd offset mismatch");
static_assert(offsetof(CurveMovementHandler, _onStop) == 0x68, "CurveMovementHandler._onStop offset mismatch");
static_assert(offsetof(CurveMovementHandler, _entity) == 0x70, "CurveMovementHandler._entity offset mismatch");
static_assert(offsetof(CurveMovementHandler, _movementManager) == 0x78, "CurveMovementHandler._movementManager offset mismatch");
static_assert(offsetof(CurveMovementHandler, _curveMovableTriggerRegion) == 0x80, "CurveMovementHandler._curveMovableTriggerRegion offset mismatch");
static_assert(offsetof(CurveMovementHandler, _isPlayerTriggerAllowMove) == 0x88, "CurveMovementHandler._isPlayerTriggerAllowMove offset mismatch");
static_assert(offsetof(CurveMovementHandler, _curveMovableAllowTriggerRegion) == 0x90, "CurveMovementHandler._curveMovableAllowTriggerRegion offset mismatch");
static_assert(offsetof(CurveMovementHandler, _curveMovableDisallowTriggerRegion) == 0x98, "CurveMovementHandler._curveMovableDisallowTriggerRegion offset mismatch");
static_assert(offsetof(CurveMovementHandler, _blockReason) == 0xA0, "CurveMovementHandler._blockReason offset mismatch");
static_assert(offsetof(CurveMovementHandler, _isIdle) == 0xA4, "CurveMovementHandler._isIdle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
