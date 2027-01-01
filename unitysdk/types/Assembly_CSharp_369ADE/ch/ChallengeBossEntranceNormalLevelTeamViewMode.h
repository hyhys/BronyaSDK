#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC136F0)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_STAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDC13280)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xDC132C0)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERROW_OFFSET UNITYSDK_OFFSET(0xDC13350)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERTEMPLATEROW_OFFSET UNITYSDK_OFFSET(0xDC133C0)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_BOSSICONPATH_OFFSET UNITYSDK_OFFSET(0xDC13480)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_NODEINFO_OFFSET UNITYSDK_OFFSET(0xDC134E0)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDC13590)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDC13610)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDC13670)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC13700)
#define RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GETLINEUP_OFFSET UNITYSDK_OFFSET(0xDC13740)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossEntranceNormalLevelTeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65702u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeData = 0x10u;
    static constexpr ::std::size_t kField_m_StageNumber = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC136F0u;
    static constexpr ::std::uintptr_t kRva_get_StageNumber = 0xDC13280u;
    static constexpr int kSlot_get_StageNumber = 4;
    static constexpr ::std::uintptr_t kRva_get_u_MonsterID = 0xDC132C0u;
    static constexpr ::std::uintptr_t kRva_get_u_MonsterRow = 0xDC13350u;
    static constexpr ::std::uintptr_t kRva_get_u_MonsterTemplateRow = 0xDC133C0u;
    static constexpr ::std::uintptr_t kRva_get_BossIconPath = 0xDC13480u;
    static constexpr int kSlot_get_BossIconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_u_NodeInfo = 0xDC134E0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDC13590u;
    static constexpr int kSlot_get_Score = 6;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDC13610u;
    static constexpr int kSlot_get_IsPassed = 7;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC13670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC13700u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_GetLineup = 0xDC13740u;
    static constexpr int kSlot_GetLineup = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossEntranceNormalLevelTeamViewModel_TypeDefinitionIndex = 65702u;
#pragma pack(push, 1)
class ChallengeBossEntranceNormalLevelTeamViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeBossData* m_ChallengeData; // 0x10
    ::System::Int32 m_StageNumber; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC136F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeBossData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StageNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageNumber { static constexpr ::std::uintptr_t rva = 0xDC13280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StageNumber"; using Fn = Fn_get_StageNumber; };
    ::System::Int32 get_StageNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_STAGENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_STAGENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StageNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_u_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MonsterID { static constexpr ::std::uintptr_t rva = 0xDC132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MonsterID"; using Fn = Fn_get_u_MonsterID; };
    ::System::UInt32 get_u_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MonsterRow = ::RPG::GameCore::MonsterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MonsterRow { static constexpr ::std::uintptr_t rva = 0xDC13350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MonsterRow"; using Fn = Fn_get_u_MonsterRow; };
    ::RPG::GameCore::MonsterRow* get_u_MonsterRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MonsterTemplateRow = ::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MonsterTemplateRow { static constexpr ::std::uintptr_t rva = 0xDC133C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MonsterTemplateRow"; using Fn = Fn_get_u_MonsterTemplateRow; };
    ::RPG::GameCore::MonsterTemplateRow* get_u_MonsterTemplateRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERTEMPLATEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_MONSTERTEMPLATEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossIconPath { static constexpr ::std::uintptr_t rva = 0xDC13480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BossIconPath"; using Fn = Fn_get_BossIconPath; };
    ::System::String* get_BossIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_BOSSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_BOSSICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BossIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_NodeInfo = ::RPG::Client::ChallengeBossSingleNodeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NodeInfo { static constexpr ::std::uintptr_t rva = 0xDC134E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NodeInfo"; using Fn = Fn_get_u_NodeInfo; };
    ::RPG::Client::ChallengeBossSingleNodeInfo* get_u_NodeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_NODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossSingleNodeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_NODEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDC13590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::Il2CppObject* get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_SCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Score() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDC13610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPassed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Create = ::RPG::Client::IChallengeBossEntranceLevelTeamViewModel* (*)(::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC13670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::IChallengeBossEntranceLevelTeamViewModel* Create(::RPG::Client::ChallengeBossData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChallengeBossEntranceLevelTeamViewModel* (*)(::RPG::Client::ChallengeBossData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC13700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetLineup = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLineup { static constexpr ::std::uintptr_t rva = 0xDC13740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetLineup"; using Fn = Fn_GetLineup; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GETLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSENTRANCENORMALLEVELTEAMVIEWMODEL_GETLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetLineup() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossEntranceNormalLevelTeamViewModel) == 0x20, "ChallengeBossEntranceNormalLevelTeamViewModel size mismatch");
static_assert(offsetof(ChallengeBossEntranceNormalLevelTeamViewModel, m_ChallengeData) == 0x10, "ChallengeBossEntranceNormalLevelTeamViewModel.m_ChallengeData offset mismatch");
static_assert(offsetof(ChallengeBossEntranceNormalLevelTeamViewModel, m_StageNumber) == 0x18, "ChallengeBossEntranceNormalLevelTeamViewModel.m_StageNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
