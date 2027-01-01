#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AE410)
#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2AEA40)
#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE2AEB80)
#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xE2AEA80)
#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MAPENTITYDEF_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE2AF090)
#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE2AF0A0)
#define CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE2AF0F0)

namespace offsets {
struct CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78007u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2AE410u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xE2AEA40u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xE2AEB80u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xE2AEA80u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current = 0xE2AF090u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xE2AF0A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xE2AF0F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36_TypeDefinitionIndex = 78007u;
#pragma pack(push, 1)
class CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::RPG::Client::MapEntityDef* u_u_2_u_current; // 0x18
    ::CHKMFJDANOL* u_u_4_u_this; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2AE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xE2AEA40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xE2AEB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xE2AEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current = ::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current { static constexpr ::std::uintptr_t rva = 0xE2AF090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.MapEntityDef>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current; };
    ::RPG::Client::MapEntityDef* System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MAPENTITYDEF_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MAPENTITYDEF_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapEntityDef* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapEntityDef*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xE2AF0A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xE2AF0F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKMFJDANOL_M_GETALLENTITYENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36) == 0x30, "CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36 size mismatch");
static_assert(offsetof(CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36, u_u_7_u_wrap1) == 0x10, "CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36, u_u_2_u_current) == 0x18, "CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36.u_u_2_u_current offset mismatch");
static_assert(offsetof(CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36, u_u_4_u_this) == 0x20, "CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36.u_u_4_u_this offset mismatch");
static_assert(offsetof(CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36, u_u_1_u_state) == 0x28, "CHKMFJDANOL__m_GetAllEntityEnumerator_d_u_36.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
