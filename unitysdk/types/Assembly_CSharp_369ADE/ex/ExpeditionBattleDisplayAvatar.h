#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ex/ExpeditionBattleRecommendAvatarState.h"

#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A5F30)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE1A5E90)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE1A5EA0)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE1A5EB0)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE1A5EC0)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A5ED0)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A5EE0)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1A5EF0)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1A5F00)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE1A5F10)
#define RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE1A5F20)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleDisplayAvatar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66574u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HeadIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A5F30u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xE1A5E90u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xE1A5EA0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE1A5EB0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xE1A5EC0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE1A5ED0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconPath = 0xE1A5EE0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE1A5EF0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE1A5F00u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE1A5F10u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE1A5F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleDisplayAvatar_TypeDefinitionIndex = 66574u;
#pragma pack(push, 1)
class ExpeditionBattleDisplayAvatar : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x10
    ::System::String* m_HeadIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::ExpeditionBattleRecommendAvatarState m_State_k_u_BackingField; // 0x20
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x24
    ::System::UInt32 m_Level_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xE1A5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xE1A5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE1A5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xE1A5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE1A5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE1A5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconPath"; using Fn = Fn_set_HeadIconPath; };
    ::System::Void set_HeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_HEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_HEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE1A5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE1A5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ExpeditionBattleRecommendAvatarState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE1A5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ExpeditionBattleRecommendAvatarState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRecommendAvatarState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRecommendAvatarState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE1A5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::ExpeditionBattleRecommendAvatarState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRecommendAvatarState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEDISPLAYAVATAR_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleDisplayAvatar) == 0x30, "ExpeditionBattleDisplayAvatar size mismatch");
static_assert(offsetof(ExpeditionBattleDisplayAvatar, m_Avatar_k_u_BackingField) == 0x10, "ExpeditionBattleDisplayAvatar.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayAvatar, m_HeadIconPath_k_u_BackingField) == 0x18, "ExpeditionBattleDisplayAvatar.m_HeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayAvatar, m_State_k_u_BackingField) == 0x20, "ExpeditionBattleDisplayAvatar.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayAvatar, m_AvatarID_k_u_BackingField) == 0x24, "ExpeditionBattleDisplayAvatar.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayAvatar, m_Level_k_u_BackingField) == 0x28, "ExpeditionBattleDisplayAvatar.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
