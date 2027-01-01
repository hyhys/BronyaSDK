#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_CTOR_OFFSET UNITYSDK_OFFSET(0xF5704E0)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF571D50)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF571D70)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xF571D60)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_RPG_GAMECORE_GAMEENTITY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF571EC0)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF571ED0)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF571F20)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_RPG_GAMECORE_GAMEENTITY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF571F70)
#define AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF571FF0)

namespace offsets {
struct AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69539u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5704E0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF571D50u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF571D70u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xF571D60u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9 = 0xF571EC0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9 = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF571ED0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF571F20u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B = 0xF571F70u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xF571FF0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20_TypeDefinitionIndex = 69539u;
#pragma pack(push, 1)
class AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20 : public ::Il2CppObject {
public:
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x10 (opaque: System.Collections.Generic.KeyValuePair<System.UInt32, RPG.GameCore.GameEntity>)
    ::std::uint8_t u_u_7_u_wrap1[0x28]; // 0x20 (opaque: System.Collections.Generic.Dictionary<System.UInt32, RPG.GameCore.GameEntity>)
    ::AGJOIILGIHK* u_u_4_u_this; // 0x48
    ::System::Int32 u_u_l_u_initialThreadId; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5704E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF571D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF571D70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xF571D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9 { static constexpr ::std::uintptr_t rva = 0xF571EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Collections.Generic.KeyValuePair<System.UInt32,RPG.GameCore.GameEntity>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_RPG_GAMECORE_GAMEENTITY_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_RPG_GAMECORE_GAMEENTITY_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_52844EF9() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF571ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF571F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B { static constexpr ::std::uintptr_t rva = 0xF571F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<System.UInt32,RPG.GameCore.GameEntity>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_RPG_GAMECORE_GAMEENTITY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_UINT32_RPG_GAMECORE_GAMEENTITY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_UInt32_RPG_Gam_1D9F5D8B() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xF571FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_M_ENUMERATEGUESTENTITIES_D_U_20_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20) == 0x58, "AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20 size mismatch");
static_assert(offsetof(AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20, u_u_2_u_current) == 0x10, "AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20.u_u_2_u_current offset mismatch");
static_assert(offsetof(AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20, u_u_7_u_wrap1) == 0x20, "AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20, u_u_4_u_this) == 0x48, "AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20.u_u_4_u_this offset mismatch");
static_assert(offsetof(AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20, u_u_l_u_initialThreadId) == 0x50, "AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20, u_u_1_u_state) == 0x54, "AGJOIILGIHK__m_EnumerateGuestEntities_d_u_20.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
