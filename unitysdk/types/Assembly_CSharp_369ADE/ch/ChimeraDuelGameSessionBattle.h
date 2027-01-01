#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDC60D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDC5BC0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDC5C10)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYMASTERID_OFFSET UNITYSDK_OFFSET(0xDDC5C60)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYMASTERID_OFFSET UNITYSDK_OFFSET(0xDDC5CB0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYMASTER_OFFSET UNITYSDK_OFFSET(0xDDC5D00)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYMASTER_OFFSET UNITYSDK_OFFSET(0xDDC5F20)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC6090)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_SET_ALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC60A0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC60B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_SET_ENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC60C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET UNITYSDK_OFFSET(0xDDC2B00)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDDC36A0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xDDC7EA0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATEALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC60E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATEENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC6960)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_EXPORTSETUP_OFFSET UNITYSDK_OFFSET(0xDDC83F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDC3930)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionBattle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65937u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyTeam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllyTeam_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDC60D0u;
    static constexpr ::std::uintptr_t kRva_get_AllyChimeras = 0xDDC5BC0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyChimeras = 0xDDC5C10u;
    static constexpr ::std::uintptr_t kRva_get_AllyMasterID = 0xDDC5C60u;
    static constexpr ::std::uintptr_t kRva_get_EnemyMasterID = 0xDDC5CB0u;
    static constexpr ::std::uintptr_t kRva_get_AllyMaster = 0xDDC5D00u;
    static constexpr ::std::uintptr_t kRva_get_EnemyMaster = 0xDDC5F20u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeam = 0xDDC6090u;
    static constexpr ::std::uintptr_t kRva_set_AllyTeam = 0xDDC60A0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeam = 0xDDC60B0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyTeam = 0xDDC60C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDC2B00u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDDC36A0u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xDDC7EA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllyTeam = 0xDDC60E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEnemyTeam = 0xDDC6960u;
    static constexpr ::std::uintptr_t kRva_ExportSetup = 0xDDC83F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDC3930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionBattle_TypeDefinitionIndex = 65937u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionBattle : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameSessionBattleTeam* m_EnemyTeam_k_u_BackingField; // 0x10
    ::RPG::Client::ChimeraDuelGameSessionBattleTeam* m_AllyTeam_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDC60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyChimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyChimeras { static constexpr ::std::uintptr_t rva = 0xDDC5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyChimeras"; using Fn = Fn_get_AllyChimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_AllyChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyChimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyChimeras { static constexpr ::std::uintptr_t rva = 0xDDC5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyChimeras"; using Fn = Fn_get_EnemyChimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_EnemyChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyMasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyMasterID { static constexpr ::std::uintptr_t rva = 0xDDC5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyMasterID"; using Fn = Fn_get_AllyMasterID; };
    ::System::UInt32 get_AllyMasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYMASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYMASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyMasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyMasterID { static constexpr ::std::uintptr_t rva = 0xDDC5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyMasterID"; using Fn = Fn_get_EnemyMasterID; };
    ::System::UInt32 get_EnemyMasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYMASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYMASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyMaster = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyMaster { static constexpr ::std::uintptr_t rva = 0xDDC5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyMaster"; using Fn = Fn_get_AllyMaster; };
    ::RPG::Client::ChimeraDuelMasterData* get_AllyMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYMASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYMASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyMaster = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyMaster { static constexpr ::std::uintptr_t rva = 0xDDC5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyMaster"; using Fn = Fn_get_EnemyMaster; };
    ::RPG::Client::ChimeraDuelMasterData* get_EnemyMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYMASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYMASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyTeam = ::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeam { static constexpr ::std::uintptr_t rva = 0xDDC6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeam"; using Fn = Fn_get_AllyTeam; };
    ::RPG::Client::ChimeraDuelGameSessionBattleTeam* get_AllyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ALLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyTeam = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattleTeam*, const ::MethodInfo*);
    struct Hook_set_AllyTeam { static constexpr ::std::uintptr_t rva = 0xDDC60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyTeam"; using Fn = Fn_set_AllyTeam; };
    ::System::Void set_AllyTeam(::RPG::Client::ChimeraDuelGameSessionBattleTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_SET_ALLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattleTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_SET_ALLYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyTeam = ::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDC60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeam"; using Fn = Fn_get_EnemyTeam; };
    ::RPG::Client::ChimeraDuelGameSessionBattleTeam* get_EnemyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_GET_ENEMYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyTeam = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattleTeam*, const ::MethodInfo*);
    struct Hook_set_EnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDC60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyTeam"; using Fn = Fn_set_EnemyTeam; };
    ::System::Void set_EnemyTeam(::RPG::Client::ChimeraDuelGameSessionBattleTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_SET_ENEMYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattleTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_SET_ENEMYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionBattle* (*)(::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDC2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionBattle* Create(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattle* (*)(::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChimeraDuelGameSessionBattle* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDDC36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChimeraDuelGameSessionBattle* Create_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattle* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::ChimeraDuelGameSessionBattle* (*)(::KKIPKCDNPLE*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xDDC7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::ChimeraDuelGameSessionBattle* Create_3(::KKIPKCDNPLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattle* (*)(::KKIPKCDNPLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateAllyTeam = ::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_m_CreateAllyTeam { static constexpr ::std::uintptr_t rva = 0xDDC60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllyTeam"; using Fn = Fn_m_CreateAllyTeam; };
    ::System::Void m_CreateAllyTeam(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATEALLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATEALLYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateEnemyTeam = ::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_m_CreateEnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDC6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEnemyTeam"; using Fn = Fn_m_CreateEnemyTeam; };
    ::System::Void m_CreateEnemyTeam(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATEENEMYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_CREATEENEMYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportSetup = ::KKIPKCDNPLE* (*)(void*, const ::MethodInfo*);
    struct Hook_ExportSetup { static constexpr ::std::uintptr_t rva = 0xDDC83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportSetup"; using Fn = Fn_ExportSetup; };
    ::KKIPKCDNPLE* ExportSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_EXPORTSETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKIPKCDNPLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_EXPORTSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDC3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionBattle) == 0x20, "ChimeraDuelGameSessionBattle size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattle, m_EnemyTeam_k_u_BackingField) == 0x10, "ChimeraDuelGameSessionBattle.m_EnemyTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattle, m_AllyTeam_k_u_BackingField) == 0x18, "ChimeraDuelGameSessionBattle.m_AllyTeam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
