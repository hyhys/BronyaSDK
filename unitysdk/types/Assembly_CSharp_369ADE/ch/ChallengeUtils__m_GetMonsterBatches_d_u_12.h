#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5CA90)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC5DD90)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDC5DDA0)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDC5E010)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDC5E020)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDC5E070)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xDC5E080)
#define RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xDC5E100)

namespace RPG::Client {
namespace offsets {
struct ChallengeUtils__m_GetMonsterBatches_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65760u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x10u;
    static constexpr ::std::size_t kField_planeEventIDs = 0x18u;
    static constexpr ::std::size_t kField_shouldHideMonsterIDs = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_u_u_3_u_planeEventIDs = 0x30u;
    static constexpr ::std::size_t kField_u_u_3_u_shouldHideMonsterIDs = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x44u;
    static constexpr ::std::size_t kField_u_u_3_u_shouldShowSummon = 0x48u;
    static constexpr ::std::size_t kField_shouldShowSummon = 0x49u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC5CA90u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xDC5DD90u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xDC5DDA0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current = 0xDC5E010u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xDC5E020u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xDC5E070u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator = 0xDC5E080u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xDC5E100u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeUtils__m_GetMonsterBatches_d_u_12_TypeDefinitionIndex = 65760u;
#pragma pack(push, 1)
class ChallengeUtils__m_GetMonsterBatches_d_u_12 : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeUtils__u_u_c_u_DisplayClass12_0* u_u_8_u_1; // 0x10
    ::Il2CppObject* planeEventIDs; // 0x18
    ::Il2CppObject* shouldHideMonsterIDs; // 0x20
    ::Il2CppObject* u_u_2_u_current; // 0x28
    ::Il2CppObject* u_u_3_u_planeEventIDs; // 0x30
    ::Il2CppObject* u_u_3_u_shouldHideMonsterIDs; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Int32 u_u_l_u_initialThreadId; // 0x44
    ::System::Boolean u_u_3_u_shouldShowSummon; // 0x48
    ::System::Boolean shouldShowSummon; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 _i_5_u_2; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC5CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xDC5DD90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xDC5DDA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current { static constexpr ::std::uintptr_t rva = 0xDC5E010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Collections.Generic.IReadOnlyList<RPG.Client.MonsterData>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xDC5E020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xDC5E070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xDC5E080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Collections.Generic.IReadOnlyList<RPG.Client.MonsterData>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xDC5E100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_M_GETMONSTERBATCHES_D_U_12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeUtils__m_GetMonsterBatches_d_u_12) == 0x50, "ChallengeUtils__m_GetMonsterBatches_d_u_12 size mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_8_u_1) == 0x10, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_8_u_1 offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, planeEventIDs) == 0x18, "ChallengeUtils__m_GetMonsterBatches_d_u_12.planeEventIDs offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, shouldHideMonsterIDs) == 0x20, "ChallengeUtils__m_GetMonsterBatches_d_u_12.shouldHideMonsterIDs offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_2_u_current) == 0x28, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_2_u_current offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_3_u_planeEventIDs) == 0x30, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_3_u_planeEventIDs offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_3_u_shouldHideMonsterIDs) == 0x38, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_3_u_shouldHideMonsterIDs offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_1_u_state) == 0x40, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_1_u_state offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_l_u_initialThreadId) == 0x44, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, u_u_3_u_shouldShowSummon) == 0x48, "ChallengeUtils__m_GetMonsterBatches_d_u_12.u_u_3_u_shouldShowSummon offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, shouldShowSummon) == 0x49, "ChallengeUtils__m_GetMonsterBatches_d_u_12.shouldShowSummon offset mismatch");
static_assert(offsetof(ChallengeUtils__m_GetMonsterBatches_d_u_12, _i_5_u_2) == 0x4C, "ChallengeUtils__m_GetMonsterBatches_d_u_12._i_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
