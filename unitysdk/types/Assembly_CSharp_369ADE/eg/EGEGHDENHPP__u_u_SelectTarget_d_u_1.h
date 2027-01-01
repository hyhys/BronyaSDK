#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_CTOR_OFFSET UNITYSDK_OFFSET(0x16304FE0)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16305010)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16305150)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x16305050)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163057A0)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x163057B0)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16305800)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16305810)
#define EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16305890)

namespace offsets {
struct EGEGHDENHPP__u_u_SelectTarget_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81823u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_config = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x18u;
    static constexpr ::std::size_t kField_context = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_context = 0x28u;
    static constexpr ::std::size_t kField_config = 0x30u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x38u;
    static constexpr ::std::size_t kField__casterSide_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16304FE0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x16305010u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x16305150u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x16305050u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = 0x163057A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x163057B0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x16305800u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = 0x16305810u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x16305890u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEGHDENHPP__u_u_SelectTarget_d_u_1_TypeDefinitionIndex = 81823u;
#pragma pack(push, 1)
class EGEGHDENHPP__u_u_SelectTarget_d_u_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig* u_u_3_u_config; // 0x10
    ::Il2CppObject* u_u_7_u_wrap2; // 0x18
    ::HAJDFCHFBGN* context; // 0x20
    ::HAJDFCHFBGN* u_u_3_u_context; // 0x28
    ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig* config; // 0x30
    ::KAKADGHNMFK* u_u_2_u_current; // 0x38
    ::RPG::GameCore::ChimeraDuelTeamType _casterSide_5_u_2; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
    ::System::Int32 u_u_l_u_initialThreadId; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16304FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x16305010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x16305150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x16305050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current { static constexpr ::std::uintptr_t rva = 0x163057A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.LittleGame.ChimeraDuelGameEntity>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current; };
    ::KAKADGHNMFK* System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x163057B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x16305800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x16305810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.LittleGame.ChimeraDuelGameEntity>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x16305890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_U_U_SELECTTARGET_D_U_1_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEGHDENHPP__u_u_SelectTarget_d_u_1) == 0x50, "EGEGHDENHPP__u_u_SelectTarget_d_u_1 size mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, u_u_3_u_config) == 0x10, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.u_u_3_u_config offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, u_u_7_u_wrap2) == 0x18, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, context) == 0x20, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.context offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, u_u_3_u_context) == 0x28, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.u_u_3_u_context offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, config) == 0x30, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.config offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, u_u_2_u_current) == 0x38, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.u_u_2_u_current offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, _casterSide_5_u_2) == 0x40, "EGEGHDENHPP__u_u_SelectTarget_d_u_1._casterSide_5_u_2 offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, u_u_1_u_state) == 0x44, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(EGEGHDENHPP__u_u_SelectTarget_d_u_1, u_u_l_u_initialThreadId) == 0x48, "EGEGHDENHPP__u_u_SelectTarget_d_u_1.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
