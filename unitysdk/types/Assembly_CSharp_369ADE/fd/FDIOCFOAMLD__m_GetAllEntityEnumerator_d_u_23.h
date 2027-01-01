#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_CTOR_OFFSET UNITYSDK_OFFSET(0x1711B800)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1711C220)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1711C270)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1711C230)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x1711C240)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY3_OFFSET UNITYSDK_OFFSET(0x1711C250)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY4_OFFSET UNITYSDK_OFFSET(0x1711C260)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MAPENTITYDEF_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1711C830)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1711C840)
#define FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1711C890)

namespace offsets {
struct FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78009u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x48u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711B800u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1711C220u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1711C270u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1711C230u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x1711C240u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally3 = 0x1711C250u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally4 = 0x1711C260u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current = 0x1711C830u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1711C840u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1711C890u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23_TypeDefinitionIndex = 78009u;
#pragma pack(push, 1)
class FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23 : public ::Il2CppObject {
public:
    ::std::uint8_t u_u_7_u_wrap3[0x18]; // 0x10 (opaque: System.Collections.Generic.List<RPG.Client.MapDistrictDef>)
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x28 (opaque: System.Collections.Generic.List<RPG.Client.MapNpcDef>)
    ::FDIOCFOAMLD* u_u_4_u_this; // 0x40
    ::RPG::Client::MapEntityDef* u_u_2_u_current; // 0x48
    ::std::uint8_t u_u_7_u_wrap2[0x18]; // 0x50 (opaque: System.Collections.Generic.List<RPG.Client.MapPropDef>)
    ::System::Int32 u_u_1_u_state; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1711C220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1711C270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1711C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x1711C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally3 { static constexpr ::std::uintptr_t rva = 0x1711C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally3"; using Fn = Fn_u_u_m_u_Finally3; };
    ::System::Void u_u_m_u_Finally3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally4 { static constexpr ::std::uintptr_t rva = 0x1711C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally4"; using Fn = Fn_u_u_m_u_Finally4; };
    ::System::Void u_u_m_u_Finally4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_M_FINALLY4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current = ::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1711C830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.MapEntityDef>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current; };
    ::RPG::Client::MapEntityDef* System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MAPENTITYDEF_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MAPENTITYDEF_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapEntityDef* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_MapEntityDef_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapEntityDef*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1711C840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1711C890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIOCFOAMLD_M_GETALLENTITYENUMERATOR_D_U_23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23) == 0x70, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23 size mismatch");
static_assert(offsetof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23, u_u_7_u_wrap3) == 0x10, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23, u_u_7_u_wrap1) == 0x28, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23, u_u_4_u_this) == 0x40, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23.u_u_4_u_this offset mismatch");
static_assert(offsetof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23, u_u_2_u_current) == 0x48, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23.u_u_2_u_current offset mismatch");
static_assert(offsetof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23, u_u_7_u_wrap2) == 0x50, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23, u_u_1_u_state) == 0x68, "FDIOCFOAMLD__m_GetAllEntityEnumerator_d_u_23.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
