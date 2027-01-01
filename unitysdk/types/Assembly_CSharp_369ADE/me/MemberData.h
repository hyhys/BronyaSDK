#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define RPG_CLIENT_MEMBERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAD5410)
#define RPG_CLIENT_MEMBERDATA_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEAD4570)
#define RPG_CLIENT_MEMBERDATA_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEAD4580)
#define RPG_CLIENT_MEMBERDATA_GET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xEAD4590)
#define RPG_CLIENT_MEMBERDATA_SET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xEAD45A0)
#define RPG_CLIENT_MEMBERDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEAD45B0)
#define RPG_CLIENT_MEMBERDATA_GET_REALID_OFFSET UNITYSDK_OFFSET(0xEAD4620)
#define RPG_CLIENT_MEMBERDATA_GET_ENTITYCREATED_OFFSET UNITYSDK_OFFSET(0xEAD4670)
#define RPG_CLIENT_MEMBERDATA_SET_ENTITYCREATED_OFFSET UNITYSDK_OFFSET(0xEAD4680)
#define RPG_CLIENT_MEMBERDATA_GET_TRIALPLAYERID_OFFSET UNITYSDK_OFFSET(0xEAD4690)
#define RPG_CLIENT_MEMBERDATA_SET_TRIALPLAYERID_OFFSET UNITYSDK_OFFSET(0xEAD46A0)
#define RPG_CLIENT_MEMBERDATA_GET_SPEICALAVTARID_OFFSET UNITYSDK_OFFSET(0xEAD46B0)
#define RPG_CLIENT_MEMBERDATA_SET_SPEICALAVTARID_OFFSET UNITYSDK_OFFSET(0xEAD46C0)
#define RPG_CLIENT_MEMBERDATA_GET_ISTRIALPLAYER_OFFSET UNITYSDK_OFFSET(0xEAD46D0)
#define RPG_CLIENT_MEMBERDATA_GET_ISPLAYERRETURNTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xEAD47A0)
#define RPG_CLIENT_MEMBERDATA_GET_ISASSISTAVATAR_OFFSET UNITYSDK_OFFSET(0xEAD4750)
#define RPG_CLIENT_MEMBERDATA_GET_ISFIXEDPATHAVATAR_OFFSET UNITYSDK_OFFSET(0xEAD4850)
#define RPG_CLIENT_MEMBERDATA_GET_ISUPGRADEAVATAR_OFFSET UNITYSDK_OFFSET(0xEAD48A0)
#define RPG_CLIENT_MEMBERDATA_GET_AVATARKEYID_OFFSET UNITYSDK_OFFSET(0xEAD48F0)
#define RPG_CLIENT_MEMBERDATA_GET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0xEAD4970)
#define RPG_CLIENT_MEMBERDATA_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xEAD49C0)
#define RPG_CLIENT_MEMBERDATA_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xEAD4A10)
#define RPG_CLIENT_MEMBERDATA_GET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xEAD4AF0)
#define RPG_CLIENT_MEMBERDATA_SET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xEAD4B00)
#define RPG_CLIENT_MEMBERDATA_GET_ADVENTUREPLAYERROW_OFFSET UNITYSDK_OFFSET(0xEAD4B10)
#define RPG_CLIENT_MEMBERDATA_GET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xEAD4C20)
#define RPG_CLIENT_MEMBERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEAD4CD0)
#define RPG_CLIENT_MEMBERDATA_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0xEAD4F00)
#define RPG_CLIENT_MEMBERDATA_GET_LEFTHPRATIO_OFFSET UNITYSDK_OFFSET(0xEAD4AB0)
#define RPG_CLIENT_MEMBERDATA_SET_LEFTHPRATIO_OFFSET UNITYSDK_OFFSET(0xEAD5130)
#define RPG_CLIENT_MEMBERDATA_GET_LEFTSPRATIO_OFFSET UNITYSDK_OFFSET(0xEAD5180)
#define RPG_CLIENT_MEMBERDATA_SET_LEFTSPRATIO_OFFSET UNITYSDK_OFFSET(0xEAD51E0)
#define RPG_CLIENT_MEMBERDATA_GET_SATIETYRATIO_OFFSET UNITYSDK_OFFSET(0xEAD5230)
#define RPG_CLIENT_MEMBERDATA_SET_SATIETYRATIO_OFFSET UNITYSDK_OFFSET(0xEAD5270)
#define RPG_CLIENT_MEMBERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEAD52C0)
#define RPG_CLIENT_MEMBERDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEAD5320)
#define RPG_CLIENT_MEMBERDATA_CREATESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEAD5430)
#define RPG_CLIENT_MEMBERDATA_GETREFRESHMASK_OFFSET UNITYSDK_OFFSET(0xEAD54F0)
#define RPG_CLIENT_MEMBERDATA_TOPERMYRIADPRECISION_OFFSET UNITYSDK_OFFSET(0xEAD5A80)
#define RPG_CLIENT_MEMBERDATA_GETCURRENTHP_OFFSET UNITYSDK_OFFSET(0xEAD65F0)
#define RPG_CLIENT_MEMBERDATA_GETCURRENTSP_OFFSET UNITYSDK_OFFSET(0xEAD6650)
#define RPG_CLIENT_MEMBERDATA_GETPROPERTYNUMBERUIDATA_OFFSET UNITYSDK_OFFSET(0xEAD66A0)
#define RPG_CLIENT_MEMBERDATA_TESTPERMYRIADPRECISION_OFFSET UNITYSDK_OFFSET(0xEAD6540)

