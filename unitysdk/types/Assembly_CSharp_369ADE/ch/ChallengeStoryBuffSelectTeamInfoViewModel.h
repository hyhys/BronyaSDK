#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDEAE0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0xDBDEA80)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_AVATARS_OFFSET UNITYSDK_OFFSET(0xDBDEA90)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_TEAMINDEX_OFFSET UNITYSDK_OFFSET(0xDBDEAA0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_TEAMINDEX_OFFSET UNITYSDK_OFFSET(0xDBDEAB0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_CURRENTBUFFID_OFFSET UNITYSDK_OFFSET(0xDBDEAC0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_CURRENTBUFFID_OFFSET UNITYSDK_OFFSET(0xDBDEAD0)

namespace RPG::Client::Challenge::Story {
namespace offsets {
struct ChallengeStoryBuffSelectTeamInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87092u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatars_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentBuffID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TeamIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDEAE0u;
    static constexpr ::std::uintptr_t kRva_get_Avatars = 0xDBDEA80u;
    static constexpr ::std::uintptr_t kRva_set_Avatars = 0xDBDEA90u;
    static constexpr ::std::uintptr_t kRva_get_TeamIndex = 0xDBDEAA0u;
    static constexpr ::std::uintptr_t kRva_set_TeamIndex = 0xDBDEAB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBuffID = 0xDBDEAC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBuffID = 0xDBDEAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryBuffSelectTeamInfoViewModel_TypeDefinitionIndex = 87092u;
#pragma pack(push, 1)
class ChallengeStoryBuffSelectTeamInfoViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_Avatars_k_u_BackingField; // 0x10
    ::std::uint8_t m_CurrentBuffID_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
    ::System::Int32 m_TeamIndex_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatars { static constexpr ::std::uintptr_t rva = 0xDBDEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatars"; using Fn = Fn_get_Avatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_Avatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_AVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_AVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatars = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_Avatars { static constexpr ::std::uintptr_t rva = 0xDBDEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatars"; using Fn = Fn_set_Avatars; };
    ::System::Void set_Avatars(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_AVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_AVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIndex { static constexpr ::std::uintptr_t rva = 0xDBDEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIndex"; using Fn = Fn_get_TeamIndex; };
    ::System::Int32 get_TeamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_TEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_TEAMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TeamIndex { static constexpr ::std::uintptr_t rva = 0xDBDEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamIndex"; using Fn = Fn_set_TeamIndex; };
    ::System::Void set_TeamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_TEAMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_TEAMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBuffID { static constexpr ::std::uintptr_t rva = 0xDBDEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBuffID"; using Fn = Fn_get_CurrentBuffID; };
    ::Il2CppObject* get_CurrentBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_CURRENTBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_GET_CURRENTBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentBuffID { static constexpr ::std::uintptr_t rva = 0xDBDEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBuffID"; using Fn = Fn_set_CurrentBuffID; };
    ::System::Void set_CurrentBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_CURRENTBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYBUFFSELECTTEAMINFOVIEWMODEL_SET_CURRENTBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryBuffSelectTeamInfoViewModel) == 0x28, "ChallengeStoryBuffSelectTeamInfoViewModel size mismatch");
static_assert(offsetof(ChallengeStoryBuffSelectTeamInfoViewModel, m_Avatars_k_u_BackingField) == 0x10, "ChallengeStoryBuffSelectTeamInfoViewModel.m_Avatars_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeStoryBuffSelectTeamInfoViewModel, m_CurrentBuffID_k_u_BackingField) == 0x18, "ChallengeStoryBuffSelectTeamInfoViewModel.m_CurrentBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeStoryBuffSelectTeamInfoViewModel, m_TeamIndex_k_u_BackingField) == 0x20, "ChallengeStoryBuffSelectTeamInfoViewModel.m_TeamIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Story
