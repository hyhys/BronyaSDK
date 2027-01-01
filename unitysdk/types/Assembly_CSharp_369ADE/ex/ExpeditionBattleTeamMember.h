#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B4960)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE1B4920)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE1B4930)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE1B4940)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xE1B4950)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_CREATE_OFFSET UNITYSDK_OFFSET(0xE1B2EC0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleTeamMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B4960u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xE1B4920u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xE1B4930u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE1B4940u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xE1B4950u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1B2EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleTeamMember_TypeDefinitionIndex = 66483u;
#pragma pack(push, 1)
class ExpeditionBattleTeamMember : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x10
    ::ACINIALAFDE m_Type_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xE1B4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xE1B4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::ACINIALAFDE (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE1B4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::ACINIALAFDE get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACINIALAFDE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xE1B4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::ACINIALAFDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleTeamMember* (*)(::RPG::AvatarSystem::IAvatar*, ::ACINIALAFDE, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1B2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleTeamMember* Create(::RPG::AvatarSystem::IAvatar* a1, ::ACINIALAFDE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeamMember* (*)(::RPG::AvatarSystem::IAvatar*, ::ACINIALAFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMMEMBER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleTeamMember) == 0x20, "ExpeditionBattleTeamMember size mismatch");
static_assert(offsetof(ExpeditionBattleTeamMember, m_Avatar_k_u_BackingField) == 0x10, "ExpeditionBattleTeamMember.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamMember, m_Type_k_u_BackingField) == 0x18, "ExpeditionBattleTeamMember.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
