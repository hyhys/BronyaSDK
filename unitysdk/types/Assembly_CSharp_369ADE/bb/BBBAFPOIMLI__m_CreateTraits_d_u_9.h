#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_CTOR_OFFSET UNITYSDK_OFFSET(0x17963300)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179633E0)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17963640)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x17963440)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x17963540)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17964480)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17964490)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x179644E0)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x179644F0)
#define BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x17964570)

namespace offsets {
struct BBBAFPOIMLI__m_CreateTraits_d_u_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67990u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_role = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x20u;
    static constexpr ::std::size_t kField_role = 0x28u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x40u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17963300u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x179633E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x17963640u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x17963440u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x17963540u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current = 0x17964480u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x17964490u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x179644E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator = 0x179644F0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x17964570u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBBAFPOIMLI__m_CreateTraits_d_u_9_TypeDefinitionIndex = 67990u;
#pragma pack(push, 1)
class BBBAFPOIMLI__m_CreateTraits_d_u_9 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap3; // 0x10
    ::RPG::Client::GridFightRole* u_u_3_u_role; // 0x18
    ::Il2CppArray<::System::UInt32>* u_u_7_u_wrap1; // 0x20
    ::RPG::Client::GridFightRole* role; // 0x28
    ::Il2CppObject* u_u_7_u_wrap4; // 0x30
    ::BBBAFPOIMLI* u_u_4_u_this; // 0x38
    ::RPG::Client::GridFightTrait* u_u_2_u_current; // 0x40
    ::System::Int32 u_u_7_u_wrap2; // 0x48
    ::System::Int32 u_u_l_u_initialThreadId; // 0x4C
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17963300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x179633E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x17963640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x17963440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x17963540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current = ::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current { static constexpr ::std::uintptr_t rva = 0x17964480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.GridFightTrait>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current; };
    ::RPG::Client::GridFightTrait* System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTrait* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrait*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x17964490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x179644E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x179644F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.GridFightTrait>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x17964570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_M_CREATETRAITS_D_U_9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBBAFPOIMLI__m_CreateTraits_d_u_9) == 0x58, "BBBAFPOIMLI__m_CreateTraits_d_u_9 size mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_7_u_wrap3) == 0x10, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_3_u_role) == 0x18, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_3_u_role offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_7_u_wrap1) == 0x20, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, role) == 0x28, "BBBAFPOIMLI__m_CreateTraits_d_u_9.role offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_7_u_wrap4) == 0x30, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_4_u_this) == 0x38, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_4_u_this offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_2_u_current) == 0x40, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_2_u_current offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_7_u_wrap2) == 0x48, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_l_u_initialThreadId) == 0x4C, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(BBBAFPOIMLI__m_CreateTraits_d_u_9, u_u_1_u_state) == 0x50, "BBBAFPOIMLI__m_CreateTraits_d_u_9.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
