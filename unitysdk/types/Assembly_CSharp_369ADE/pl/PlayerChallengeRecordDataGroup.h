#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF03D310)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETCHALLENGERECORDDATABYCHALLENGETYPE_OFFSET UNITYSDK_OFFSET(0xF03D3A0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETCHALLENGERECORDDATA_OFFSET UNITYSDK_OFFSET(0xF03D430)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_HASDATA_OFFSET UNITYSDK_OFFSET(0xF03D510)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_SYNC_OFFSET UNITYSDK_OFFSET(0xF03D570)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETRECORDDISPLAYTYPEBYSTTCASE_OFFSET UNITYSDK_OFFSET(0xF03D880)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETDISPLAYTYPEBYCHALLENGETYPE_OFFSET UNITYSDK_OFFSET(0xF03D0B0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF03DA10)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CREATECHALLENGERECORDDATA_OFFSET UNITYSDK_OFFSET(0xF03D900)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengeRecordDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66905u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeRecordGroup = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03D310u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRecordDataByChallengeType = 0xF03D3A0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRecordData = 0xF03D430u;
    static constexpr ::std::uintptr_t kRva_HasData = 0xF03D510u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03D570u;
    static constexpr ::std::uintptr_t kRva_GetRecordDisplayTypeBySttCase = 0xF03D880u;
    static constexpr ::std::uintptr_t kRva_GetDisplayTypeByChallengeType = 0xF03D0B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF03DA10u;
    static constexpr ::std::uintptr_t kRva_CreateChallengeRecordData = 0xF03D900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengeRecordDataGroup_TypeDefinitionIndex = 66905u;
#pragma pack(push, 1)
class PlayerChallengeRecordDataGroup : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::BattleRecordDisplayType, ::RPG::Client::PlayerChallengeRecordData*>* m_ChallengeRecordGroup; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeRecordDataByChallengeType = ::RPG::Client::PlayerChallengeRecordData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetChallengeRecordDataByChallengeType { static constexpr ::std::uintptr_t rva = 0xF03D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRecordDataByChallengeType"; using Fn = Fn_GetChallengeRecordDataByChallengeType; };
    ::RPG::Client::PlayerChallengeRecordData* GetChallengeRecordDataByChallengeType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETCHALLENGERECORDDATABYCHALLENGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeRecordData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETCHALLENGERECORDDATABYCHALLENGETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeRecordData = ::RPG::Client::PlayerChallengeRecordData* (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*);
    struct Hook_GetChallengeRecordData { static constexpr ::std::uintptr_t rva = 0xF03D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRecordData"; using Fn = Fn_GetChallengeRecordData; };
    ::RPG::Client::PlayerChallengeRecordData* GetChallengeRecordData(::RPG::Client::BattleRecordDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETCHALLENGERECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeRecordData* (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETCHALLENGERECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasData { static constexpr ::std::uintptr_t rva = 0xF03D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasData"; using Fn = Fn_HasData; };
    ::System::Boolean HasData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_HASDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_HASDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DJIFIBOJKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecordDisplayTypeBySttCase = ::RPG::Client::BattleRecordDisplayType (*)(::BPLFICOBKKK__DLIIKEFFCAI, const ::MethodInfo*);
    struct Hook_GetRecordDisplayTypeBySttCase { static constexpr ::std::uintptr_t rva = 0xF03D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecordDisplayTypeBySttCase"; using Fn = Fn_GetRecordDisplayTypeBySttCase; };
    static ::RPG::Client::BattleRecordDisplayType GetRecordDisplayTypeBySttCase(::BPLFICOBKKK__DLIIKEFFCAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETRECORDDISPLAYTYPEBYSTTCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(::BPLFICOBKKK__DLIIKEFFCAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETRECORDDISPLAYTYPEBYSTTCASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayTypeByChallengeType = ::RPG::Client::BattleRecordDisplayType (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetDisplayTypeByChallengeType { static constexpr ::std::uintptr_t rva = 0xF03D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayTypeByChallengeType"; using Fn = Fn_GetDisplayTypeByChallengeType; };
    static ::RPG::Client::BattleRecordDisplayType GetDisplayTypeByChallengeType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETDISPLAYTYPEBYCHALLENGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_GETDISPLAYTYPEBYCHALLENGETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerChallengeRecordDataGroup* (*)(::DJIFIBOJKFP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF03DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerChallengeRecordDataGroup* Create(::DJIFIBOJKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeRecordDataGroup* (*)(::DJIFIBOJKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateChallengeRecordData = ::RPG::Client::PlayerChallengeRecordData* (*)(::BPLFICOBKKK*, const ::MethodInfo*);
    struct Hook_CreateChallengeRecordData { static constexpr ::std::uintptr_t rva = 0xF03D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChallengeRecordData"; using Fn = Fn_CreateChallengeRecordData; };
    static ::RPG::Client::PlayerChallengeRecordData* CreateChallengeRecordData(::BPLFICOBKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CREATECHALLENGERECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeRecordData* (*)(::BPLFICOBKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATAGROUP_CREATECHALLENGERECORDDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengeRecordDataGroup) == 0x18, "PlayerChallengeRecordDataGroup size mismatch");
static_assert(offsetof(PlayerChallengeRecordDataGroup, m_ChallengeRecordGroup) == 0x10, "PlayerChallengeRecordDataGroup.m_ChallengeRecordGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
