#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC3600)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SETUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xDCC3970)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SYNCSTATE_OFFSET UNITYSDK_OFFSET(0xDCC39C0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDCC3D40)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NEXTID_OFFSET UNITYSDK_OFFSET(0xDCC3DA0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDCC3C60)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCC3E40)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NAME_OFFSET_2 UNITYSDK_OFFSET(0xDCC3F00)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_FINISHUNLOCKDECKID_OFFSET UNITYSDK_OFFSET(0xDCC3F70)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCC4010)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ISSEENUNLOK_OFFSET UNITYSDK_OFFSET(0xDCC4050)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_STAGESTATE_OFFSET UNITYSDK_OFFSET(0xDCC4180)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYCOMMANDERNAME_OFFSET UNITYSDK_OFFSET(0xDCC41C0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_LOCKDECKID_OFFSET UNITYSDK_OFFSET(0xDCA3230)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_WAVEDATAS_OFFSET UNITYSDK_OFFSET(0xDCC4280)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SET_WAVEDATAS_OFFSET UNITYSDK_OFFSET(0xDCC4290)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ALLYTEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC42A0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYTEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC4480)
#define RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYTEAMICONPATHINBATTLE_OFFSET UNITYSDK_OFFSET(0xDCC4520)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64017u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaveDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlock = 0x1Cu;
    static constexpr ::std::size_t kField_m_StageState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC3600u;
    static constexpr ::std::uintptr_t kRva_SetUnlockState = 0xDCC3970u;
    static constexpr ::std::uintptr_t kRva_SyncState = 0xDCC39C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDCC3D40u;
    static constexpr ::std::uintptr_t kRva_get_NextID = 0xDCC3DA0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDCC3C60u;
    static constexpr ::std::uintptr_t kRva_get_u_Name = 0xDCC3E40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCC3F00u;
    static constexpr ::std::uintptr_t kRva_get_FinishUnlockDeckID = 0xDCC3F70u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDCC4010u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlok = 0xDCC4050u;
    static constexpr ::std::uintptr_t kRva_get_StageState = 0xDCC4180u;
    static constexpr ::std::uintptr_t kRva_get_EnemyCommanderName = 0xDCC41C0u;
    static constexpr ::std::uintptr_t kRva_get_LockDeckID = 0xDCA3230u;
    static constexpr ::std::uintptr_t kRva_get_WaveDatas = 0xDCC4280u;
    static constexpr ::std::uintptr_t kRva_set_WaveDatas = 0xDCC4290u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeamIconPath = 0xDCC42A0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeamIconPath = 0xDCC4480u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeamIconPathInBattle = 0xDCC4520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleStageData_TypeDefinitionIndex = 64017u;
#pragma pack(push, 1)
class ChenLingBattleStageData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingBattleStageData__u_u_c;
    ::Il2CppList<::FCHFCKDICNA*>* m_WaveDatas_k_u_BackingField; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::Boolean m_IsUnlock; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::StageState m_StageState; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlockState { static constexpr ::std::uintptr_t rva = 0xDCC3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockState"; using Fn = Fn_SetUnlockState; };
    ::System::Void SetUnlockState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SETUNLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SETUNLOCKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncState { static constexpr ::std::uintptr_t rva = 0xDCC39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncState"; using Fn = Fn_SyncState; };
    ::System::Void SyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SYNCSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SYNCSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChenLingStageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDCC3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChenLingStageRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingStageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextID { static constexpr ::std::uintptr_t rva = 0xDCC3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextID"; using Fn = Fn_get_NextID; };
    ::System::UInt32 get_NextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ChenLingStageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDCC3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ChenLingStageType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingStageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Name { static constexpr ::std::uintptr_t rva = 0xDCC3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Name"; using Fn = Fn_get_u_Name; };
    ::RPG::Client::TextID get_u_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCC3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_NAME_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishUnlockDeckID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishUnlockDeckID { static constexpr ::std::uintptr_t rva = 0xDCC3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishUnlockDeckID"; using Fn = Fn_get_FinishUnlockDeckID; };
    ::System::UInt32 get_FinishUnlockDeckID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_FINISHUNLOCKDECKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_FINISHUNLOCKDECKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDCC4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeenUnlok = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlok { static constexpr ::std::uintptr_t rva = 0xDCC4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlok"; using Fn = Fn_get_IsSeenUnlok; };
    ::System::Boolean get_IsSeenUnlok(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ISSEENUNLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ISSEENUNLOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageState = ::RPG::Client::StageState (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageState { static constexpr ::std::uintptr_t rva = 0xDCC4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageState"; using Fn = Fn_get_StageState; };
    ::RPG::Client::StageState get_StageState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_STAGESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_STAGESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyCommanderName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyCommanderName { static constexpr ::std::uintptr_t rva = 0xDCC41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyCommanderName"; using Fn = Fn_get_EnemyCommanderName; };
    ::RPG::Client::TextID get_EnemyCommanderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYCOMMANDERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYCOMMANDERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockDeckID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDeckID { static constexpr ::std::uintptr_t rva = 0xDCA3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDeckID"; using Fn = Fn_get_LockDeckID; };
    ::System::UInt32 get_LockDeckID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_LOCKDECKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_LOCKDECKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveDatas = ::Il2CppList<::FCHFCKDICNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveDatas { static constexpr ::std::uintptr_t rva = 0xDCC4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveDatas"; using Fn = Fn_get_WaveDatas; };
    ::Il2CppList<::FCHFCKDICNA*>* get_WaveDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_WAVEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FCHFCKDICNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_WAVEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveDatas = ::System::Void (*)(void*, ::Il2CppList<::FCHFCKDICNA*>*, const ::MethodInfo*);
    struct Hook_set_WaveDatas { static constexpr ::std::uintptr_t rva = 0xDCC4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveDatas"; using Fn = Fn_set_WaveDatas; };
    ::System::Void set_WaveDatas(::Il2CppList<::FCHFCKDICNA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SET_WAVEDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FCHFCKDICNA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_SET_WAVEDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyTeamIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeamIconPath { static constexpr ::std::uintptr_t rva = 0xDCC42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeamIconPath"; using Fn = Fn_get_AllyTeamIconPath; };
    ::System::String* get_AllyTeamIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ALLYTEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ALLYTEAMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyTeamIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeamIconPath { static constexpr ::std::uintptr_t rva = 0xDCC4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeamIconPath"; using Fn = Fn_get_EnemyTeamIconPath; };
    ::System::String* get_EnemyTeamIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYTEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYTEAMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyTeamIconPathInBattle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeamIconPathInBattle { static constexpr ::std::uintptr_t rva = 0xDCC4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeamIconPathInBattle"; using Fn = Fn_get_EnemyTeamIconPathInBattle; };
    ::System::String* get_EnemyTeamIconPathInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYTEAMICONPATHINBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEDATA_GET_ENEMYTEAMICONPATHINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleStageData) == 0x28, "ChenLingBattleStageData size mismatch");
static_assert(offsetof(ChenLingBattleStageData, m_WaveDatas_k_u_BackingField) == 0x10, "ChenLingBattleStageData.m_WaveDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleStageData, ID) == 0x18, "ChenLingBattleStageData.ID offset mismatch");
static_assert(offsetof(ChenLingBattleStageData, m_IsUnlock) == 0x1C, "ChenLingBattleStageData.m_IsUnlock offset mismatch");
static_assert(offsetof(ChenLingBattleStageData, m_StageState) == 0x20, "ChenLingBattleStageData.m_StageState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
