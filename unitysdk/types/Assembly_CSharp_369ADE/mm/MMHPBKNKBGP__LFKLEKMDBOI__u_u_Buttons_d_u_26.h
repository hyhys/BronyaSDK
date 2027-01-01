#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1A880)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA1C8D0)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCA1CA10)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xCA1C910)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCA1D0B0)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCA1D0C0)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCA1D110)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCA1D120)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCA1D180)

namespace offsets {
struct MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75136u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_uiSkillIndex = 0x28u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x30u;
    static constexpr ::std::size_t kField_u_u_3_u_uiSkillIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA1A880u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCA1C8D0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCA1CA10u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xCA1C910u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 0xCA1D0B0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCA1D0C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCA1D110u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 0xCA1D120u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCA1D180u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26_TypeDefinitionIndex = 75136u;
#pragma pack(push, 1)
class MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::NMNIJNNFPGP* u_u_2_u_current; // 0x18
    ::MMHPBKNKBGP__LFKLEKMDBOI* u_u_4_u_this; // 0x20
    ::RPG::Client::UISkillIndex uiSkillIndex; // 0x28
    ::System::Int32 u_u_l_u_initialThreadId; // 0x2C
    ::System::Int32 u_u_1_u_state; // 0x30
    ::RPG::Client::UISkillIndex u_u_3_u_uiSkillIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA1A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCA1C8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCA1CA10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xCA1C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current = ::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCA1D0B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.IBattleSkillButton>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current; };
    ::NMNIJNNFPGP* System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMNIJNNFPGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBATTLESKILLBUTTON_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NMNIJNNFPGP* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_IBattleSkillButton_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NMNIJNNFPGP*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCA1D0C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCA1D110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCA1D120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.IBattleSkillButton>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBATTLESKILLBUTTON_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_IBattleSkillButton_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCA1D180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_BUTTONS_D_U_26_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26) == 0x38, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26 size mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, u_u_7_u_wrap1) == 0x10, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, u_u_2_u_current) == 0x18, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.u_u_2_u_current offset mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, u_u_4_u_this) == 0x20, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.u_u_4_u_this offset mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, uiSkillIndex) == 0x28, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.uiSkillIndex offset mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, u_u_l_u_initialThreadId) == 0x2C, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, u_u_1_u_state) == 0x30, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.u_u_1_u_state offset mismatch");
static_assert(offsetof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26, u_u_3_u_uiSkillIndex) == 0x34, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_Buttons_d_u_26.u_u_3_u_uiSkillIndex offset mismatch");
UNITYSDK_DIAG_POP