namespace RPG::Client {
namespace offsets {
struct MemberData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71254u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AdventurePlayerRow = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TrialPlayerID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_EntityCreated_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsLeader_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_SpeicalAvtarID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_LeftSPRatio = 0x30u;
    static constexpr ::std::size_t kField_m_LeftHPRatio = 0x38u;
    static constexpr ::std::size_t kField_m_SatietyRatio = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAD5410u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xEAD4570u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xEAD4580u;
    static constexpr ::std::uintptr_t kRva_get_AvatarType = 0xEAD4590u;
    static constexpr ::std::uintptr_t kRva_set_AvatarType = 0xEAD45A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEAD45B0u;
    static constexpr ::std::uintptr_t kRva_get_RealID = 0xEAD4620u;
    static constexpr ::std::uintptr_t kRva_get_EntityCreated = 0xEAD4670u;
    static constexpr ::std::uintptr_t kRva_set_EntityCreated = 0xEAD4680u;
    static constexpr ::std::uintptr_t kRva_get_TrialPlayerID = 0xEAD4690u;
    static constexpr ::std::uintptr_t kRva_set_TrialPlayerID = 0xEAD46A0u;
    static constexpr ::std::uintptr_t kRva_get_SpeicalAvtarID = 0xEAD46B0u;
    static constexpr ::std::uintptr_t kRva_set_SpeicalAvtarID = 0xEAD46C0u;
    static constexpr ::std::uintptr_t kRva_get_IsTrialPlayer = 0xEAD46D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerReturnTrialAvatar = 0xEAD47A0u;
    static constexpr ::std::uintptr_t kRva_get_IsAssistAvatar = 0xEAD4750u;
    static constexpr ::std::uintptr_t kRva_get_IsFixedPathAvatar = 0xEAD4850u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeAvatar = 0xEAD48A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarKeyID = 0xEAD48F0u;
    static constexpr ::std::uintptr_t kRva_get_AdventurePlayerID = 0xEAD4970u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xEAD49C0u;
    static constexpr ::std::uintptr_t kRva_get_IsAlive = 0xEAD4A10u;
    static constexpr ::std::uintptr_t kRva_get_IsLeader = 0xEAD4AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsLeader = 0xEAD4B00u;
    static constexpr ::std::uintptr_t kRva_get_AdventurePlayerRow = 0xEAD4B10u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRow = 0xEAD4C20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEAD4CD0u;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0xEAD4F00u;
    static constexpr ::std::uintptr_t kRva_get_LeftHPRatio = 0xEAD4AB0u;
    static constexpr ::std::uintptr_t kRva_set_LeftHPRatio = 0xEAD5130u;
    static constexpr ::std::uintptr_t kRva_get_LeftSPRatio = 0xEAD5180u;
    static constexpr ::std::uintptr_t kRva_set_LeftSPRatio = 0xEAD51E0u;
    static constexpr ::std::uintptr_t kRva_get_SatietyRatio = 0xEAD5230u;
    static constexpr ::std::uintptr_t kRva_set_SatietyRatio = 0xEAD5270u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEAD52C0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEAD5320u;
    static constexpr ::std::uintptr_t kRva_CreateSnapShot = 0xEAD5430u;
    static constexpr ::std::uintptr_t kRva_GetRefreshMask = 0xEAD54F0u;
    static constexpr ::std::uintptr_t kRva_ToPermyriadPrecision = 0xEAD5A80u;
    static constexpr ::std::uintptr_t kRva_GetCurrentHP = 0xEAD65F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSP = 0xEAD6650u;
    static constexpr ::std::uintptr_t kRva_GetPropertyNumberUIData = 0xEAD66A0u;
    static constexpr ::std::uintptr_t kRva_m_TestPermyriadPrecision = 0xEAD6540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberData_TypeDefinitionIndex = 71254u;
#pragma pack(push, 1)
class MemberData : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x10
    ::RPG::GameCore::IAdventurePlayerCommonRowWrap* m_AdventurePlayerRow; // 0x18
    ::ACINIALAFDE m_AvatarType_k_u_BackingField; // 0x20
    ::System::UInt32 m_TrialPlayerID_k_u_BackingField; // 0x24
    ::System::Boolean m_EntityCreated_k_u_BackingField; // 0x28
    ::System::Boolean m_IsLeader_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_SpeicalAvtarID_k_u_BackingField; // 0x2C
    ::RPG::GameCore::FixPoint m_LeftSPRatio; // 0x30
    ::RPG::GameCore::FixPoint m_LeftHPRatio; // 0x38
    ::RPG::GameCore::FixPoint m_SatietyRatio; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAD5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xEAD4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xEAD4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarType = ::ACINIALAFDE (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarType { static constexpr ::std::uintptr_t rva = 0xEAD4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarType"; using Fn = Fn_get_AvatarType; };
    ::ACINIALAFDE get_AvatarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_AVATARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACINIALAFDE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_AVATARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarType = ::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*);
    struct Hook_set_AvatarType { static constexpr ::std::uintptr_t rva = 0xEAD45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarType"; using Fn = Fn_set_AvatarType; };
    ::System::Void set_AvatarType(::ACINIALAFDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_AVATARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_AVATARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEAD45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealID { static constexpr ::std::uintptr_t rva = 0xEAD4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealID"; using Fn = Fn_get_RealID; };
    ::System::UInt32 get_RealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_REALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_REALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityCreated { static constexpr ::std::uintptr_t rva = 0xEAD4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityCreated"; using Fn = Fn_get_EntityCreated; };
    ::System::Boolean get_EntityCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ENTITYCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ENTITYCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityCreated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EntityCreated { static constexpr ::std::uintptr_t rva = 0xEAD4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityCreated"; using Fn = Fn_set_EntityCreated; };
    ::System::Void set_EntityCreated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_ENTITYCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_ENTITYCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialPlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialPlayerID { static constexpr ::std::uintptr_t rva = 0xEAD4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialPlayerID"; using Fn = Fn_get_TrialPlayerID; };
    ::System::UInt32 get_TrialPlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_TRIALPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_TRIALPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialPlayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrialPlayerID { static constexpr ::std::uintptr_t rva = 0xEAD46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialPlayerID"; using Fn = Fn_set_TrialPlayerID; };
    ::System::Void set_TrialPlayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_TRIALPLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_TRIALPLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeicalAvtarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeicalAvtarID { static constexpr ::std::uintptr_t rva = 0xEAD46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeicalAvtarID"; using Fn = Fn_get_SpeicalAvtarID; };
    ::System::UInt32 get_SpeicalAvtarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_SPEICALAVTARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_SPEICALAVTARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeicalAvtarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpeicalAvtarID { static constexpr ::std::uintptr_t rva = 0xEAD46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeicalAvtarID"; using Fn = Fn_set_SpeicalAvtarID; };
    ::System::Void set_SpeicalAvtarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_SPEICALAVTARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_SPEICALAVTARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTrialPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrialPlayer { static constexpr ::std::uintptr_t rva = 0xEAD46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrialPlayer"; using Fn = Fn_get_IsTrialPlayer; };
    ::System::Boolean get_IsTrialPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISTRIALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISTRIALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerReturnTrialAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerReturnTrialAvatar { static constexpr ::std::uintptr_t rva = 0xEAD47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerReturnTrialAvatar"; using Fn = Fn_get_IsPlayerReturnTrialAvatar; };
    ::System::Boolean get_IsPlayerReturnTrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISPLAYERRETURNTRIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISPLAYERRETURNTRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAssistAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAssistAvatar { static constexpr ::std::uintptr_t rva = 0xEAD4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAssistAvatar"; using Fn = Fn_get_IsAssistAvatar; };
    ::System::Boolean get_IsAssistAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISASSISTAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISASSISTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFixedPathAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedPathAvatar { static constexpr ::std::uintptr_t rva = 0xEAD4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFixedPathAvatar"; using Fn = Fn_get_IsFixedPathAvatar; };
    ::System::Boolean get_IsFixedPathAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISFIXEDPATHAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISFIXEDPATHAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgradeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeAvatar { static constexpr ::std::uintptr_t rva = 0xEAD48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradeAvatar"; using Fn = Fn_get_IsUpgradeAvatar; };
    ::System::Boolean get_IsUpgradeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISUPGRADEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISUPGRADEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarKeyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarKeyID { static constexpr ::std::uintptr_t rva = 0xEAD48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarKeyID"; using Fn = Fn_get_AvatarKeyID; };
    ::System::UInt32 get_AvatarKeyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_AVATARKEYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_AVATARKEYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdventurePlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0xEAD4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventurePlayerID"; using Fn = Fn_get_AdventurePlayerID; };
    ::System::UInt32 get_AdventurePlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ADVENTUREPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ADVENTUREPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xEAD49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlive { static constexpr ::std::uintptr_t rva = 0xEAD4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlive"; using Fn = Fn_get_IsAlive; };
    ::System::Boolean get_IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeader { static constexpr ::std::uintptr_t rva = 0xEAD4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeader"; using Fn = Fn_get_IsLeader; };
    ::System::Boolean get_IsLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ISLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ISLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLeader = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLeader { static constexpr ::std::uintptr_t rva = 0xEAD4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLeader"; using Fn = Fn_set_IsLeader; };
    ::System::Void set_IsLeader(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_ISLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_ISLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdventurePlayerRow = ::RPG::GameCore::IAdventurePlayerCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventurePlayerRow { static constexpr ::std::uintptr_t rva = 0xEAD4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventurePlayerRow"; using Fn = Fn_get_AdventurePlayerRow; };
    ::RPG::GameCore::IAdventurePlayerCommonRowWrap* get_AdventurePlayerRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_ADVENTUREPLAYERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAdventurePlayerCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_ADVENTUREPLAYERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRow = ::RPG::GameCore::IAvatarCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRow { static constexpr ::std::uintptr_t rva = 0xEAD4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRow"; using Fn = Fn_get_AvatarRow; };
    ::RPG::GameCore::IAvatarCommonRowWrap* get_AvatarRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_AVATARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_AVATARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEAD4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0xEAD4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftHPRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftHPRatio { static constexpr ::std::uintptr_t rva = 0xEAD4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftHPRatio"; using Fn = Fn_get_LeftHPRatio; };
    ::RPG::GameCore::FixPoint get_LeftHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_LEFTHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_LEFTHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftHPRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_LeftHPRatio { static constexpr ::std::uintptr_t rva = 0xEAD5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftHPRatio"; using Fn = Fn_set_LeftHPRatio; };
    ::System::Void set_LeftHPRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_LEFTHPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_LEFTHPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftSPRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftSPRatio { static constexpr ::std::uintptr_t rva = 0xEAD5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftSPRatio"; using Fn = Fn_get_LeftSPRatio; };
    ::RPG::GameCore::FixPoint get_LeftSPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_LEFTSPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_LEFTSPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftSPRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_LeftSPRatio { static constexpr ::std::uintptr_t rva = 0xEAD51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftSPRatio"; using Fn = Fn_set_LeftSPRatio; };
    ::System::Void set_LeftSPRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_LEFTSPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_LEFTSPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SatietyRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SatietyRatio { static constexpr ::std::uintptr_t rva = 0xEAD5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SatietyRatio"; using Fn = Fn_get_SatietyRatio; };
    ::RPG::GameCore::FixPoint get_SatietyRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GET_SATIETYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GET_SATIETYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SatietyRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_SatietyRatio { static constexpr ::std::uintptr_t rva = 0xEAD5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SatietyRatio"; using Fn = Fn_set_SatietyRatio; };
    ::System::Void set_SatietyRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_SET_SATIETYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_SET_SATIETYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MemberData* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEAD52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MemberData* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::MemberData* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEAD5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::MemberData* Create_2(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateSnapShot = ::RPG::Client::MemberData* (*)(::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_CreateSnapShot { static constexpr ::std::uintptr_t rva = 0xEAD5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSnapShot"; using Fn = Fn_CreateSnapShot; };
    static ::RPG::Client::MemberData* CreateSnapShot(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_CREATESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_CREATESNAPSHOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRefreshMask = ::RPG::Client::TeamDataRefreshMask (*)(::RPG::Client::MemberData*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_GetRefreshMask { static constexpr ::std::uintptr_t rva = 0xEAD54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefreshMask"; using Fn = Fn_GetRefreshMask; };
    static ::RPG::Client::TeamDataRefreshMask GetRefreshMask(::RPG::Client::MemberData* a1, ::RPG::Client::MemberData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GETREFRESHMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamDataRefreshMask (*)(::RPG::Client::MemberData*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GETREFRESHMASK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToPermyriadPrecision = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ToPermyriadPrecision { static constexpr ::std::uintptr_t rva = 0xEAD5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToPermyriadPrecision"; using Fn = Fn_ToPermyriadPrecision; };
    ::RPG::GameCore::FixPoint ToPermyriadPrecision(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_TOPERMYRIADPRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_TOPERMYRIADPRECISION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentHP { static constexpr ::std::uintptr_t rva = 0xEAD65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentHP"; using Fn = Fn_GetCurrentHP; };
    ::RPG::GameCore::FixPoint GetCurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GETCURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GETCURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSP { static constexpr ::std::uintptr_t rva = 0xEAD6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSP"; using Fn = Fn_GetCurrentSP; };
    ::RPG::GameCore::FixPoint GetCurrentSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GETCURRENTSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GETCURRENTSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyNumberUIData = ::RPG::Client::PropertyNumberUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyNumberUIData { static constexpr ::std::uintptr_t rva = 0xEAD66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyNumberUIData"; using Fn = Fn_GetPropertyNumberUIData; };
    ::RPG::Client::PropertyNumberUIData* GetPropertyNumberUIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_GETPROPERTYNUMBERUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PropertyNumberUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_GETPROPERTYNUMBERUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TestPermyriadPrecision = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TestPermyriadPrecision { static constexpr ::std::uintptr_t rva = 0xEAD6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TestPermyriadPrecision"; using Fn = Fn_m_TestPermyriadPrecision; };
    ::RPG::GameCore::FixPoint m_TestPermyriadPrecision(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MEMBERDATA_TESTPERMYRIADPRECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MEMBERDATA_TESTPERMYRIADPRECISION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberData) == 0x48, "MemberData size mismatch");
static_assert(offsetof(MemberData, m_Avatar_k_u_BackingField) == 0x10, "MemberData.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberData, m_AdventurePlayerRow) == 0x18, "MemberData.m_AdventurePlayerRow offset mismatch");
static_assert(offsetof(MemberData, m_AvatarType_k_u_BackingField) == 0x20, "MemberData.m_AvatarType_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberData, m_TrialPlayerID_k_u_BackingField) == 0x24, "MemberData.m_TrialPlayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberData, m_EntityCreated_k_u_BackingField) == 0x28, "MemberData.m_EntityCreated_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberData, m_IsLeader_k_u_BackingField) == 0x29, "MemberData.m_IsLeader_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberData, m_SpeicalAvtarID_k_u_BackingField) == 0x2C, "MemberData.m_SpeicalAvtarID_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberData, m_LeftSPRatio) == 0x30, "MemberData.m_LeftSPRatio offset mismatch");
static_assert(offsetof(MemberData, m_LeftHPRatio) == 0x38, "MemberData.m_LeftHPRatio offset mismatch");
static_assert(offsetof(MemberData, m_SatietyRatio) == 0x40, "MemberData.m_SatietyRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
