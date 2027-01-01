#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF120D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF120E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF120F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_LOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF12100)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_LOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF12110)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_TEAMMATEPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF12120)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_TEAMMATEPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDF12130)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_TEAMMATEPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF12140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_TEAMMATEPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF12150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDF12160)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xDF12170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_OPPONENTAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF12180)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_OPPONENTAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF12190)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_SHOWIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDF121A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_SHOWIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDF121B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDF121C0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PvEBattlePreparePageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79771u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamMatePlayerData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OpponentAvatarInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TeamMatePlayerAvatarInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LocalPlayerData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OpponentData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShowImmediately_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF120D0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDF120E0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xDF120F0u;
    static constexpr ::std::uintptr_t kRva_get_LocalPlayerData = 0xDF12100u;
    static constexpr ::std::uintptr_t kRva_set_LocalPlayerData = 0xDF12110u;
    static constexpr ::std::uintptr_t kRva_get_TeamMatePlayerData = 0xDF12120u;
    static constexpr ::std::uintptr_t kRva_set_TeamMatePlayerData = 0xDF12130u;
    static constexpr ::std::uintptr_t kRva_get_TeamMatePlayerAvatarInfo = 0xDF12140u;
    static constexpr ::std::uintptr_t kRva_set_TeamMatePlayerAvatarInfo = 0xDF12150u;
    static constexpr ::std::uintptr_t kRva_get_OpponentData = 0xDF12160u;
    static constexpr ::std::uintptr_t kRva_set_OpponentData = 0xDF12170u;
    static constexpr ::std::uintptr_t kRva_get_OpponentAvatarInfo = 0xDF12180u;
    static constexpr ::std::uintptr_t kRva_set_OpponentAvatarInfo = 0xDF12190u;
    static constexpr ::std::uintptr_t kRva_get_ShowImmediately = 0xDF121A0u;
    static constexpr ::std::uintptr_t kRva_set_ShowImmediately = 0xDF121B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF121C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2PvEBattlePreparePageParam_TypeDefinitionIndex = 79771u;
#pragma pack(push, 1)
class DiceCombatV2PvEBattlePreparePageParam : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* m_TeamMatePlayerData_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_OpponentAvatarInfo_k_u_BackingField; // 0x18
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_TeamMatePlayerAvatarInfo_k_u_BackingField; // 0x20
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* m_LocalPlayerData_k_u_BackingField; // 0x28
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* m_OpponentData_k_u_BackingField; // 0x30
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x38
    ::System::Boolean m_ShowImmediately_k_u_BackingField; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF120D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDF120E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xDF120F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalPlayerData = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPlayerData { static constexpr ::std::uintptr_t rva = 0xDF12100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPlayerData"; using Fn = Fn_get_LocalPlayerData; };
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* get_LocalPlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_LOCALPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_LOCALPLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalPlayerData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*);
    struct Hook_set_LocalPlayerData { static constexpr ::std::uintptr_t rva = 0xDF12110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalPlayerData"; using Fn = Fn_set_LocalPlayerData; };
    ::System::Void set_LocalPlayerData(::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_LOCALPLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_LOCALPLAYERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMatePlayerData = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMatePlayerData { static constexpr ::std::uintptr_t rva = 0xDF12120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMatePlayerData"; using Fn = Fn_get_TeamMatePlayerData; };
    ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* get_TeamMatePlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_TEAMMATEPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_TEAMMATEPLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMatePlayerData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*);
    struct Hook_set_TeamMatePlayerData { static constexpr ::std::uintptr_t rva = 0xDF12130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMatePlayerData"; using Fn = Fn_set_TeamMatePlayerData; };
    ::System::Void set_TeamMatePlayerData(::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_TEAMMATEPLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_TEAMMATEPLAYERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMatePlayerAvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMatePlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF12140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMatePlayerAvatarInfo"; using Fn = Fn_get_TeamMatePlayerAvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_TeamMatePlayerAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_TEAMMATEPLAYERAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_TEAMMATEPLAYERAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMatePlayerAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_TeamMatePlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF12150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMatePlayerAvatarInfo"; using Fn = Fn_set_TeamMatePlayerAvatarInfo; };
    ::System::Void set_TeamMatePlayerAvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_TEAMMATEPLAYERAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_TEAMMATEPLAYERAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentData = ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentData { static constexpr ::std::uintptr_t rva = 0xDF12160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentData"; using Fn = Fn_get_OpponentData; };
    ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* get_OpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_OPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_OPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*);
    struct Hook_set_OpponentData { static constexpr ::std::uintptr_t rva = 0xDF12170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentData"; using Fn = Fn_set_OpponentData; };
    ::System::Void set_OpponentData(::RPG::Client::DiceCombat::DiceCombatV2OpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_OPPONENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2OpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_OPPONENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentAvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF12180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentAvatarInfo"; using Fn = Fn_get_OpponentAvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_OpponentAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_OPPONENTAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_OPPONENTAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_OpponentAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF12190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentAvatarInfo"; using Fn = Fn_set_OpponentAvatarInfo; };
    ::System::Void set_OpponentAvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_OPPONENTAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_OPPONENTAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowImmediately { static constexpr ::std::uintptr_t rva = 0xDF121A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowImmediately"; using Fn = Fn_get_ShowImmediately; };
    ::System::Boolean get_ShowImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_SHOWIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_GET_SHOWIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowImmediately = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowImmediately { static constexpr ::std::uintptr_t rva = 0xDF121B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowImmediately"; using Fn = Fn_set_ShowImmediately; };
    ::System::Void set_ShowImmediately(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_SHOWIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_SET_SHOWIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2PvEBattlePreparePageParam* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF121C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvEBattlePreparePageParam* Create(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvEBattlePreparePageParam* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLEPREPAREPAGEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2PvEBattlePreparePageParam) == 0x40, "DiceCombatV2PvEBattlePreparePageParam size mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_TeamMatePlayerData_k_u_BackingField) == 0x10, "DiceCombatV2PvEBattlePreparePageParam.m_TeamMatePlayerData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_OpponentAvatarInfo_k_u_BackingField) == 0x18, "DiceCombatV2PvEBattlePreparePageParam.m_OpponentAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_TeamMatePlayerAvatarInfo_k_u_BackingField) == 0x20, "DiceCombatV2PvEBattlePreparePageParam.m_TeamMatePlayerAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_LocalPlayerData_k_u_BackingField) == 0x28, "DiceCombatV2PvEBattlePreparePageParam.m_LocalPlayerData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_OpponentData_k_u_BackingField) == 0x30, "DiceCombatV2PvEBattlePreparePageParam.m_OpponentData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_StageID_k_u_BackingField) == 0x38, "DiceCombatV2PvEBattlePreparePageParam.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEBattlePreparePageParam, m_ShowImmediately_k_u_BackingField) == 0x3C, "DiceCombatV2PvEBattlePreparePageParam.m_ShowImmediately_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
