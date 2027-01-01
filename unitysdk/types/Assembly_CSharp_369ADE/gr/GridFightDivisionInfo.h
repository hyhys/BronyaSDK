#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE42D710)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE42C470)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETSTAGESSHOWN_OFFSET UNITYSDK_OFFSET(0xE42C510)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_ISLASTSTAGEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE42CB90)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_HASUNSEENUNLOCKDIVISION_OFFSET UNITYSDK_OFFSET(0xE42CE70)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETUNLOCKSEENMAXDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE42CF40)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_RECORDSEENUNLOCKDIVISION_OFFSET UNITYSDK_OFFSET(0xE42CFA0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_HASUNSEENUNLOCKDIVISIONOC_OFFSET UNITYSDK_OFFSET(0xE42D040)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETUNLOCKSEENMAXDIVISIONIDOC_OFFSET UNITYSDK_OFFSET(0xE42D110)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_RECORDSEENUNLOCKDIVISIONOC_OFFSET UNITYSDK_OFFSET(0xE42D170)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETGRIDFIGHTDIVISIONDISPLAYMODE_OFFSET UNITYSDK_OFFSET(0xE42C9A0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETLATESTCHALLENGEDIDOVERCHARGE_OFFSET UNITYSDK_OFFSET(0xE42D210)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETLATESTCHALLENGEDIDNORMAL_OFFSET UNITYSDK_OFFSET(0xE42D3B0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE42D4F0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_SET_CURDIVISIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE42D500)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE42CA80)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE42CAD0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xE42D510)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISINNEWBIEDIVISION_OFFSET UNITYSDK_OFFSET(0xE42D560)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISINPROMOTIONDIVISION_OFFSET UNITYSDK_OFFSET(0xE42D5B0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISRANKEDUPLASTFIGHT_OFFSET UNITYSDK_OFFSET(0xE42D610)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_LATESTCHALLENGEDIDNORMAL_OFFSET UNITYSDK_OFFSET(0xE42D670)
#define RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_LATESTCHALLENGEDIDOVERCHARGE_OFFSET UNITYSDK_OFFSET(0xE42D6C0)

