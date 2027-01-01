#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_CTOR_OFFSET UNITYSDK_OFFSET(0xD07F830)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD080240)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD080260)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xD080250)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD080430)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD080440)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD080490)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD0804A0)
#define OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD080520)

namespace offsets {
struct OOFFEFAJDFK__m_GetAllButtons_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75216u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD07F830u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xD080240u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xD080260u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xD080250u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 0xD080430u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xD080440u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xD080490u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 0xD0804A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xD080520u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOFFEFAJDFK__m_GetAllButtons_d_u_5_TypeDefinitionIndex = 75216u;
#pragma pack(push, 1)
class OOFFEFAJDFK__m_GetAllButtons_d_u_5 : public ::Il2CppObject {
public:
    ::NMNIJNNFPGP* u_u_2_u_current; // 0x10
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x18 (opaque: System.Collections.Generic.Dictionary<RPG.Client.UISkillIndex, NMNIJNNFPGP>)
    ::OOFFEFAJDFK* u_u_4_u_this; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD07F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xD080240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xD080260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xD080250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = ::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current { static constexpr ::std::uintptr_t rva = 0xD080430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.IBattleSkillButton>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current; };
    ::NMNIJNNFPGP* System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NMNIJNNFPGP* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NMNIJNNFPGP*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xD080440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xD080490u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xD0804A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.IBattleSkillButton>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xD080520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETALLBUTTONS_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOFFEFAJDFK__m_GetAllButtons_d_u_5) == 0x40, "OOFFEFAJDFK__m_GetAllButtons_d_u_5 size mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetAllButtons_d_u_5, u_u_2_u_current) == 0x10, "OOFFEFAJDFK__m_GetAllButtons_d_u_5.u_u_2_u_current offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetAllButtons_d_u_5, u_u_7_u_wrap1) == 0x18, "OOFFEFAJDFK__m_GetAllButtons_d_u_5.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetAllButtons_d_u_5, u_u_4_u_this) == 0x30, "OOFFEFAJDFK__m_GetAllButtons_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetAllButtons_d_u_5, u_u_l_u_initialThreadId) == 0x38, "OOFFEFAJDFK__m_GetAllButtons_d_u_5.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetAllButtons_d_u_5, u_u_1_u_state) == 0x3C, "OOFFEFAJDFK__m_GetAllButtons_d_u_5.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
