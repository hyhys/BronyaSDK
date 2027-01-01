#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_CTOR_OFFSET UNITYSDK_OFFSET(0x1E52E080)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E52E5C0)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E52E780)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1E52E770)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x1E52E670)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_MECHCRAFTCRAFTINGATTRIBUTEVALUEAGGREGATORAREABUFFEFFECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E52EF30)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E52EF40)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E52EF90)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_MECHCRAFTCRAFTINGATTRIBUTEVALUEAGGREGATORAREABUFFEFFECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E52EFA0)
#define JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E52F020)

namespace offsets {
struct JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43378u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__coveredCells_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_piece = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_piece = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E52E080u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E52E5C0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E52E780u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1E52E770u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x1E52E670u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB = 0x1E52EF30u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E52EF40u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E52EF90u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8 = 0x1E52EFA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8 = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E52F020u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22_TypeDefinitionIndex = 43378u;
#pragma pack(push, 1)
class JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22 : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector2Int>* _coveredCells_5_u_2; // 0x10
    ::NKIJFPHFJCO* u_u_3_u_piece; // 0x18
    ::Il2CppObject* u_u_7_u_wrap3; // 0x20
    ::JKHPCAILNPD* u_u_4_u_this; // 0x28
    ::NKIJFPHFJCO* piece; // 0x30
    ::std::uint8_t u_u_7_u_wrap2[0x18]; // 0x38 (opaque: System.Collections.Generic.HashSet<NKIJFPHFJCO>)
    ::AGDBDNGEKFP* u_u_2_u_current; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::Int32 u_u_l_u_initialThreadId; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E52E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E52E5C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E52E780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1E52E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x1E52E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB = ::AGDBDNGEKFP* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB { static constexpr ::std::uintptr_t rva = 0x1E52EF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.MechCraft.MechCraftCraftingAttributeValueAggregatorAreaBuffEffect>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB; };
    ::AGDBDNGEKFP* System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_MECHCRAFTCRAFTINGATTRIBUTEVALUEAGGREGATORAREABUFFEFFECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGDBDNGEKFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_MECHCRAFTCRAFTINGATTRIBUTEVALUEAGGREGATORAREABUFFEFFECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AGDBDNGEKFP* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_6DBB06EB() {
        return ::unitysdk::invoke_virtual<::AGDBDNGEKFP*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E52EF40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E52EF90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8 { static constexpr ::std::uintptr_t rva = 0x1E52EFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.MechCraft.MechCraftCraftingAttributeValueAggregatorAreaBuffEffect>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_MECHCRAFTCRAFTINGATTRIBUTEVALUEAGGREGATORAREABUFFEFFECT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_MECHCRAFTCRAFTINGATTRIBUTEVALUEAGGREGATORAREABUFFEFFECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftCraftingAttributeValueAggregato_17296BF8() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E52F020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_FINDAREABUFFEFFECTSTHATCANAFFECTPIECE_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22) == 0x60, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22 size mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, _coveredCells_5_u_2) == 0x10, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22._coveredCells_5_u_2 offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_3_u_piece) == 0x18, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_3_u_piece offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_7_u_wrap3) == 0x20, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_4_u_this) == 0x28, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_4_u_this offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, piece) == 0x30, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.piece offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_7_u_wrap2) == 0x38, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_2_u_current) == 0x50, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_2_u_current offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_1_u_state) == 0x58, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_1_u_state offset mismatch");
static_assert(offsetof(JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22, u_u_l_u_initialThreadId) == 0x5C, "JKHPCAILNPD__u_u_FindAreaBuffEffectsThatCanAffectPiece_d_u_22.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
