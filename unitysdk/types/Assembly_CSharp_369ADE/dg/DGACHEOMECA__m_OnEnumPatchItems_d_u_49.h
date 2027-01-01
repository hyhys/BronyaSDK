#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_CTOR_OFFSET UNITYSDK_OFFSET(0xFE35E30)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE39C80)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFE39CA0)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xFE39C90)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_BLOCKHPATCHINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFE3A3A0)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xFE3A3B0)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFE3A400)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_BLOCKHPATCHINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xFE3A410)
#define DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xFE3A490)

namespace offsets {
struct DGACHEOMECA__m_OnEnumPatchItems_d_u_49_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61868u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x18u;
    static constexpr ::std::size_t kField__patchFolder_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x38u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x40u;
    static constexpr ::std::size_t kField__i_5_u_4 = 0x44u;
    static constexpr ::std::size_t kField__count_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE35E30u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xFE39C80u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFE39CA0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xFE39C90u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current = 0xFE3A3A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xFE3A3B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xFE3A400u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator = 0xFE3A410u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xFE3A490u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGACHEOMECA__m_OnEnumPatchItems_d_u_49_TypeDefinitionIndex = 61868u;
#pragma pack(push, 1)
class DGACHEOMECA__m_OnEnumPatchItems_d_u_49 : public ::Il2CppObject {
public:
    ::DGACHEOMECA* u_u_4_u_this; // 0x10
    ::std::uint8_t u_u_7_u_wrap4[0x18]; // 0x18 (opaque: System.Collections.Generic.List<LFCKLPMBGGI>)
    ::System::String* _patchFolder_5_u_2; // 0x30
    ::LFCKLPMBGGI* u_u_2_u_current; // 0x38
    ::System::Int32 u_u_l_u_initialThreadId; // 0x40
    ::System::Int32 _i_5_u_4; // 0x44
    ::System::Int32 _count_5_u_3; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE35E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xFE39C80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFE39CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xFE39C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current = ::LFCKLPMBGGI* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0xFE3A3A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.BlockHPatchInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current; };
    ::LFCKLPMBGGI* System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_BLOCKHPATCHINFO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFCKLPMBGGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_BLOCKHPATCHINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LFCKLPMBGGI* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_BlockHPatchInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::LFCKLPMBGGI*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xFE3A3B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xFE3A400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xFE3A410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.BlockHPatchInfo>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_BLOCKHPATCHINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_BLOCKHPATCHINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_BlockHPatchInfo_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xFE3A490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGACHEOMECA_M_ONENUMPATCHITEMS_D_U_49_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49) == 0x50, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49 size mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, u_u_4_u_this) == 0x10, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49.u_u_4_u_this offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, u_u_7_u_wrap4) == 0x18, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, _patchFolder_5_u_2) == 0x30, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49._patchFolder_5_u_2 offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, u_u_2_u_current) == 0x38, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49.u_u_2_u_current offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, u_u_l_u_initialThreadId) == 0x40, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, _i_5_u_4) == 0x44, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49._i_5_u_4 offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, _count_5_u_3) == 0x48, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49._count_5_u_3 offset mismatch");
static_assert(offsetof(DGACHEOMECA__m_OnEnumPatchItems_d_u_49, u_u_1_u_state) == 0x4C, "DGACHEOMECA__m_OnEnumPatchItems_d_u_49.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
