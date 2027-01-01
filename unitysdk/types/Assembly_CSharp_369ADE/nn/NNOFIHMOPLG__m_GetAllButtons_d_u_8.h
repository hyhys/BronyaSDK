#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_CTOR_OFFSET UNITYSDK_OFFSET(0xCD80F00)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD82420)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCD82440)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xCD82430)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCD826A0)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCD826B0)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCD82700)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCD82710)
#define NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCD82790)

namespace offsets {
struct NNOFIHMOPLG__m_GetAllButtons_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75228u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD80F00u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCD82420u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCD82440u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xCD82430u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 0xCD826A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCD826B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCD82700u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 0xCD82710u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCD82790u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOFIHMOPLG__m_GetAllButtons_d_u_8_TypeDefinitionIndex = 75228u;
#pragma pack(push, 1)
class NNOFIHMOPLG__m_GetAllButtons_d_u_8 : public ::Il2CppObject {
public:
    ::NNOFIHMOPLG* u_u_4_u_this; // 0x10
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x18 (opaque: System.Collections.Generic.Dictionary<RPG.Client.UISkillIndex, DKFJCHNJEPN>)
    ::NMNIJNNFPGP* u_u_2_u_current; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD80F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCD82420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCD82440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xCD82430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = ::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCD826A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.IBattleSkillButton>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current; };
    ::NMNIJNNFPGP* System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NMNIJNNFPGP* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NMNIJNNFPGP*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCD826B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCD82700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCD82710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.IBattleSkillButton>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCD82790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFIHMOPLG_M_GETALLBUTTONS_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOFIHMOPLG__m_GetAllButtons_d_u_8) == 0x40, "NNOFIHMOPLG__m_GetAllButtons_d_u_8 size mismatch");
static_assert(offsetof(NNOFIHMOPLG__m_GetAllButtons_d_u_8, u_u_4_u_this) == 0x10, "NNOFIHMOPLG__m_GetAllButtons_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(NNOFIHMOPLG__m_GetAllButtons_d_u_8, u_u_7_u_wrap1) == 0x18, "NNOFIHMOPLG__m_GetAllButtons_d_u_8.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(NNOFIHMOPLG__m_GetAllButtons_d_u_8, u_u_2_u_current) == 0x30, "NNOFIHMOPLG__m_GetAllButtons_d_u_8.u_u_2_u_current offset mismatch");
static_assert(offsetof(NNOFIHMOPLG__m_GetAllButtons_d_u_8, u_u_l_u_initialThreadId) == 0x38, "NNOFIHMOPLG__m_GetAllButtons_d_u_8.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(NNOFIHMOPLG__m_GetAllButtons_d_u_8, u_u_1_u_state) == 0x3C, "NNOFIHMOPLG__m_GetAllButtons_d_u_8.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
