#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF2540)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBF23F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_OLDRESULT_OFFSET UNITYSDK_OFFSET(0xDBF2460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_NEWRESULT_OFFSET UNITYSDK_OFFSET(0xDBF2470)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET UNITYSDK_OFFSET(0xDBF20D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CANCELCOMMAND_OFFSET UNITYSDK_OFFSET(0xDBF22E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_ADD_SETEXITAFTERTRANSITIONHANDLER_OFFSET UNITYSDK_OFFSET(0xDBF2480)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_REMOVE_SETEXITAFTERTRANSITIONHANDLER_OFFSET UNITYSDK_OFFSET(0xDBF24E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CONFIRM_OFFSET UNITYSDK_OFFSET(0xDBF25F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CONFIRMCOMMAND_B_13_0_OFFSET UNITYSDK_OFFSET(0xDBF26D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CANCELCOMMAND_B_16_0_OFFSET UNITYSDK_OFFSET(0xDBF26E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CONFIRM_B_22_0_OFFSET UNITYSDK_OFFSET(0xDBF26F0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceSettleConfirmViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87071u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultFactory = 0x10u;
    static constexpr ::std::size_t kField_m_WindowService = 0x18u;
    static constexpr ::std::size_t kField_m_NewResult_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ConfirmCommand = 0x28u;
    static constexpr ::std::size_t kField_m_Engagement = 0x30u;
    static constexpr ::std::size_t kField_m_CancelCommand = 0x38u;
    static constexpr ::std::size_t kField_SetExitAfterTransitionHandler = 0x40u;
    static constexpr ::std::size_t kField_m_OldResult_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF2540u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDBF23F0u;
    static constexpr ::std::uintptr_t kRva_get_OldResult = 0xDBF2460u;
    static constexpr ::std::uintptr_t kRva_get_NewResult = 0xDBF2470u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmCommand = 0xDBF20D0u;
    static constexpr ::std::uintptr_t kRva_get_CancelCommand = 0xDBF22E0u;
    static constexpr ::std::uintptr_t kRva_add_SetExitAfterTransitionHandler = 0xDBF2480u;
    static constexpr ::std::uintptr_t kRva_remove_SetExitAfterTransitionHandler = 0xDBF24E0u;
    static constexpr ::std::uintptr_t kRva_m_Confirm = 0xDBF25F0u;
    static constexpr ::std::uintptr_t kRva__get_ConfirmCommand_b_u_13_0 = 0xDBF26D0u;
    static constexpr ::std::uintptr_t kRva__get_CancelCommand_b_u_16_0 = 0xDBF26E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Confirm_b_u_22_0 = 0xDBF26F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceSettleConfirmViewModel_TypeDefinitionIndex = 87071u;
