#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A3BB0)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5A3BE0)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC5A3D20)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xC5A3C20)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC5A42D0)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC5A42E0)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC5A4330)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC5A4340)
#define LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC5A43C0)

namespace offsets {
struct LAELGPHMBOO__m_SelectTarget_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81832u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_context = 0x18u;
    static constexpr ::std::size_t kField_config = 0x20u;
    static constexpr ::std::size_t kField_context = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField_u_u_3_u_config = 0x38u;
    static constexpr ::std::size_t kField__summonedChimeraSelectorConfig_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A3BB0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC5A3BE0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xC5A3D20u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xC5A3C20u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = 0xC5A42D0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xC5A42E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xC5A4330u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = 0xC5A4340u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC5A43C0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAELGPHMBOO__m_SelectTarget_d_u_0_TypeDefinitionIndex = 81832u;
#pragma pack(push, 1)
class LAELGPHMBOO__m_SelectTarget_d_u_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap2; // 0x10
    ::HAJDFCHFBGN* u_u_3_u_context; // 0x18
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* config; // 0x20
    ::HAJDFCHFBGN* context; // 0x28
    ::KAKADGHNMFK* u_u_2_u_current; // 0x30
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* u_u_3_u_config; // 0x38
    ::RPG::GameCore::ChimeraDuelSummonedChimeraSelectorConfig* _summonedChimeraSelectorConfig_5_u_2; // 0x40
    ::System::Int32 u_u_l_u_initialThreadId; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC5A3BE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xC5A3D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xC5A3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current { static constexpr ::std::uintptr_t rva = 0xC5A42D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.LittleGame.ChimeraDuelGameEntity>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current; };
    ::KAKADGHNMFK* System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_get_Current() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xC5A42E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xC5A4330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC5A4340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.LittleGame.ChimeraDuelGameEntity>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC5A43C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELGPHMBOO_M_SELECTTARGET_D_U_0_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAELGPHMBOO__m_SelectTarget_d_u_0) == 0x50, "LAELGPHMBOO__m_SelectTarget_d_u_0 size mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, u_u_7_u_wrap2) == 0x10, "LAELGPHMBOO__m_SelectTarget_d_u_0.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, u_u_3_u_context) == 0x18, "LAELGPHMBOO__m_SelectTarget_d_u_0.u_u_3_u_context offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, config) == 0x20, "LAELGPHMBOO__m_SelectTarget_d_u_0.config offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, context) == 0x28, "LAELGPHMBOO__m_SelectTarget_d_u_0.context offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, u_u_2_u_current) == 0x30, "LAELGPHMBOO__m_SelectTarget_d_u_0.u_u_2_u_current offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, u_u_3_u_config) == 0x38, "LAELGPHMBOO__m_SelectTarget_d_u_0.u_u_3_u_config offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, _summonedChimeraSelectorConfig_5_u_2) == 0x40, "LAELGPHMBOO__m_SelectTarget_d_u_0._summonedChimeraSelectorConfig_5_u_2 offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, u_u_l_u_initialThreadId) == 0x48, "LAELGPHMBOO__m_SelectTarget_d_u_0.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(LAELGPHMBOO__m_SelectTarget_d_u_0, u_u_1_u_state) == 0x4C, "LAELGPHMBOO__m_SelectTarget_d_u_0.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
