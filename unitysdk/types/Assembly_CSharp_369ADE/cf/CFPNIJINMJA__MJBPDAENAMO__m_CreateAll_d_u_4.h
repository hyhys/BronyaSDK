#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_CTOR_OFFSET UNITYSDK_OFFSET(0xE001620)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE001640)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE001650)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE001830)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE001840)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE001890)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE0018A0)
#define CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE001930)

namespace offsets {
struct CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87063u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_engagement = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_engagement = 0x28u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField_u_u_3_u_isSessionFailed = 0x34u;
    static constexpr ::std::size_t kField_isSessionFailed = 0x35u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE001620u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xE001640u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xE001650u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current = 0xE001830u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xE001840u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xE001890u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator = 0xE0018A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xE001930u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4_TypeDefinitionIndex = 87063u;
#pragma pack(push, 1)
class CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4 : public ::Il2CppObject {
public:
    ::CFPNIJINMJA* u_u_2_u_current; // 0x10
    ::ILDNJGBJGPF* u_u_3_u_engagement; // 0x18
    ::CFPNIJINMJA__MJBPDAENAMO* u_u_4_u_this; // 0x20
    ::ILDNJGBJGPF* engagement; // 0x28
    ::System::Int32 _i_5_u_2; // 0x30
    ::System::Boolean u_u_3_u_isSessionFailed; // 0x34
    ::System::Boolean isSessionFailed; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Int32 u_u_l_u_initialThreadId; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE001620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xE001640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xE001650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current = ::CFPNIJINMJA* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current { static constexpr ::std::uintptr_t rva = 0xE001830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.Challenge.Tierce.ChallengeTierceResultStageViewModel>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current; };
    ::CFPNIJINMJA* System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFPNIJINMJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CFPNIJINMJA* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_get_Current() {
        return ::unitysdk::invoke_virtual<::CFPNIJINMJA*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xE001840u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xE001890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE0018A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.Challenge.Tierce.ChallengeTierceResultStageViewModel>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE001930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_M_CREATEALL_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4) == 0x40, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4 size mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, u_u_2_u_current) == 0x10, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.u_u_2_u_current offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, u_u_3_u_engagement) == 0x18, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.u_u_3_u_engagement offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, u_u_4_u_this) == 0x20, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, engagement) == 0x28, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.engagement offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, _i_5_u_2) == 0x30, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4._i_5_u_2 offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, u_u_3_u_isSessionFailed) == 0x34, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.u_u_3_u_isSessionFailed offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, isSessionFailed) == 0x35, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.isSessionFailed offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, u_u_1_u_state) == 0x38, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.u_u_1_u_state offset mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4, u_u_l_u_initialThreadId) == 0x3C, "CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