#pragma pack(push, 1)
class ChallengeTierceSettleConfirmViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel__Factory;
    ::PIMCPBPFGMB__HFENLNGCLOM* m_ResultFactory; // 0x10
    ::JBKNCCIENIP* m_WindowService; // 0x18
    ::OCJKANPGMBA* m_NewResult_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* m_ConfirmCommand; // 0x28
    ::ILDNJGBJGPF* m_Engagement; // 0x30
    ::Sofa::Core::SimpleCommand* m_CancelCommand; // 0x38
    ::System::Action* SetExitAfterTransitionHandler; // 0x40
    ::OCJKANPGMBA* m_OldResult_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ILDNJGBJGPF*, ::JBKNCCIENIP*, ::PIMCPBPFGMB__HFENLNGCLOM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ILDNJGBJGPF* a1, ::JBKNCCIENIP* a2, ::PIMCPBPFGMB__HFENLNGCLOM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILDNJGBJGPF*, ::JBKNCCIENIP*, ::PIMCPBPFGMB__HFENLNGCLOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDBF23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldResult = ::OCJKANPGMBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldResult { static constexpr ::std::uintptr_t rva = 0xDBF2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldResult"; using Fn = Fn_get_OldResult; };
    ::OCJKANPGMBA* get_OldResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_OLDRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCJKANPGMBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_OLDRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewResult = ::OCJKANPGMBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewResult { static constexpr ::std::uintptr_t rva = 0xDBF2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewResult"; using Fn = Fn_get_NewResult; };
    ::OCJKANPGMBA* get_NewResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_NEWRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCJKANPGMBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_NEWRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfirmCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmCommand { static constexpr ::std::uintptr_t rva = 0xDBF20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmCommand"; using Fn = Fn_get_ConfirmCommand; };
    ::CEEGMMCFCBG* get_ConfirmCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CancelCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelCommand { static constexpr ::std::uintptr_t rva = 0xDBF22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelCommand"; using Fn = Fn_get_CancelCommand; };
    ::CEEGMMCFCBG* get_CancelCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CANCELCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CANCELCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_SetExitAfterTransitionHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_SetExitAfterTransitionHandler { static constexpr ::std::uintptr_t rva = 0xDBF2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_SetExitAfterTransitionHandler"; using Fn = Fn_add_SetExitAfterTransitionHandler; };
    ::System::Void add_SetExitAfterTransitionHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_ADD_SETEXITAFTERTRANSITIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_ADD_SETEXITAFTERTRANSITIONHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_SetExitAfterTransitionHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_SetExitAfterTransitionHandler { static constexpr ::std::uintptr_t rva = 0xDBF24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_SetExitAfterTransitionHandler"; using Fn = Fn_remove_SetExitAfterTransitionHandler; };
    ::System::Void remove_SetExitAfterTransitionHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_REMOVE_SETEXITAFTERTRANSITIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_REMOVE_SETEXITAFTERTRANSITIONHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Confirm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Confirm { static constexpr ::std::uintptr_t rva = 0xDBF25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Confirm"; using Fn = Fn_m_Confirm; };
    ::System::Void m_Confirm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ConfirmCommand_b_u_13_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ConfirmCommand_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xDBF26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ConfirmCommand>b__13_0"; using Fn = Fn__get_ConfirmCommand_b_u_13_0; };
    ::System::Void _get_ConfirmCommand_b_u_13_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CONFIRMCOMMAND_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CONFIRMCOMMAND_B_13_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CancelCommand_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_CancelCommand_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xDBF26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CancelCommand>b__16_0"; using Fn = Fn__get_CancelCommand_b_u_16_0; };
    ::System::Void _get_CancelCommand_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CANCELCOMMAND_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_GET_CANCELCOMMAND_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Confirm_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Confirm_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDBF26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Confirm>b__22_0"; using Fn = Fn_u_u_Confirm_b_u_22_0; };
    ::System::Void u_u_Confirm_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CONFIRM_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMVIEWMODEL_CONFIRM_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceSettleConfirmViewModel) == 0x50, "ChallengeTierceSettleConfirmViewModel size mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_ResultFactory) == 0x10, "ChallengeTierceSettleConfirmViewModel.m_ResultFactory offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_WindowService) == 0x18, "ChallengeTierceSettleConfirmViewModel.m_WindowService offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_NewResult_k_u_BackingField) == 0x20, "ChallengeTierceSettleConfirmViewModel.m_NewResult_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_ConfirmCommand) == 0x28, "ChallengeTierceSettleConfirmViewModel.m_ConfirmCommand offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_Engagement) == 0x30, "ChallengeTierceSettleConfirmViewModel.m_Engagement offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_CancelCommand) == 0x38, "ChallengeTierceSettleConfirmViewModel.m_CancelCommand offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, SetExitAfterTransitionHandler) == 0x40, "ChallengeTierceSettleConfirmViewModel.SetExitAfterTransitionHandler offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmViewModel, m_OldResult_k_u_BackingField) == 0x48, "ChallengeTierceSettleConfirmViewModel.m_OldResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
