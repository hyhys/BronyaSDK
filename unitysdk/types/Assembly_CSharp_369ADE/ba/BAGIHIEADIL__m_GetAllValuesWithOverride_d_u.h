#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_CTOR_OFFSET UNITYSDK_OFFSET(0x17948850)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17948950)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17948970)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x17948960)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_RPG_GAMECORE_STRINGHASH_RPG_GAMECORE_FIXPOINT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17948E00)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17948E10)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17948E60)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_RPG_GAMECORE_STRINGHASH_RPG_GAMECORE_FIXPOINT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x17948EB0)
#define BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x17948F30)

namespace offsets {
struct BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59207u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x18u;
    static constexpr ::std::size_t kField__key_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x44u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17948850u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x17948950u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x17948970u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x17948960u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94 = 0x17948E00u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94 = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x17948E10u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x17948E60u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E = 0x17948EB0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x17948F30u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8_TypeDefinitionIndex = 59207u;
#pragma pack(push, 1)
class BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8 : public ::Il2CppObject {
public:
    ::BAGIHIEADIL* u_u_4_u_this; // 0x10
    ::std::uint8_t u_u_7_u_wrap1[0x28]; // 0x18 (opaque: System.Collections.Generic.Dictionary<RPG.GameCore.StringHash, ENEIHJJPNPI+HJFMAHEGHFE>)
    ::RPG::GameCore::StringHash _key_5_u_3; // 0x40
    ::System::Int32 u_u_l_u_initialThreadId; // 0x44
    ::System::Int32 u_u_1_u_state; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x50 (opaque: System.Collections.Generic.KeyValuePair<RPG.GameCore.StringHash, RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17948850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x17948950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x17948970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x17948960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94 { static constexpr ::std::uintptr_t rva = 0x17948E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Collections.Generic.KeyValuePair<RPG.GameCore.StringHash,RPG.GameCore.FixPoint>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_RPG_GAMECORE_STRINGHASH_RPG_GAMECORE_FIXPOINT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_RPG_GAMECORE_STRINGHASH_RPG_GAMECORE_FIXPOINT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_3BB4CA94() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x17948E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x17948E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E { static constexpr ::std::uintptr_t rva = 0x17948EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<RPG.GameCore.StringHash,RPG.GameCore.FixPoint>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_RPG_GAMECORE_STRINGHASH_RPG_GAMECORE_FIXPOINT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_RPG_GAMECORE_STRINGHASH_RPG_GAMECORE_FIXPOINT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_RPG_GameCore_StringHa_57E6360E() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x17948F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_M_GETALLVALUESWITHOVERRIDE_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8) == 0x60, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8 size mismatch");
static_assert(offsetof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8, u_u_4_u_this) == 0x10, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8, u_u_7_u_wrap1) == 0x18, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8, _key_5_u_3) == 0x40, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8._key_5_u_3 offset mismatch");
static_assert(offsetof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8, u_u_l_u_initialThreadId) == 0x44, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8, u_u_1_u_state) == 0x48, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8.u_u_1_u_state offset mismatch");
static_assert(offsetof(BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8, u_u_2_u_current) == 0x50, "BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8.u_u_2_u_current offset mismatch");
UNITYSDK_DIAG_POP
