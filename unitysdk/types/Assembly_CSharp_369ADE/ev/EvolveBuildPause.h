#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDPAUSE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1964B0)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_CREATE_OFFSET UNITYSDK_OFFSET(0xE1962C0)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE1964C0)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_COINICONPATH_OFFSET UNITYSDK_OFFSET(0xE196620)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_ISCARDUNLOCK_OFFSET UNITYSDK_OFFSET(0xE196930)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_TEAMLEVEL_OFFSET UNITYSDK_OFFSET(0xE196A20)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGEMERGEDID_OFFSET UNITYSDK_OFFSET(0xE196B80)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_LEVELINSTANCE_OFFSET UNITYSDK_OFFSET(0xE196BD0)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xE196D40)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xE196E40)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xE197010)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_SET_CARDS_OFFSET UNITYSDK_OFFSET(0xE197020)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_GEARSDETAIL_OFFSET UNITYSDK_OFFSET(0xE197030)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_SET_GEARSDETAIL_OFFSET UNITYSDK_OFFSET(0xE197040)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_ISINTUTORIALSTAGE_OFFSET UNITYSDK_OFFSET(0xE197050)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE196CB0)
#define RPG_CLIENT_EVOLVEBUILDPAUSE_GET_SEASONDATA_OFFSET UNITYSDK_OFFSET(0xE196680)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildPause_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66407u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GearsDetail_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Cards_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Manager = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1964B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1962C0u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xE1964C0u;
    static constexpr ::std::uintptr_t kRva_get_CoinIconPath = 0xE196620u;
    static constexpr ::std::uintptr_t kRva_get_IsCardUnlock = 0xE196930u;
    static constexpr ::std::uintptr_t kRva_get_TeamLevel = 0xE196A20u;
    static constexpr ::std::uintptr_t kRva_get_StageMergedID = 0xE196B80u;
    static constexpr ::std::uintptr_t kRva_get_LevelInstance = 0xE196BD0u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xE196D40u;
    static constexpr ::std::uintptr_t kRva_get_StageName = 0xE196E40u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0xE197010u;
    static constexpr ::std::uintptr_t kRva_set_Cards = 0xE197020u;
    static constexpr ::std::uintptr_t kRva_get_GearsDetail = 0xE197030u;
    static constexpr ::std::uintptr_t kRva_set_GearsDetail = 0xE197040u;
    static constexpr ::std::uintptr_t kRva_get_IsInTutorialStage = 0xE197050u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xE196CB0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonData = 0xE196680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildPause_TypeDefinitionIndex = 66407u;
#pragma pack(push, 1)
class EvolveBuildPause : public ::Il2CppObject {
public:
    ::RPG::Client::EvolveBuildGearsDetail* m_GearsDetail_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* m_Cards_k_u_BackingField; // 0x18
    ::RPG::GameCore::EvolveBuildGearManager* m_Manager; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildPause* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildPause* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildPause* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xE1964C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::UInt32 get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinIconPath { static constexpr ::std::uintptr_t rva = 0xE196620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinIconPath"; using Fn = Fn_get_CoinIconPath; };
    ::System::String* get_CoinIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_COINICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_COINICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCardUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCardUnlock { static constexpr ::std::uintptr_t rva = 0xE196930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCardUnlock"; using Fn = Fn_get_IsCardUnlock; };
    ::System::Boolean get_IsCardUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_ISCARDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_ISCARDUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamLevel { static constexpr ::std::uintptr_t rva = 0xE196A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamLevel"; using Fn = Fn_get_TeamLevel; };
    ::System::Int32 get_TeamLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_TEAMLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_TEAMLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageMergedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageMergedID { static constexpr ::std::uintptr_t rva = 0xE196B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageMergedID"; using Fn = Fn_get_StageMergedID; };
    ::System::UInt32 get_StageMergedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGEMERGEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGEMERGEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelInstance = ::RPG::Client::EvolveBuildLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInstance { static constexpr ::std::uintptr_t rva = 0xE196BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInstance"; using Fn = Fn_get_LevelInstance; };
    ::RPG::Client::EvolveBuildLevel* get_LevelInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_LEVELINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_LEVELINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stage = ::RPG::Client::EvolveBuildStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xE196D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::RPG::Client::EvolveBuildStage* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageName { static constexpr ::std::uintptr_t rva = 0xE196E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageName"; using Fn = Fn_get_StageName; };
    ::RPG::Client::TextID get_StageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_STAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0xE197010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*);
    struct Hook_set_Cards { static constexpr ::std::uintptr_t rva = 0xE197020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cards"; using Fn = Fn_set_Cards; };
    ::System::Void set_Cards(::Il2CppList<::RPG::Client::EvolveBuildCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_SET_CARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_SET_CARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GearsDetail = ::RPG::Client::EvolveBuildGearsDetail* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearsDetail { static constexpr ::std::uintptr_t rva = 0xE197030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearsDetail"; using Fn = Fn_get_GearsDetail; };
    ::RPG::Client::EvolveBuildGearsDetail* get_GearsDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_GEARSDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearsDetail* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_GEARSDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearsDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearsDetail*, const ::MethodInfo*);
    struct Hook_set_GearsDetail { static constexpr ::std::uintptr_t rva = 0xE197040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearsDetail"; using Fn = Fn_set_GearsDetail; };
    ::System::Void set_GearsDetail(::RPG::Client::EvolveBuildGearsDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_SET_GEARSDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearsDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_SET_GEARSDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInTutorialStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTutorialStage { static constexpr ::std::uintptr_t rva = 0xE197050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTutorialStage"; using Fn = Fn_get_IsInTutorialStage; };
    ::System::Boolean get_IsInTutorialStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_ISINTUTORIALSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_ISINTUTORIALSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xE196CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::EvolveBuildModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonData = ::RPG::Client::EvolveBuildSeasonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonData { static constexpr ::std::uintptr_t rva = 0xE196680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonData"; using Fn = Fn_get_SeasonData; };
    ::RPG::Client::EvolveBuildSeasonData* get_SeasonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDPAUSE_GET_SEASONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildSeasonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDPAUSE_GET_SEASONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildPause) == 0x28, "EvolveBuildPause size mismatch");
static_assert(offsetof(EvolveBuildPause, m_GearsDetail_k_u_BackingField) == 0x10, "EvolveBuildPause.m_GearsDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildPause, m_Cards_k_u_BackingField) == 0x18, "EvolveBuildPause.m_Cards_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildPause, m_Manager) == 0x20, "EvolveBuildPause.m_Manager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
