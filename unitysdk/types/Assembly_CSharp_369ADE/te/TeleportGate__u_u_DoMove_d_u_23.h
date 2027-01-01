#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D81B0)
#define RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1D8BD0)
#define RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1D8BF0)
#define RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF1DA890)
#define RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF1DA8A0)
#define RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF1DA8F0)

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGate__u_u_DoMove_d_u_23_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83566u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__targetGate_5_u_5 = 0x10u;
    static constexpr ::std::size_t kField__pMonoEffectManager_5_u_9 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField__proxyObjectTrans_5_u_8 = 0x30u;
    static constexpr ::std::size_t kField__adventurePhase_5_u_11 = 0x38u;
    static constexpr ::std::size_t kField__totalDistance_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__curDistance_5_u_3 = 0x44u;
    static constexpr ::std::size_t kField__distance_5_u_10 = 0x48u;
    static constexpr ::std::size_t kField__curPosition_5_u_7 = 0x4Cu;
    static constexpr ::std::size_t kField__t_5_u_4 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::size_t kField__stepTargetPosition_5_u_6 = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D81B0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF1D8BD0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF1D8BF0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xF1DA890u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF1DA8A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF1DA8F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGate__u_u_DoMove_d_u_23_TypeDefinitionIndex = 83566u;
#pragma pack(push, 1)
class TeleportGate__u_u_DoMove_d_u_23 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::TeleportGate* _targetGate_5_u_5; // 0x10
    ::RPG::Client::MonoEffectManager* _pMonoEffectManager_5_u_9; // 0x18
    ::Il2CppObject* u_u_2_u_current; // 0x20
    ::RPG::Client::Prop::TeleportGate* u_u_4_u_this; // 0x28
    ::UnityEngine::Transform* _proxyObjectTrans_5_u_8; // 0x30
    ::RPG::Client::AdventurePhase* _adventurePhase_5_u_11; // 0x38
    ::System::Single _totalDistance_5_u_2; // 0x40
    ::System::Single _curDistance_5_u_3; // 0x44
    ::System::Single _distance_5_u_10; // 0x48
    ::UnityEngine::Vector3 _curPosition_5_u_7; // 0x4C
    ::System::Single _t_5_u_4; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
    ::UnityEngine::Vector3 _stepTargetPosition_5_u_6; // 0x60
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF1D8BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF1D8BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF1DA890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF1DA8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF1DA8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATE_U_U_DOMOVE_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGate__u_u_DoMove_d_u_23) == 0x70, "TeleportGate__u_u_DoMove_d_u_23 size mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _targetGate_5_u_5) == 0x10, "TeleportGate__u_u_DoMove_d_u_23._targetGate_5_u_5 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _pMonoEffectManager_5_u_9) == 0x18, "TeleportGate__u_u_DoMove_d_u_23._pMonoEffectManager_5_u_9 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, u_u_2_u_current) == 0x20, "TeleportGate__u_u_DoMove_d_u_23.u_u_2_u_current offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, u_u_4_u_this) == 0x28, "TeleportGate__u_u_DoMove_d_u_23.u_u_4_u_this offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _proxyObjectTrans_5_u_8) == 0x30, "TeleportGate__u_u_DoMove_d_u_23._proxyObjectTrans_5_u_8 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _adventurePhase_5_u_11) == 0x38, "TeleportGate__u_u_DoMove_d_u_23._adventurePhase_5_u_11 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _totalDistance_5_u_2) == 0x40, "TeleportGate__u_u_DoMove_d_u_23._totalDistance_5_u_2 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _curDistance_5_u_3) == 0x44, "TeleportGate__u_u_DoMove_d_u_23._curDistance_5_u_3 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _distance_5_u_10) == 0x48, "TeleportGate__u_u_DoMove_d_u_23._distance_5_u_10 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _curPosition_5_u_7) == 0x4C, "TeleportGate__u_u_DoMove_d_u_23._curPosition_5_u_7 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _t_5_u_4) == 0x58, "TeleportGate__u_u_DoMove_d_u_23._t_5_u_4 offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, u_u_1_u_state) == 0x5C, "TeleportGate__u_u_DoMove_d_u_23.u_u_1_u_state offset mismatch");
static_assert(offsetof(TeleportGate__u_u_DoMove_d_u_23, _stepTargetPosition_5_u_6) == 0x60, "TeleportGate__u_u_DoMove_d_u_23._stepTargetPosition_5_u_6 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
