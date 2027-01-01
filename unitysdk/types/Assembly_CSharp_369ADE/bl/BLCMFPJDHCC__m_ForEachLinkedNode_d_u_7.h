#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"

#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD4140)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAD4240)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCAD4260)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xCAD4250)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPGTOOLS_OCTREE_GENERATION_OCTREENODEPTR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCAD4510)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCAD4520)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCAD4570)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPGTOOLS_OCTREE_GENERATION_OCTREENODEPTR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCAD45C0)
#define BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCAD4640)

namespace offsets {
struct BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50803u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_node = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x40u;
    static constexpr ::std::size_t kField_u_u_3_u_node = 0x50u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x60u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD4140u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCAD4240u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCAD4260u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xCAD4250u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current = 0xCAD4510u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCAD4520u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCAD4570u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator = 0xCAD45C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCAD4640u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7_TypeDefinitionIndex = 50803u;
#pragma pack(push, 1)
class BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7 : public ::Il2CppObject {
public:
    ::FKDIDBGBGMF node; // 0x10
    ::BLCMFPJDHCC* u_u_4_u_this; // 0x20
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x28 (opaque: System.Collections.Generic.List<IJLOJGICLOM>)
    ::FKDIDBGBGMF u_u_2_u_current; // 0x40
    ::FKDIDBGBGMF u_u_3_u_node; // 0x50
    ::System::Int32 u_u_l_u_initialThreadId; // 0x60
    ::System::Int32 u_u_1_u_state; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCAD4240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCAD4260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xCAD4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current = ::FKDIDBGBGMF (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCAD4510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPGTools.Octree.Generation.OctreeNodePtr>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current; };
    ::FKDIDBGBGMF System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPGTOOLS_OCTREE_GENERATION_OCTREENODEPTR_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPGTOOLS_OCTREE_GENERATION_OCTREENODEPTR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FKDIDBGBGMF CallVirtual_System_Collections_Generic_IEnumerator_RPGTools_Octree_Generation_OctreeNodePtr_u_get_Current() {
        return ::unitysdk::invoke_virtual<::FKDIDBGBGMF>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCAD4520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCAD4570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCAD45C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPGTools.Octree.Generation.OctreeNodePtr>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPGTOOLS_OCTREE_GENERATION_OCTREENODEPTR_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPGTOOLS_OCTREE_GENERATION_OCTREENODEPTR_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPGTools_Octree_Generation_OctreeNodePtr_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCAD4640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLCMFPJDHCC_M_FOREACHLINKEDNODE_D_U_7_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7) == 0x68, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7 size mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, node) == 0x10, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.node offset mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, u_u_4_u_this) == 0x20, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, u_u_7_u_wrap1) == 0x28, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, u_u_2_u_current) == 0x40, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.u_u_2_u_current offset mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, u_u_3_u_node) == 0x50, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.u_u_3_u_node offset mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, u_u_l_u_initialThreadId) == 0x60, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7, u_u_1_u_state) == 0x64, "BLCMFPJDHCC__m_ForEachLinkedNode_d_u_7.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
