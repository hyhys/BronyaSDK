#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_CTOR_OFFSET UNITYSDK_OFFSET(0x175F5CA0)
#define GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175FDCF0)
#define GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x175FDD10)
#define GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FEA80)
#define GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x175FEA90)
#define GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FEAE0)

namespace offsets {
struct GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62765u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__targetPositions_5_u_5 = 0x10u;
    static constexpr ::std::size_t kField__originPositions_5_u_3 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField__diceToCollect_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField__targetRotations_5_u_6 = 0x38u;
    static constexpr ::std::size_t kField__originRotations_5_u_4 = 0x40u;
    static constexpr ::std::size_t kField_forceRefresh = 0x48u;
    static constexpr ::std::size_t kField__ratio_5_u_7 = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175F5CA0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x175FDCF0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x175FDD10u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x175FEA80u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x175FEA90u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x175FEAE0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38_TypeDefinitionIndex = 62765u;
#pragma pack(push, 1)
class GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38 : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* _targetPositions_5_u_5; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* _originPositions_5_u_3; // 0x18
    ::Il2CppObject* u_u_2_u_current; // 0x20
    ::GPDLKLOEOJG* u_u_4_u_this; // 0x28
    ::Il2CppList<::IFLICGOLBIG*>* _diceToCollect_5_u_2; // 0x30
    ::Il2CppList<::UnityEngine::Quaternion>* _targetRotations_5_u_6; // 0x38
    ::Il2CppList<::UnityEngine::Quaternion>* _originRotations_5_u_4; // 0x40
    ::System::Boolean forceRefresh; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single _ratio_5_u_7; // 0x4C
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175F5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x175FDCF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x175FDD10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x175FEA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x175FEA90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x175FEAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_M_ROLLDICE_COLLECTDICEFORSELECT_D_U_38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38) == 0x58, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38 size mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, _targetPositions_5_u_5) == 0x10, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38._targetPositions_5_u_5 offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, _originPositions_5_u_3) == 0x18, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38._originPositions_5_u_3 offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, u_u_2_u_current) == 0x20, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38.u_u_2_u_current offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, u_u_4_u_this) == 0x28, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38.u_u_4_u_this offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, _diceToCollect_5_u_2) == 0x30, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38._diceToCollect_5_u_2 offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, _targetRotations_5_u_6) == 0x38, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38._targetRotations_5_u_6 offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, _originRotations_5_u_4) == 0x40, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38._originRotations_5_u_4 offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, forceRefresh) == 0x48, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38.forceRefresh offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, _ratio_5_u_7) == 0x4C, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38._ratio_5_u_7 offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38, u_u_1_u_state) == 0x50, "GPDLKLOEOJG__m_RollDice_CollectDiceForSelect_d_u_38.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
