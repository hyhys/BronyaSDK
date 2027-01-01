#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_CTOR_OFFSET UNITYSDK_OFFSET(0xE5DD2F0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE5DD330)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE5DD340)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE5DD440)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE5DD450)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE5DD4A0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE5DD4B0)
#define RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE5DD530)

namespace RPG::Client {
namespace offsets {
struct GridFightProjection__m_GetAllDummyTrait_d_u_49_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67940u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x28u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5DD2F0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xE5DD330u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xE5DD340u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current = 0xE5DD440u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xE5DD450u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xE5DD4A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator = 0xE5DD4B0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xE5DD530u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightProjection__m_GetAllDummyTrait_d_u_49_TypeDefinitionIndex = 67940u;
#pragma pack(push, 1)
class GridFightProjection__m_GetAllDummyTrait_d_u_49 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightProjection* u_u_4_u_this; // 0x10
    ::RPG::Client::GridFightTrait* u_u_2_u_current; // 0x18
    ::Il2CppArray<::System::UInt32>* u_u_7_u_wrap1; // 0x20
    ::System::Int32 u_u_l_u_initialThreadId; // 0x28
    ::System::Int32 u_u_1_u_state; // 0x2C
    ::System::Int32 u_u_7_u_wrap2; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5DD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xE5DD330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xE5DD340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current = ::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current { static constexpr ::std::uintptr_t rva = 0xE5DD440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.GridFightTrait>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current; };
    ::RPG::Client::GridFightTrait* System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTrait* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrait*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xE5DD450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xE5DD4A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE5DD4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.GridFightTrait>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE5DD530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTION_M_GETALLDUMMYTRAIT_D_U_49_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightProjection__m_GetAllDummyTrait_d_u_49) == 0x38, "GridFightProjection__m_GetAllDummyTrait_d_u_49 size mismatch");
static_assert(offsetof(GridFightProjection__m_GetAllDummyTrait_d_u_49, u_u_4_u_this) == 0x10, "GridFightProjection__m_GetAllDummyTrait_d_u_49.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightProjection__m_GetAllDummyTrait_d_u_49, u_u_2_u_current) == 0x18, "GridFightProjection__m_GetAllDummyTrait_d_u_49.u_u_2_u_current offset mismatch");
static_assert(offsetof(GridFightProjection__m_GetAllDummyTrait_d_u_49, u_u_7_u_wrap1) == 0x20, "GridFightProjection__m_GetAllDummyTrait_d_u_49.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(GridFightProjection__m_GetAllDummyTrait_d_u_49, u_u_l_u_initialThreadId) == 0x28, "GridFightProjection__m_GetAllDummyTrait_d_u_49.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(GridFightProjection__m_GetAllDummyTrait_d_u_49, u_u_1_u_state) == 0x2C, "GridFightProjection__m_GetAllDummyTrait_d_u_49.u_u_1_u_state offset mismatch");
static_assert(offsetof(GridFightProjection__m_GetAllDummyTrait_d_u_49, u_u_7_u_wrap2) == 0x30, "GridFightProjection__m_GetAllDummyTrait_d_u_49.u_u_7_u_wrap2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
