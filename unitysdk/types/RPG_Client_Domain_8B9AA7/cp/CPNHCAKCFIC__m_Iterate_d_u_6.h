#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"

#define CPNHCAKCFIC_M_ITERATE_D_U_6_CTOR_OFFSET UNITYSDK_OFFSET(0x1E511990)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E511E60)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E511E70)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_MECHCRAFTATTRIBUTETYPE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E511F60)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E511F70)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E511FC0)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_MECHCRAFTATTRIBUTETYPE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E512010)
#define CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E512090)

namespace offsets {
struct CPNHCAKCFIC__m_Iterate_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43264u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField__type_5_u_2 = 0x14u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x18u;
    static constexpr ::std::size_t kField_u_u_3_u_includingNone = 0x1Cu;
    static constexpr ::std::size_t kField_includingNone = 0x1Du;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E511990u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E511E60u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E511E70u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current = 0x1E511F60u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E511F70u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E511FC0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator = 0x1E512010u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E512090u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNHCAKCFIC__m_Iterate_d_u_6_TypeDefinitionIndex = 43264u;
#pragma pack(push, 1)
class CPNHCAKCFIC__m_Iterate_d_u_6 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::MechCraftAttributeType u_u_2_u_current; // 0x10
    ::RPG::Client::MechCraft::MechCraftAttributeType _type_5_u_2; // 0x14
    ::System::Int32 u_u_l_u_initialThreadId; // 0x18
    ::System::Boolean u_u_3_u_includingNone; // 0x1C
    ::System::Boolean includingNone; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 u_u_1_u_state; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E511990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E511E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E511E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E511F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.MechCraft.MechCraftAttributeType>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current; };
    ::RPG::Client::MechCraft::MechCraftAttributeType System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_MECHCRAFTATTRIBUTETYPE_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_MECHCRAFTATTRIBUTETYPE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftAttributeType CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_MechCraftAttributeType_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftAttributeType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E511F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E511FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E512010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.MechCraft.MechCraftAttributeType>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_MECHCRAFTATTRIBUTETYPE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_MECHCRAFTATTRIBUTETYPE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_MechCraftAttributeType_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E512090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_M_ITERATE_D_U_6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNHCAKCFIC__m_Iterate_d_u_6) == 0x28, "CPNHCAKCFIC__m_Iterate_d_u_6 size mismatch");
static_assert(offsetof(CPNHCAKCFIC__m_Iterate_d_u_6, u_u_2_u_current) == 0x10, "CPNHCAKCFIC__m_Iterate_d_u_6.u_u_2_u_current offset mismatch");
static_assert(offsetof(CPNHCAKCFIC__m_Iterate_d_u_6, _type_5_u_2) == 0x14, "CPNHCAKCFIC__m_Iterate_d_u_6._type_5_u_2 offset mismatch");
static_assert(offsetof(CPNHCAKCFIC__m_Iterate_d_u_6, u_u_l_u_initialThreadId) == 0x18, "CPNHCAKCFIC__m_Iterate_d_u_6.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(CPNHCAKCFIC__m_Iterate_d_u_6, u_u_3_u_includingNone) == 0x1C, "CPNHCAKCFIC__m_Iterate_d_u_6.u_u_3_u_includingNone offset mismatch");
static_assert(offsetof(CPNHCAKCFIC__m_Iterate_d_u_6, includingNone) == 0x1D, "CPNHCAKCFIC__m_Iterate_d_u_6.includingNone offset mismatch");
static_assert(offsetof(CPNHCAKCFIC__m_Iterate_d_u_6, u_u_1_u_state) == 0x20, "CPNHCAKCFIC__m_Iterate_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
