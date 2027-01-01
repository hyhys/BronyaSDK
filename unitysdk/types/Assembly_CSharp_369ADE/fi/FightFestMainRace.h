#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTMAINRACE_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FD3F0)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEID_OFFSET UNITYSDK_OFFSET(0xE2FD600)
#define RPG_CLIENT_FIGHTFESTMAINRACE_SET_RACEID_OFFSET UNITYSDK_OFFSET(0xE2FD610)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEDATA_OFFSET UNITYSDK_OFFSET(0xE2FD620)
#define RPG_CLIENT_FIGHTFESTMAINRACE_SET_RACEDATA_OFFSET UNITYSDK_OFFSET(0xE2FD630)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_SELFINFO_OFFSET UNITYSDK_OFFSET(0xE2FD640)
#define RPG_CLIENT_FIGHTFESTMAINRACE_SET_SELFINFO_OFFSET UNITYSDK_OFFSET(0xE2FD650)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_RIVALINFO_OFFSET UNITYSDK_OFFSET(0xE2FD660)
#define RPG_CLIENT_FIGHTFESTMAINRACE_SET_RIVALINFO_OFFSET UNITYSDK_OFFSET(0xE2FD670)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0xE2FD680)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE2FD6D0)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xE2FD720)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_STAGEENDDESC_OFFSET UNITYSDK_OFFSET(0xE2FD7A0)
#define RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEBGFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE2FD820)

namespace RPG::Client {
namespace offsets {
struct FightFestMainRace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66815u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RivalInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_RaceData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelfInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RaceID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FD3F0u;
    static constexpr ::std::uintptr_t kRva_get_RaceID = 0xE2FD600u;
    static constexpr ::std::uintptr_t kRva_set_RaceID = 0xE2FD610u;
    static constexpr ::std::uintptr_t kRva_get_RaceData = 0xE2FD620u;
    static constexpr ::std::uintptr_t kRva_set_RaceData = 0xE2FD630u;
    static constexpr ::std::uintptr_t kRva_get_SelfInfo = 0xE2FD640u;
    static constexpr ::std::uintptr_t kRva_set_SelfInfo = 0xE2FD650u;
    static constexpr ::std::uintptr_t kRva_get_RivalInfo = 0xE2FD660u;
    static constexpr ::std::uintptr_t kRva_set_RivalInfo = 0xE2FD670u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0xE2FD680u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE2FD6D0u;
    static constexpr ::std::uintptr_t kRva_get_StageName = 0xE2FD720u;
    static constexpr ::std::uintptr_t kRva_get_StageEndDesc = 0xE2FD7A0u;
    static constexpr ::std::uintptr_t kRva_get_RaceBgFigurePath = 0xE2FD820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestMainRace_TypeDefinitionIndex = 66815u;
#pragma pack(push, 1)
class FightFestMainRace : public ::Il2CppObject {
public:
    ::RPG::Client::FightFestPlayerInfo* m_RivalInfo_k_u_BackingField; // 0x10
    ::RPG::GameCore::FightFestMainRaceRow* m_Row; // 0x18
    ::RPG::Client::FightFestRaceData* m_RaceData_k_u_BackingField; // 0x20
    ::RPG::Client::FightFestPlayerInfo* m_SelfInfo_k_u_BackingField; // 0x28
    ::System::UInt32 m_RaceID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestMainRaceRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestMainRaceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestMainRaceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceID { static constexpr ::std::uintptr_t rva = 0xE2FD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceID"; using Fn = Fn_get_RaceID; };
    ::System::UInt32 get_RaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaceID { static constexpr ::std::uintptr_t rva = 0xE2FD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceID"; using Fn = Fn_set_RaceID; };
    ::System::Void set_RaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_SET_RACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_SET_RACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceData = ::RPG::Client::FightFestRaceData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceData { static constexpr ::std::uintptr_t rva = 0xE2FD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceData"; using Fn = Fn_get_RaceData; };
    ::RPG::Client::FightFestRaceData* get_RaceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestRaceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceData = ::System::Void (*)(void*, ::RPG::Client::FightFestRaceData*, const ::MethodInfo*);
    struct Hook_set_RaceData { static constexpr ::std::uintptr_t rva = 0xE2FD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceData"; using Fn = Fn_set_RaceData; };
    ::System::Void set_RaceData(::RPG::Client::FightFestRaceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_SET_RACEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestRaceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_SET_RACEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelfInfo = ::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfInfo { static constexpr ::std::uintptr_t rva = 0xE2FD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfInfo"; using Fn = Fn_get_SelfInfo; };
    ::RPG::Client::FightFestPlayerInfo* get_SelfInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_SELFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_SELFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_SelfInfo { static constexpr ::std::uintptr_t rva = 0xE2FD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfInfo"; using Fn = Fn_set_SelfInfo; };
    ::System::Void set_SelfInfo(::RPG::Client::FightFestPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_SET_SELFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_SET_SELFINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RivalInfo = ::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RivalInfo { static constexpr ::std::uintptr_t rva = 0xE2FD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RivalInfo"; using Fn = Fn_get_RivalInfo; };
    ::RPG::Client::FightFestPlayerInfo* get_RivalInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_RIVALINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_RIVALINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RivalInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_RivalInfo { static constexpr ::std::uintptr_t rva = 0xE2FD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RivalInfo"; using Fn = Fn_set_RivalInfo; };
    ::System::Void set_RivalInfo(::RPG::Client::FightFestPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_SET_RIVALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_SET_RIVALINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0xE2FD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE2FD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageName { static constexpr ::std::uintptr_t rva = 0xE2FD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageName"; using Fn = Fn_get_StageName; };
    ::RPG::Client::TextID get_StageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_STAGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_STAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageEndDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageEndDesc { static constexpr ::std::uintptr_t rva = 0xE2FD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageEndDesc"; using Fn = Fn_get_StageEndDesc; };
    ::RPG::Client::TextID get_StageEndDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_STAGEENDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_STAGEENDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaceBgFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceBgFigurePath { static constexpr ::std::uintptr_t rva = 0xE2FD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceBgFigurePath"; using Fn = Fn_get_RaceBgFigurePath; };
    ::System::String* get_RaceBgFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEBGFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMAINRACE_GET_RACEBGFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestMainRace) == 0x38, "FightFestMainRace size mismatch");
static_assert(offsetof(FightFestMainRace, m_RivalInfo_k_u_BackingField) == 0x10, "FightFestMainRace.m_RivalInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestMainRace, m_Row) == 0x18, "FightFestMainRace.m_Row offset mismatch");
static_assert(offsetof(FightFestMainRace, m_RaceData_k_u_BackingField) == 0x20, "FightFestMainRace.m_RaceData_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestMainRace, m_SelfInfo_k_u_BackingField) == 0x28, "FightFestMainRace.m_SelfInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestMainRace, m_RaceID_k_u_BackingField) == 0x30, "FightFestMainRace.m_RaceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
