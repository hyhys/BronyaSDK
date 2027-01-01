#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDF02C00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDF02AE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDF02AF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_ISPVE_OFFSET UNITYSDK_OFFSET(0xDF02B00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_ISPVE_OFFSET UNITYSDK_OFFSET(0xDF02B10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF02B20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF02B30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_LOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF02B40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_LOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF02B50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_LOCALPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF02B60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_LOCALPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF02B70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_TEAMMATEPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF02B80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_TEAMMATEPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF02B90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_TEAMMATEPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF02BA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_TEAMMATEPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF02BB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDF02BC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDF02BD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_OPPONENTAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF02BE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_OPPONENTAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF02BF0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79716u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamMatePlayerData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LocalPlayerData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OpponentAvatarInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OpponentData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LocalPlayerAvatarInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TeamMatePlayerAvatarInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsPve_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF02C00u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xDF02AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xDF02AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsPve = 0xDF02B00u;
    static constexpr ::std::uintptr_t kRva_set_IsPve = 0xDF02B10u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDF02B20u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xDF02B30u;
    static constexpr ::std::uintptr_t kRva_get_LocalPlayerData = 0xDF02B40u;
    static constexpr ::std::uintptr_t kRva_set_LocalPlayerData = 0xDF02B50u;
    static constexpr ::std::uintptr_t kRva_get_LocalPlayerAvatarInfo = 0xDF02B60u;
    static constexpr ::std::uintptr_t kRva_set_LocalPlayerAvatarInfo = 0xDF02B70u;
    static constexpr ::std::uintptr_t kRva_get_TeamMatePlayerData = 0xDF02B80u;
    static constexpr ::std::uintptr_t kRva_set_TeamMatePlayerData = 0xDF02B90u;
    static constexpr ::std::uintptr_t kRva_get_TeamMatePlayerAvatarInfo = 0xDF02BA0u;
    static constexpr ::std::uintptr_t kRva_set_TeamMatePlayerAvatarInfo = 0xDF02BB0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentData = 0xDF02BC0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentData = 0xDF02BD0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentAvatarInfo = 0xDF02BE0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentAvatarInfo = 0xDF02BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleResultInfo_TypeDefinitionIndex = 79716u;
#pragma pack(push, 1)
class DiceCombatV2BattleResultInfo : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* m_TeamMatePlayerData_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* m_LocalPlayerData_k_u_BackingField; // 0x18
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_OpponentAvatarInfo_k_u_BackingField; // 0x20
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* m_OpponentData_k_u_BackingField; // 0x28
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_LocalPlayerAvatarInfo_k_u_BackingField; // 0x30
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_TeamMatePlayerAvatarInfo_k_u_BackingField; // 0x38
    ::System::Boolean m_IsPve_k_u_BackingField; // 0x40
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF02C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xDF02AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xDF02AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPve { static constexpr ::std::uintptr_t rva = 0xDF02B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPve"; using Fn = Fn_get_IsPve; };
    ::System::Boolean get_IsPve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_ISPVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_ISPVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPve = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPve { static constexpr ::std::uintptr_t rva = 0xDF02B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPve"; using Fn = Fn_set_IsPve; };
    ::System::Void set_IsPve(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_ISPVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_ISPVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDF02B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xDF02B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalPlayerData = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPlayerData { static constexpr ::std::uintptr_t rva = 0xDF02B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPlayerData"; using Fn = Fn_get_LocalPlayerData; };
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* get_LocalPlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_LOCALPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_LOCALPLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalPlayerData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*);
    struct Hook_set_LocalPlayerData { static constexpr ::std::uintptr_t rva = 0xDF02B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalPlayerData"; using Fn = Fn_set_LocalPlayerData; };
    ::System::Void set_LocalPlayerData(::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_LOCALPLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_LOCALPLAYERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalPlayerAvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF02B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPlayerAvatarInfo"; using Fn = Fn_get_LocalPlayerAvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_LocalPlayerAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_LOCALPLAYERAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_LOCALPLAYERAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalPlayerAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_LocalPlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF02B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalPlayerAvatarInfo"; using Fn = Fn_set_LocalPlayerAvatarInfo; };
    ::System::Void set_LocalPlayerAvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_LOCALPLAYERAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_LOCALPLAYERAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMatePlayerData = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMatePlayerData { static constexpr ::std::uintptr_t rva = 0xDF02B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMatePlayerData"; using Fn = Fn_get_TeamMatePlayerData; };
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* get_TeamMatePlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_TEAMMATEPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_TEAMMATEPLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMatePlayerData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*);
    struct Hook_set_TeamMatePlayerData { static constexpr ::std::uintptr_t rva = 0xDF02B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMatePlayerData"; using Fn = Fn_set_TeamMatePlayerData; };
    ::System::Void set_TeamMatePlayerData(::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_TEAMMATEPLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_TEAMMATEPLAYERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMatePlayerAvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMatePlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF02BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMatePlayerAvatarInfo"; using Fn = Fn_get_TeamMatePlayerAvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_TeamMatePlayerAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_TEAMMATEPLAYERAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_TEAMMATEPLAYERAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMatePlayerAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_TeamMatePlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF02BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMatePlayerAvatarInfo"; using Fn = Fn_set_TeamMatePlayerAvatarInfo; };
    ::System::Void set_TeamMatePlayerAvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_TEAMMATEPLAYERAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_TEAMMATEPLAYERAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentData = ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentData { static constexpr ::std::uintptr_t rva = 0xDF02BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentData"; using Fn = Fn_get_OpponentData; };
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* get_OpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_OPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_OPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*);
    struct Hook_set_OpponentData { static constexpr ::std::uintptr_t rva = 0xDF02BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentData"; using Fn = Fn_set_OpponentData; };
    ::System::Void set_OpponentData(::RPG::Client::DiceCombat::DiceCombatV2OpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_OPPONENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_OPPONENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentAvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF02BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentAvatarInfo"; using Fn = Fn_get_OpponentAvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_OpponentAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_OPPONENTAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_GET_OPPONENTAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_OpponentAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF02BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentAvatarInfo"; using Fn = Fn_set_OpponentAvatarInfo; };
    ::System::Void set_OpponentAvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_OPPONENTAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLERESULTINFO_SET_OPPONENTAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleResultInfo) == 0x48, "DiceCombatV2BattleResultInfo size mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_TeamMatePlayerData_k_u_BackingField) == 0x10, "DiceCombatV2BattleResultInfo.m_TeamMatePlayerData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_LocalPlayerData_k_u_BackingField) == 0x18, "DiceCombatV2BattleResultInfo.m_LocalPlayerData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_OpponentAvatarInfo_k_u_BackingField) == 0x20, "DiceCombatV2BattleResultInfo.m_OpponentAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_OpponentData_k_u_BackingField) == 0x28, "DiceCombatV2BattleResultInfo.m_OpponentData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_LocalPlayerAvatarInfo_k_u_BackingField) == 0x30, "DiceCombatV2BattleResultInfo.m_LocalPlayerAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_TeamMatePlayerAvatarInfo_k_u_BackingField) == 0x38, "DiceCombatV2BattleResultInfo.m_TeamMatePlayerAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_IsPve_k_u_BackingField) == 0x40, "DiceCombatV2BattleResultInfo.m_IsPve_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_IsWin_k_u_BackingField) == 0x41, "DiceCombatV2BattleResultInfo.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleResultInfo, m_StageID_k_u_BackingField) == 0x44, "DiceCombatV2BattleResultInfo.m_StageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
