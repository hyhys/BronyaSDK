#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF750380)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF751910)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF7566F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF756740)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_RANKNUM_OFFSET UNITYSDK_OFFSET(0xF7567B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF756800)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xF756810)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_UPGRADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF756820)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_SET_UPGRADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF756830)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xF756840)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingRankInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_NextRankRow = 0x18u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UpgradeProgress_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF750380u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF751910u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xF7566F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF756740u;
    static constexpr ::std::uintptr_t kRva_get_RankNum = 0xF7567B0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF756800u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xF756810u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeProgress = 0xF756820u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeProgress = 0xF756830u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF756840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingRankInfo_TypeDefinitionIndex = 77729u;
#pragma pack(push, 1)
class TrainPartyMeetingRankInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::TrainPartyMtRankConfigRow* m_Row; // 0x10
    ::RPG::GameCore::TrainPartyMtRankConfigRow* m_NextRankRow; // 0x18
    ::System::UInt32 m_Score_k_u_BackingField; // 0x20
    ::System::Single m_UpgradeProgress_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF750380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF751910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF7566F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF756740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankNum { static constexpr ::std::uintptr_t rva = 0xF7567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankNum"; using Fn = Fn_get_RankNum; };
    ::System::UInt32 get_RankNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_RANKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_RANKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF756800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xF756810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeProgress { static constexpr ::std::uintptr_t rva = 0xF756820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeProgress"; using Fn = Fn_get_UpgradeProgress; };
    ::System::Single get_UpgradeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_UPGRADEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_UPGRADEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpgradeProgress { static constexpr ::std::uintptr_t rva = 0xF756830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeProgress"; using Fn = Fn_set_UpgradeProgress; };
    ::System::Void set_UpgradeProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_SET_UPGRADEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_SET_UPGRADEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF756840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRANKINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingRankInfo) == 0x28, "TrainPartyMeetingRankInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingRankInfo, m_Row) == 0x10, "TrainPartyMeetingRankInfo.m_Row offset mismatch");
static_assert(offsetof(TrainPartyMeetingRankInfo, m_NextRankRow) == 0x18, "TrainPartyMeetingRankInfo.m_NextRankRow offset mismatch");
static_assert(offsetof(TrainPartyMeetingRankInfo, m_Score_k_u_BackingField) == 0x20, "TrainPartyMeetingRankInfo.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingRankInfo, m_UpgradeProgress_k_u_BackingField) == 0x24, "TrainPartyMeetingRankInfo.m_UpgradeProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
