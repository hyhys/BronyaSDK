#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_CTOR_OFFSET UNITYSDK_OFFSET(0xF130440)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF130A00)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF130A10)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF131240)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF131250)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF1312A0)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83311u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_forceTime = 0x20u;
    static constexpr ::std::size_t kField__closeWait_5_u_8 = 0x28u;
    static constexpr ::std::size_t kField__st_5_u_6 = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x30u;
    static constexpr ::std::size_t kField__fElapsedTimeInSec_5_u_9 = 0x34u;
    static constexpr ::std::size_t kField__childRotate_5_u_5 = 0x38u;
    static constexpr ::std::size_t kField__totalTime_5_u_4 = 0x3Cu;
    static constexpr ::std::size_t kField__sgn_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__clock_5_u_7 = 0x44u;
    static constexpr ::std::size_t kField__rotDeg_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_nowDegree = 0x4Cu;
    static constexpr ::std::size_t kField_cnt = 0x50u;
    static constexpr ::std::size_t kField_targetDegree = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF130440u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF130A00u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF130A10u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xF131240u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF131250u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF1312A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10_TypeDefinitionIndex = 83311u;
#pragma pack(push, 1)
class LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::LaserTurnablePuzzleRing* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::std::uint8_t forceTime[0x8]; // 0x20 (opaque: System.Nullable<System.Single>)
    ::System::Single _closeWait_5_u_8; // 0x28
    ::System::Single _st_5_u_6; // 0x2C
    ::System::Int32 u_u_1_u_state; // 0x30
    ::System::Single _fElapsedTimeInSec_5_u_9; // 0x34
    ::System::Boolean _childRotate_5_u_5; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single _totalTime_5_u_4; // 0x3C
    ::System::Int32 _sgn_5_u_2; // 0x40
    ::System::Single _clock_5_u_7; // 0x44
    ::System::Int32 _rotDeg_5_u_3; // 0x48
    ::System::Int32 nowDegree; // 0x4C
    ::System::Int32 cnt; // 0x50
    ::System::Int32 targetDegree; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF130440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF130A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF130A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF131240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF131250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF1312A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_M_DOROTATEACTION_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10) == 0x58, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10 size mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, u_u_4_u_this) == 0x10, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.u_u_4_u_this offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, u_u_2_u_current) == 0x18, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.u_u_2_u_current offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, forceTime) == 0x20, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.forceTime offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _closeWait_5_u_8) == 0x28, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._closeWait_5_u_8 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _st_5_u_6) == 0x2C, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._st_5_u_6 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, u_u_1_u_state) == 0x30, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.u_u_1_u_state offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _fElapsedTimeInSec_5_u_9) == 0x34, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._fElapsedTimeInSec_5_u_9 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _childRotate_5_u_5) == 0x38, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._childRotate_5_u_5 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _totalTime_5_u_4) == 0x3C, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._totalTime_5_u_4 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _sgn_5_u_2) == 0x40, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._sgn_5_u_2 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _clock_5_u_7) == 0x44, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._clock_5_u_7 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, _rotDeg_5_u_3) == 0x48, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10._rotDeg_5_u_3 offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, nowDegree) == 0x4C, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.nowDegree offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, cnt) == 0x50, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.cnt offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10, targetDegree) == 0x54, "LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10.targetDegree offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
