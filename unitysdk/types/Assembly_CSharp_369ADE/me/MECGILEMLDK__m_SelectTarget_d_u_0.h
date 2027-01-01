#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MECGILEMLDK_M_SELECTTARGET_D_U_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8EF120)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8EF150)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC8EF2A0)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xC8EF1A0)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC8EF920)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC8EF930)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC8EF980)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC8EF990)
#define MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC8EFA10)

namespace offsets {
struct MECGILEMLDK__m_SelectTarget_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81829u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_context = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_config = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField__selectorConfig_5_u_4 = 0x30u;
    static constexpr ::std::size_t kField_config = 0x38u;
    static constexpr ::std::size_t kField_context = 0x40u;
    static constexpr ::std::size_t kField__caster_5_u_2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x50u;
    static constexpr ::std::size_t kField__casterPos_5_u_3 = 0x54u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8EF120u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC8EF150u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xC8EF2A0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xC8EF1A0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = 0xC8EF920u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xC8EF930u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xC8EF980u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = 0xC8EF990u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC8EFA10u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MECGILEMLDK__m_SelectTarget_d_u_0_TypeDefinitionIndex = 81829u;
#pragma pack(push, 1)
class MECGILEMLDK__m_SelectTarget_d_u_0 : public ::Il2CppObject {
public:
    ::HAJDFCHFBGN* u_u_3_u_context; // 0x10
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* u_u_3_u_config; // 0x18
    ::Il2CppObject* u_u_7_u_wrap4; // 0x20
    ::KAKADGHNMFK* u_u_2_u_current; // 0x28
    ::RPG::GameCore::ChimeraDuelRelativePositionSelectorConfig* _selectorConfig_5_u_4; // 0x30
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* config; // 0x38
    ::HAJDFCHFBGN* context; // 0x40
    ::KAKADGHNMFK* _caster_5_u_2; // 0x48
    ::System::Int32 u_u_l_u_initialThreadId; // 0x50
    ::System::Int32 _casterPos_5_u_3; // 0x54
    ::System::Int32 u_u_1_u_state; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8EF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC8EF150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xC8EF2A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xC8EF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current { static constexpr ::std::uintptr_t rva = 0xC8EF920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.LittleGame.ChimeraDuelGameEntity>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current; };
    ::KAKADGHNMFK* System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xC8EF930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xC8EF980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC8EF990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.LittleGame.ChimeraDuelGameEntity>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC8EFA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECGILEMLDK_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MECGILEMLDK__m_SelectTarget_d_u_0) == 0x60, "MECGILEMLDK__m_SelectTarget_d_u_0 size mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, u_u_3_u_context) == 0x10, "MECGILEMLDK__m_SelectTarget_d_u_0.u_u_3_u_context offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, u_u_3_u_config) == 0x18, "MECGILEMLDK__m_SelectTarget_d_u_0.u_u_3_u_config offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, u_u_7_u_wrap4) == 0x20, "MECGILEMLDK__m_SelectTarget_d_u_0.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, u_u_2_u_current) == 0x28, "MECGILEMLDK__m_SelectTarget_d_u_0.u_u_2_u_current offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, _selectorConfig_5_u_4) == 0x30, "MECGILEMLDK__m_SelectTarget_d_u_0._selectorConfig_5_u_4 offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, config) == 0x38, "MECGILEMLDK__m_SelectTarget_d_u_0.config offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, context) == 0x40, "MECGILEMLDK__m_SelectTarget_d_u_0.context offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, _caster_5_u_2) == 0x48, "MECGILEMLDK__m_SelectTarget_d_u_0._caster_5_u_2 offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, u_u_l_u_initialThreadId) == 0x50, "MECGILEMLDK__m_SelectTarget_d_u_0.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, _casterPos_5_u_3) == 0x54, "MECGILEMLDK__m_SelectTarget_d_u_0._casterPos_5_u_3 offset mismatch");
static_assert(offsetof(MECGILEMLDK__m_SelectTarget_d_u_0, u_u_1_u_state) == 0x58, "MECGILEMLDK__m_SelectTarget_d_u_0.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
