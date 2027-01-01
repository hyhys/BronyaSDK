#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_CTOR_OFFSET UNITYSDK_OFFSET(0xDC53DE0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDC53C80)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_RECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC53C90)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_BOSSAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC53CA0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SET_BOSSAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC53CB0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_BOSSBUFFID_OFFSET UNITYSDK_OFFSET(0xDC53CC0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SET_BOSSBUFFID_OFFSET UNITYSDK_OFFSET(0xDC53CD0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_CREATE_OFFSET UNITYSDK_OFFSET(0xDC53CE0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SETNORMALTEAMINFO_OFFSET UNITYSDK_OFFSET(0xDC53E70)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_TRYGETNORMALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC53F30)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SETBOSSTEAMINFO_OFFSET UNITYSDK_OFFSET(0xDC53FE0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_APPLY_OFFSET UNITYSDK_OFFSET(0xDC54040)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_REPORT_OFFSET UNITYSDK_OFFSET(0xDC541A0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GETREPORTINFO_OFFSET UNITYSDK_OFFSET(0xDC542B0)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTeamApplier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65833u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NormalAvatarIDs = 0x18u;
    static constexpr ::std::size_t kField_m_Recommendation_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BossBuffID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC53DE0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDC53C80u;
    static constexpr ::std::uintptr_t kRva_get_Recommendation = 0xDC53C90u;
    static constexpr ::std::uintptr_t kRva_get_BossAvatarIDs = 0xDC53CA0u;
    static constexpr ::std::uintptr_t kRva_set_BossAvatarIDs = 0xDC53CB0u;
    static constexpr ::std::uintptr_t kRva_get_BossBuffID = 0xDC53CC0u;
    static constexpr ::std::uintptr_t kRva_set_BossBuffID = 0xDC53CD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC53CE0u;
    static constexpr ::std::uintptr_t kRva_SetNormalTeamInfo = 0xDC53E70u;
    static constexpr ::std::uintptr_t kRva_TryGetNormalAvatarIDs = 0xDC53F30u;
    static constexpr ::std::uintptr_t kRva_SetBossTeamInfo = 0xDC53FE0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xDC54040u;
    static constexpr ::std::uintptr_t kRva_Report = 0xDC541A0u;
    static constexpr ::std::uintptr_t kRva_m_GetReportInfo = 0xDC542B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTeamApplier_TypeDefinitionIndex = 65833u;
#pragma pack(push, 1)
class ChallengePeakTeamApplier : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_BossAvatarIDs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::UInt32>*>* m_NormalAvatarIDs; // 0x18
    ::RPG::Client::ILineupRecommendation* m_Recommendation_k_u_BackingField; // 0x20
    ::System::Int32 m_Index_k_u_BackingField; // 0x28
    ::System::UInt32 m_BossBuffID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ILineupRecommendation*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC53DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ILineupRecommendation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ILineupRecommendation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDC53C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Recommendation = ::RPG::Client::ILineupRecommendation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Recommendation { static constexpr ::std::uintptr_t rva = 0xDC53C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Recommendation"; using Fn = Fn_get_Recommendation; };
    ::RPG::Client::ILineupRecommendation* get_Recommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_RECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ILineupRecommendation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_RECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC53CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossAvatarIDs"; using Fn = Fn_get_BossAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_BossAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_BOSSAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_BOSSAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BossAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC53CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossAvatarIDs"; using Fn = Fn_set_BossAvatarIDs; };
    ::System::Void set_BossAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SET_BOSSAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SET_BOSSAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossBuffID { static constexpr ::std::uintptr_t rva = 0xDC53CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossBuffID"; using Fn = Fn_get_BossBuffID; };
    ::System::UInt32 get_BossBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_BOSSBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GET_BOSSBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BossBuffID { static constexpr ::std::uintptr_t rva = 0xDC53CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossBuffID"; using Fn = Fn_set_BossBuffID; };
    ::System::Void set_BossBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SET_BOSSBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SET_BOSSBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakTeamApplier* (*)(::RPG::Client::ILineupRecommendation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC53CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakTeamApplier* Create(::RPG::Client::ILineupRecommendation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeamApplier* (*)(::RPG::Client::ILineupRecommendation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetNormalTeamInfo = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetNormalTeamInfo { static constexpr ::std::uintptr_t rva = 0xDC53E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalTeamInfo"; using Fn = Fn_SetNormalTeamInfo; };
    ::System::Void SetNormalTeamInfo(::System::Int32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SETNORMALTEAMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SETNORMALTEAMINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetNormalAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetNormalAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC53F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNormalAvatarIDs"; using Fn = Fn_TryGetNormalAvatarIDs; };
    ::Il2CppList<::System::UInt32>* TryGetNormalAvatarIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_TRYGETNORMALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_TRYGETNORMALAVATARIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBossTeamInfo = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBossTeamInfo { static constexpr ::std::uintptr_t rva = 0xDC53FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBossTeamInfo"; using Fn = Fn_SetBossTeamInfo; };
    ::System::Void SetBossTeamInfo(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SETBOSSTEAMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_SETBOSSTEAMINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xDC54040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_APPLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0xDC541A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_REPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetReportInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetReportInfo { static constexpr ::std::uintptr_t rva = 0xDC542B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetReportInfo"; using Fn = Fn_m_GetReportInfo; };
    ::Il2CppObject* m_GetReportInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GETREPORTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMAPPLIER_GETREPORTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTeamApplier) == 0x30, "ChallengePeakTeamApplier size mismatch");
static_assert(offsetof(ChallengePeakTeamApplier, m_BossAvatarIDs_k_u_BackingField) == 0x10, "ChallengePeakTeamApplier.m_BossAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamApplier, m_NormalAvatarIDs) == 0x18, "ChallengePeakTeamApplier.m_NormalAvatarIDs offset mismatch");
static_assert(offsetof(ChallengePeakTeamApplier, m_Recommendation_k_u_BackingField) == 0x20, "ChallengePeakTeamApplier.m_Recommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamApplier, m_Index_k_u_BackingField) == 0x28, "ChallengePeakTeamApplier.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamApplier, m_BossBuffID_k_u_BackingField) == 0x2C, "ChallengePeakTeamApplier.m_BossBuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
