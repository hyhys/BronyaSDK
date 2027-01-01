#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_CTOR_OFFSET UNITYSDK_OFFSET(0xD07F780)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0805A0)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD0805B0)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD080690)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD0806A0)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD0806F0)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD080700)
#define OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD080790)

namespace offsets {
struct OOFFEFAJDFK__m_GetButtons_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75217u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_3_u_uiSkillIndex = 0x20u;
    static constexpr ::std::size_t kField_uiSkillIndex = 0x24u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_3_u_ignoreIsShow = 0x30u;
    static constexpr ::std::size_t kField_ignoreIsShow = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD07F780u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xD0805A0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xD0805B0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 0xD080690u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xD0806A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xD0806F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 0xD080700u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xD080790u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOFFEFAJDFK__m_GetButtons_d_u_4_TypeDefinitionIndex = 75217u;
#pragma pack(push, 1)
class OOFFEFAJDFK__m_GetButtons_d_u_4 : public ::Il2CppObject {
public:
    ::NMNIJNNFPGP* u_u_2_u_current; // 0x10
    ::OOFFEFAJDFK* u_u_4_u_this; // 0x18
    ::RPG::Client::UISkillIndex u_u_3_u_uiSkillIndex; // 0x20
    ::RPG::Client::UISkillIndex uiSkillIndex; // 0x24
    ::System::Int32 u_u_1_u_state; // 0x28
    ::System::Int32 u_u_l_u_initialThreadId; // 0x2C
    ::System::Boolean u_u_3_u_ignoreIsShow; // 0x30
    ::System::Boolean ignoreIsShow; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD07F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xD0805A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xD0805B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = ::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current { static constexpr ::std::uintptr_t rva = 0xD080690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.IBattleSkillButton>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current; };
    ::NMNIJNNFPGP* System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NMNIJNNFPGP* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NMNIJNNFPGP*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xD0806A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xD0806F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xD080700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.IBattleSkillButton>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xD080790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFFEFAJDFK_M_GETBUTTONS_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOFFEFAJDFK__m_GetButtons_d_u_4) == 0x38, "OOFFEFAJDFK__m_GetButtons_d_u_4 size mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, u_u_2_u_current) == 0x10, "OOFFEFAJDFK__m_GetButtons_d_u_4.u_u_2_u_current offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, u_u_4_u_this) == 0x18, "OOFFEFAJDFK__m_GetButtons_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, u_u_3_u_uiSkillIndex) == 0x20, "OOFFEFAJDFK__m_GetButtons_d_u_4.u_u_3_u_uiSkillIndex offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, uiSkillIndex) == 0x24, "OOFFEFAJDFK__m_GetButtons_d_u_4.uiSkillIndex offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, u_u_1_u_state) == 0x28, "OOFFEFAJDFK__m_GetButtons_d_u_4.u_u_1_u_state offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, u_u_l_u_initialThreadId) == 0x2C, "OOFFEFAJDFK__m_GetButtons_d_u_4.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, u_u_3_u_ignoreIsShow) == 0x30, "OOFFEFAJDFK__m_GetButtons_d_u_4.u_u_3_u_ignoreIsShow offset mismatch");
static_assert(offsetof(OOFFEFAJDFK__m_GetButtons_d_u_4, ignoreIsShow) == 0x31, "OOFFEFAJDFK__m_GetButtons_d_u_4.ignoreIsShow offset mismatch");
UNITYSDK_DIAG_POP