namespace RPG::Client {
namespace offsets {
struct GridFightDivisionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurDivisionConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42D710u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE42C470u;
    static constexpr ::std::uintptr_t kRva_GetStagesShown = 0xE42C510u;
    static constexpr ::std::uintptr_t kRva_IsLastStageUnlocked = 0xE42CB90u;
    static constexpr ::std::uintptr_t kRva_HasUnSeenUnlockDivision = 0xE42CE70u;
    static constexpr ::std::uintptr_t kRva_GetUnlockSeenMaxDivisionID = 0xE42CF40u;
    static constexpr ::std::uintptr_t kRva_RecordSeenUnlockDivision = 0xE42CFA0u;
    static constexpr ::std::uintptr_t kRva_HasUnSeenUnlockDivisionOC = 0xE42D040u;
    static constexpr ::std::uintptr_t kRva_GetUnlockSeenMaxDivisionIDOC = 0xE42D110u;
    static constexpr ::std::uintptr_t kRva_RecordSeenUnlockDivisionOC = 0xE42D170u;
    static constexpr ::std::uintptr_t kRva_m_GetGridFightDivisionDisplayMode = 0xE42C9A0u;
    static constexpr ::std::uintptr_t kRva_m_GetLatestChallengedIDOverCharge = 0xE42D210u;
    static constexpr ::std::uintptr_t kRva_m_GetLatestChallengedIDNormal = 0xE42D3B0u;
    static constexpr ::std::uintptr_t kRva_get_CurDivisionConfig = 0xE42D4F0u;
    static constexpr ::std::uintptr_t kRva_set_CurDivisionConfig = 0xE42D500u;
    static constexpr ::std::uintptr_t kRva_get_CurDivisionID = 0xE42CA80u;
    static constexpr ::std::uintptr_t kRva_get_CurDivisionLevel = 0xE42CAD0u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xE42D510u;
    static constexpr ::std::uintptr_t kRva_get_IsInNewBieDivision = 0xE42D560u;
    static constexpr ::std::uintptr_t kRva_get_IsInPromotionDivision = 0xE42D5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsRankedUpLastFight = 0xE42D610u;
    static constexpr ::std::uintptr_t kRva_get_LatestChallengedIDNormal = 0xE42D670u;
    static constexpr ::std::uintptr_t kRva_get_LatestChallengedIDOverCharge = 0xE42D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionInfo_TypeDefinitionIndex = 67257u;
#pragma pack(push, 1)
class GridFightDivisionInfo : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightDivisionConfig* m_CurDivisionConfig_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE42C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStagesShown = ::Il2CppList<::RPG::Client::GridFightDivisionStageConfig*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStagesShown { static constexpr ::std::uintptr_t rva = 0xE42C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStagesShown"; using Fn = Fn_GetStagesShown; };
    ::Il2CppList<::RPG::Client::GridFightDivisionStageConfig*>* GetStagesShown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETSTAGESSHOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightDivisionStageConfig*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETSTAGESSHOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLastStageUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLastStageUnlocked { static constexpr ::std::uintptr_t rva = 0xE42CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLastStageUnlocked"; using Fn = Fn_IsLastStageUnlocked; };
    ::System::Boolean IsLastStageUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_ISLASTSTAGEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_ISLASTSTAGEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUnSeenUnlockDivision = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnSeenUnlockDivision { static constexpr ::std::uintptr_t rva = 0xE42CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnSeenUnlockDivision"; using Fn = Fn_HasUnSeenUnlockDivision; };
    ::System::Boolean HasUnSeenUnlockDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_HASUNSEENUNLOCKDIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_HASUNSEENUNLOCKDIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockSeenMaxDivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockSeenMaxDivisionID { static constexpr ::std::uintptr_t rva = 0xE42CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockSeenMaxDivisionID"; using Fn = Fn_GetUnlockSeenMaxDivisionID; };
    ::System::UInt32 GetUnlockSeenMaxDivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETUNLOCKSEENMAXDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETUNLOCKSEENMAXDIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSeenUnlockDivision = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSeenUnlockDivision { static constexpr ::std::uintptr_t rva = 0xE42CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenUnlockDivision"; using Fn = Fn_RecordSeenUnlockDivision; };
    ::System::Void RecordSeenUnlockDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_RECORDSEENUNLOCKDIVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_RECORDSEENUNLOCKDIVISION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUnSeenUnlockDivisionOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnSeenUnlockDivisionOC { static constexpr ::std::uintptr_t rva = 0xE42D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnSeenUnlockDivisionOC"; using Fn = Fn_HasUnSeenUnlockDivisionOC; };
    ::System::Boolean HasUnSeenUnlockDivisionOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_HASUNSEENUNLOCKDIVISIONOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_HASUNSEENUNLOCKDIVISIONOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockSeenMaxDivisionIDOC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockSeenMaxDivisionIDOC { static constexpr ::std::uintptr_t rva = 0xE42D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockSeenMaxDivisionIDOC"; using Fn = Fn_GetUnlockSeenMaxDivisionIDOC; };
    ::System::UInt32 GetUnlockSeenMaxDivisionIDOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETUNLOCKSEENMAXDIVISIONIDOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETUNLOCKSEENMAXDIVISIONIDOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSeenUnlockDivisionOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSeenUnlockDivisionOC { static constexpr ::std::uintptr_t rva = 0xE42D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenUnlockDivisionOC"; using Fn = Fn_RecordSeenUnlockDivisionOC; };
    ::System::Void RecordSeenUnlockDivisionOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_RECORDSEENUNLOCKDIVISIONOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_RECORDSEENUNLOCKDIVISIONOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGridFightDivisionDisplayMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGridFightDivisionDisplayMode { static constexpr ::std::uintptr_t rva = 0xE42C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGridFightDivisionDisplayMode"; using Fn = Fn_m_GetGridFightDivisionDisplayMode; };
    ::System::Int32 m_GetGridFightDivisionDisplayMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETGRIDFIGHTDIVISIONDISPLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETGRIDFIGHTDIVISIONDISPLAYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLatestChallengedIDOverCharge = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLatestChallengedIDOverCharge { static constexpr ::std::uintptr_t rva = 0xE42D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLatestChallengedIDOverCharge"; using Fn = Fn_m_GetLatestChallengedIDOverCharge; };
    ::System::UInt32 m_GetLatestChallengedIDOverCharge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETLATESTCHALLENGEDIDOVERCHARGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETLATESTCHALLENGEDIDOVERCHARGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLatestChallengedIDNormal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLatestChallengedIDNormal { static constexpr ::std::uintptr_t rva = 0xE42D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLatestChallengedIDNormal"; using Fn = Fn_m_GetLatestChallengedIDNormal; };
    ::System::UInt32 m_GetLatestChallengedIDNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETLATESTCHALLENGEDIDNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GETLATESTCHALLENGEDIDNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurDivisionConfig = ::RPG::Client::GridFightDivisionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDivisionConfig { static constexpr ::std::uintptr_t rva = 0xE42D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDivisionConfig"; using Fn = Fn_get_CurDivisionConfig; };
    ::RPG::Client::GridFightDivisionConfig* get_CurDivisionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightDivisionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDivisionConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionConfig*, const ::MethodInfo*);
    struct Hook_set_CurDivisionConfig { static constexpr ::std::uintptr_t rva = 0xE42D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDivisionConfig"; using Fn = Fn_set_CurDivisionConfig; };
    ::System::Void set_CurDivisionConfig(::RPG::Client::GridFightDivisionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_SET_CURDIVISIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_SET_CURDIVISIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDivisionID { static constexpr ::std::uintptr_t rva = 0xE42CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDivisionID"; using Fn = Fn_get_CurDivisionID; };
    ::System::UInt32 get_CurDivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurDivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDivisionLevel { static constexpr ::std::uintptr_t rva = 0xE42CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDivisionLevel"; using Fn = Fn_get_CurDivisionLevel; };
    ::System::UInt32 get_CurDivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURDIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xE42D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInNewBieDivision = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInNewBieDivision { static constexpr ::std::uintptr_t rva = 0xE42D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInNewBieDivision"; using Fn = Fn_get_IsInNewBieDivision; };
    ::System::Boolean get_IsInNewBieDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISINNEWBIEDIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISINNEWBIEDIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInPromotionDivision = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPromotionDivision { static constexpr ::std::uintptr_t rva = 0xE42D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPromotionDivision"; using Fn = Fn_get_IsInPromotionDivision; };
    ::System::Boolean get_IsInPromotionDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISINPROMOTIONDIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISINPROMOTIONDIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRankedUpLastFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRankedUpLastFight { static constexpr ::std::uintptr_t rva = 0xE42D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRankedUpLastFight"; using Fn = Fn_get_IsRankedUpLastFight; };
    ::System::Boolean get_IsRankedUpLastFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISRANKEDUPLASTFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_ISRANKEDUPLASTFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestChallengedIDNormal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestChallengedIDNormal { static constexpr ::std::uintptr_t rva = 0xE42D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestChallengedIDNormal"; using Fn = Fn_get_LatestChallengedIDNormal; };
    ::System::UInt32 get_LatestChallengedIDNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_LATESTCHALLENGEDIDNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_LATESTCHALLENGEDIDNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestChallengedIDOverCharge = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestChallengedIDOverCharge { static constexpr ::std::uintptr_t rva = 0xE42D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestChallengedIDOverCharge"; using Fn = Fn_get_LatestChallengedIDOverCharge; };
    ::System::UInt32 get_LatestChallengedIDOverCharge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_LATESTCHALLENGEDIDOVERCHARGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONINFO_GET_LATESTCHALLENGEDIDOVERCHARGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionInfo) == 0x18, "GridFightDivisionInfo size mismatch");
static_assert(offsetof(GridFightDivisionInfo, m_CurDivisionConfig_k_u_BackingField) == 0x10, "GridFightDivisionInfo.m_CurDivisionConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
