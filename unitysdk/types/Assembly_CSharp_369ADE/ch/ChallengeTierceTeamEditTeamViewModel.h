#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0AFB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_RELATEDSTAGE_OFFSET UNITYSDK_OFFSET(0xDC0AAA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_ISNEEDFORCESAVE_OFFSET UNITYSDK_OFFSET(0xDC0AAB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_COUNTOFSLOT_OFFSET UNITYSDK_OFFSET(0xDC0ADC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_MODIFIEDBUFFID_OFFSET UNITYSDK_OFFSET(0xDC0AE20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_SET_MODIFIEDBUFFID_OFFSET UNITYSDK_OFFSET(0xDC0AE60)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ADD_ONMODIFIEDBUFFIDCHANGED_OFFSET UNITYSDK_OFFSET(0xDC0AEF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_REMOVE_ONMODIFIEDBUFFIDCHANGED_OFFSET UNITYSDK_OFFSET(0xDC0AF50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC0B690)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GETMODIFIEDAVATARBYSLOT_OFFSET UNITYSDK_OFFSET(0xDC0B6E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ITERATEMODIFIEDAVATARROLEIDS_OFFSET UNITYSDK_OFFSET(0xDC0B760)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ITERATEMODIFIEDAVATARS_OFFSET UNITYSDK_OFFSET(0xDC0B8B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_SETMODIFIEDAVATARBYSLOT_OFFSET UNITYSDK_OFFSET(0xDC0BA00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_CHECKISLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xDC0AB70)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditTeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87079u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedStage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnModifiedBuffIDChanged = 0x18u;
    static constexpr ::std::size_t kField_m_ModifiedAvatars = 0x20u;
    static constexpr ::std::size_t kField_m_Tierce = 0x28u;
    static constexpr ::std::size_t kField_m_TeamConflictCheckService = 0x30u;
    static constexpr ::std::size_t kField_m_ModifiedBuffID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0AFB0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedStage = 0xDC0AAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedForceSave = 0xDC0AAB0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfSlot = 0xDC0ADC0u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedBuffID = 0xDC0AE20u;
    static constexpr ::std::uintptr_t kRva_set_ModifiedBuffID = 0xDC0AE60u;
    static constexpr ::std::uintptr_t kRva_add_OnModifiedBuffIDChanged = 0xDC0AEF0u;
    static constexpr ::std::uintptr_t kRva_remove_OnModifiedBuffIDChanged = 0xDC0AF50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC0B690u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetModifiedAvatarBySlot = 0xDC0B6E0u;
    static constexpr ::std::uintptr_t kRva_IterateModifiedAvatarRoleIDs = 0xDC0B760u;
    static constexpr ::std::uintptr_t kRva_IterateModifiedAvatars = 0xDC0B8B0u;
    static constexpr ::std::uintptr_t kRva_SetModifiedAvatarBySlot = 0xDC0BA00u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsLineupChanged = 0xDC0AB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditTeamViewModel_TypeDefinitionIndex = 87079u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditTeamViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory;
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__u_u_c;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* m_RelatedStage_k_u_BackingField; // 0x10
    ::System::Action* OnModifiedBuffIDChanged; // 0x18
    ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* m_ModifiedAvatars; // 0x20
    ::CKCJOCJGHKC* m_Tierce; // 0x28
    ::ACNNMGIJMFK* m_TeamConflictCheckService; // 0x30
    ::std::uint8_t m_ModifiedBuffID[0x8]; // 0x38 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFCKAAKHBKG*, ::ACNNMGIJMFK*, ::CKCJOCJGHKC*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFCKAAKHBKG* a1, ::ACNNMGIJMFK* a2, ::CKCJOCJGHKC* a3, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFCKAAKHBKG*, ::ACNNMGIJMFK*, ::CKCJOCJGHKC*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_RelatedStage = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedStage { static constexpr ::std::uintptr_t rva = 0xDC0AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedStage"; using Fn = Fn_get_RelatedStage; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* get_RelatedStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_RELATEDSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_RELATEDSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNeedForceSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedForceSave { static constexpr ::std::uintptr_t rva = 0xDC0AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedForceSave"; using Fn = Fn_get_IsNeedForceSave; };
    ::System::Boolean get_IsNeedForceSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_ISNEEDFORCESAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_ISNEEDFORCESAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfSlot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfSlot { static constexpr ::std::uintptr_t rva = 0xDC0ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfSlot"; using Fn = Fn_get_CountOfSlot; };
    ::System::Int32 get_CountOfSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_COUNTOFSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_COUNTOFSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedBuffID { static constexpr ::std::uintptr_t rva = 0xDC0AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedBuffID"; using Fn = Fn_get_ModifiedBuffID; };
    ::Il2CppObject* get_ModifiedBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_MODIFIEDBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GET_MODIFIEDBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifiedBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ModifiedBuffID { static constexpr ::std::uintptr_t rva = 0xDC0AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifiedBuffID"; using Fn = Fn_set_ModifiedBuffID; };
    ::System::Void set_ModifiedBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_SET_MODIFIEDBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_SET_MODIFIEDBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnModifiedBuffIDChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnModifiedBuffIDChanged { static constexpr ::std::uintptr_t rva = 0xDC0AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnModifiedBuffIDChanged"; using Fn = Fn_add_OnModifiedBuffIDChanged; };
    ::System::Void add_OnModifiedBuffIDChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ADD_ONMODIFIEDBUFFIDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ADD_ONMODIFIEDBUFFIDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnModifiedBuffIDChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnModifiedBuffIDChanged { static constexpr ::std::uintptr_t rva = 0xDC0AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnModifiedBuffIDChanged"; using Fn = Fn_remove_OnModifiedBuffIDChanged; };
    ::System::Void remove_OnModifiedBuffIDChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_REMOVE_ONMODIFIEDBUFFIDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_REMOVE_ONMODIFIEDBUFFIDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC0B690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetModifiedAvatarBySlot = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetModifiedAvatarBySlot { static constexpr ::std::uintptr_t rva = 0xDC0B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedAvatarBySlot"; using Fn = Fn_GetModifiedAvatarBySlot; };
    ::RPG::AvatarSystem::IAvatar* GetModifiedAvatarBySlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GETMODIFIEDAVATARBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_GETMODIFIEDAVATARBYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IterateModifiedAvatarRoleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IterateModifiedAvatarRoleIDs { static constexpr ::std::uintptr_t rva = 0xDC0B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IterateModifiedAvatarRoleIDs"; using Fn = Fn_IterateModifiedAvatarRoleIDs; };
    ::Il2CppObject* IterateModifiedAvatarRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ITERATEMODIFIEDAVATARROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ITERATEMODIFIEDAVATARROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IterateModifiedAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IterateModifiedAvatars { static constexpr ::std::uintptr_t rva = 0xDC0B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IterateModifiedAvatars"; using Fn = Fn_IterateModifiedAvatars; };
    ::Il2CppObject* IterateModifiedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ITERATEMODIFIEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_ITERATEMODIFIEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetModifiedAvatarBySlot = ::System::Void (*)(void*, ::System::Int32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetModifiedAvatarBySlot { static constexpr ::std::uintptr_t rva = 0xDC0BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModifiedAvatarBySlot"; using Fn = Fn_SetModifiedAvatarBySlot; };
    ::System::Void SetModifiedAvatarBySlot(::System::Int32 a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_SETMODIFIEDAVATARBYSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_SETMODIFIEDAVATARBYSLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckIsLineupChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsLineupChanged { static constexpr ::std::uintptr_t rva = 0xDC0AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsLineupChanged"; using Fn = Fn_m_CheckIsLineupChanged; };
    ::System::Boolean m_CheckIsLineupChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_CHECKISLINEUPCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_CHECKISLINEUPCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditTeamViewModel) == 0x40, "ChallengeTierceTeamEditTeamViewModel size mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel, m_RelatedStage_k_u_BackingField) == 0x10, "ChallengeTierceTeamEditTeamViewModel.m_RelatedStage_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel, OnModifiedBuffIDChanged) == 0x18, "ChallengeTierceTeamEditTeamViewModel.OnModifiedBuffIDChanged offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel, m_ModifiedAvatars) == 0x20, "ChallengeTierceTeamEditTeamViewModel.m_ModifiedAvatars offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel, m_Tierce) == 0x28, "ChallengeTierceTeamEditTeamViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel, m_TeamConflictCheckService) == 0x30, "ChallengeTierceTeamEditTeamViewModel.m_TeamConflictCheckService offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel, m_ModifiedBuffID) == 0x38, "ChallengeTierceTeamEditTeamViewModel.m_ModifiedBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
