#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0DDC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_GET_FIRSTAVATAR_OFFSET UNITYSDK_OFFSET(0xDC0DDB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_VISITALLAVATARS_OFFSET UNITYSDK_OFFSET(0xDC0EB30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_VISITAVATARSINTEAM_OFFSET UNITYSDK_OFFSET(0xDC0F090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_ISAVATARINTEAM_OFFSET UNITYSDK_OFFSET(0xDC0F280)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_TRYGETAVATARTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xDC0F330)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_GET_ISSHOWAVATARTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xDC0F440)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamInfoProviderViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageIndexOfAvatar = 0x10u;
    static constexpr ::std::size_t kField_m_FirstAvatar_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarQueryService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0DDC0u;
    static constexpr ::std::uintptr_t kRva_get_FirstAvatar = 0xDC0DDB0u;
    static constexpr ::std::uintptr_t kRva_VisitAllAvatars = 0xDC0EB30u;
    static constexpr int kSlot_VisitAllAvatars = 4;
    static constexpr ::std::uintptr_t kRva_VisitAvatarsInTeam = 0xDC0F090u;
    static constexpr int kSlot_VisitAvatarsInTeam = 5;
    static constexpr ::std::uintptr_t kRva_IsAvatarInTeam = 0xDC0F280u;
    static constexpr int kSlot_IsAvatarInTeam = 6;
    static constexpr ::std::uintptr_t kRva_TryGetAvatarTeamIndex = 0xDC0F330u;
    static constexpr int kSlot_TryGetAvatarTeamIndex = 7;
    static constexpr ::std::uintptr_t kRva_get_IsShowAvatarTeamIndex = 0xDC0F440u;
    static constexpr int kSlot_get_IsShowAvatarTeamIndex = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamInfoProviderViewModel_TypeDefinitionIndex = 87037u;
#pragma pack(push, 1)
class ChallengeTierceTeamInfoProviderViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory;
    ::Il2CppDictionary<::RPG::AvatarSystem::IAvatar*, ::System::Int32>* m_StageIndexOfAvatar; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_FirstAvatar_k_u_BackingField; // 0x18
    ::EFCKAAKHBKG* m_AvatarQueryService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFCKAAKHBKG*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFCKAAKHBKG* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFCKAAKHBKG*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FirstAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstAvatar { static constexpr ::std::uintptr_t rva = 0xDC0DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstAvatar"; using Fn = Fn_get_FirstAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_FirstAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_GET_FIRSTAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_GET_FIRSTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VisitAllAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitAllAvatars { static constexpr ::std::uintptr_t rva = 0xDC0EB30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "VisitAllAvatars"; using Fn = Fn_VisitAllAvatars; };
    ::System::Void VisitAllAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_VISITALLAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_VISITALLAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisitAllAvatars(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_VisitAvatarsInTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitAvatarsInTeam { static constexpr ::std::uintptr_t rva = 0xDC0F090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "VisitAvatarsInTeam"; using Fn = Fn_VisitAvatarsInTeam; };
    ::System::Void VisitAvatarsInTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_VISITAVATARSINTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_VISITAVATARSINTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisitAvatarsInTeam(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsAvatarInTeam = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsAvatarInTeam { static constexpr ::std::uintptr_t rva = 0xDC0F280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsAvatarInTeam"; using Fn = Fn_IsAvatarInTeam; };
    ::System::Boolean IsAvatarInTeam(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_ISAVATARINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_ISAVATARINTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvatarInTeam(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TryGetAvatarTeamIndex = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetAvatarTeamIndex { static constexpr ::std::uintptr_t rva = 0xDC0F330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryGetAvatarTeamIndex"; using Fn = Fn_TryGetAvatarTeamIndex; };
    ::System::Boolean TryGetAvatarTeamIndex(::RPG::AvatarSystem::IAvatar* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_TRYGETAVATARTEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_TRYGETAVATARTEAMINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetAvatarTeamIndex(::RPG::AvatarSystem::IAvatar* a1, ::System::Int32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsShowAvatarTeamIndex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowAvatarTeamIndex { static constexpr ::std::uintptr_t rva = 0xDC0F440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsShowAvatarTeamIndex"; using Fn = Fn_get_IsShowAvatarTeamIndex; };
    ::System::Boolean get_IsShowAvatarTeamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_GET_ISSHOWAVATARTEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_GET_ISSHOWAVATARTEAMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowAvatarTeamIndex() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamInfoProviderViewModel) == 0x28, "ChallengeTierceTeamInfoProviderViewModel size mismatch");
static_assert(offsetof(ChallengeTierceTeamInfoProviderViewModel, m_StageIndexOfAvatar) == 0x10, "ChallengeTierceTeamInfoProviderViewModel.m_StageIndexOfAvatar offset mismatch");
static_assert(offsetof(ChallengeTierceTeamInfoProviderViewModel, m_FirstAvatar_k_u_BackingField) == 0x18, "ChallengeTierceTeamInfoProviderViewModel.m_FirstAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceTeamInfoProviderViewModel, m_AvatarQueryService) == 0x20, "ChallengeTierceTeamInfoProviderViewModel.m_AvatarQueryService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
