#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF03160)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_GET_NAMESTRING_OFFSET UNITYSDK_OFFSET(0xDF03120)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_SET_NAMESTRING_OFFSET UNITYSDK_OFFSET(0xDF03130)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_GET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xDF03140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_SET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xDF03150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVELOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xDF03170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVETEAMMATEPLAYER_OFFSET UNITYSDK_OFFSET(0xDF033A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVETEAMMATEPLAYER_OFFSET_2 UNITYSDK_OFFSET(0xDF03490)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleVsPlayerDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79721u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NameString_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PortraitPath_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF03160u;
    static constexpr ::std::uintptr_t kRva_get_NameString = 0xDF03120u;
    static constexpr ::std::uintptr_t kRva_set_NameString = 0xDF03130u;
    static constexpr ::std::uintptr_t kRva_get_PortraitPath = 0xDF03140u;
    static constexpr ::std::uintptr_t kRva_set_PortraitPath = 0xDF03150u;
    static constexpr ::std::uintptr_t kRva_CreatePveLocalPlayer = 0xDF03170u;
    static constexpr ::std::uintptr_t kRva_CreatePveTeamMatePlayer = 0xDF033A0u;
    static constexpr ::std::uintptr_t kRva_CreatePveTeamMatePlayer_2 = 0xDF03490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleVsPlayerDisplayData_TypeDefinitionIndex = 79721u;
#pragma pack(push, 1)
class DiceCombatV2BattleVsPlayerDisplayData : public ::Il2CppObject {
public:
    ::System::String* m_NameString_k_u_BackingField; // 0x10
    ::System::String* m_PortraitPath_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF03160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameString { static constexpr ::std::uintptr_t rva = 0xDF03120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameString"; using Fn = Fn_get_NameString; };
    ::System::String* get_NameString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_GET_NAMESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_GET_NAMESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NameString { static constexpr ::std::uintptr_t rva = 0xDF03130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameString"; using Fn = Fn_set_NameString; };
    ::System::Void set_NameString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_SET_NAMESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_SET_NAMESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PortraitPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortraitPath { static constexpr ::std::uintptr_t rva = 0xDF03140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortraitPath"; using Fn = Fn_get_PortraitPath; };
    ::System::String* get_PortraitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_GET_PORTRAITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_GET_PORTRAITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PortraitPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PortraitPath { static constexpr ::std::uintptr_t rva = 0xDF03150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PortraitPath"; using Fn = Fn_set_PortraitPath; };
    ::System::Void set_PortraitPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_SET_PORTRAITPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_SET_PORTRAITPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePveLocalPlayer = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(const ::MethodInfo*);
    struct Hook_CreatePveLocalPlayer { static constexpr ::std::uintptr_t rva = 0xDF03170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePveLocalPlayer"; using Fn = Fn_CreatePveLocalPlayer; };
    static ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* CreatePveLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVELOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVELOCALPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePveTeamMatePlayer = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, const ::MethodInfo*);
    struct Hook_CreatePveTeamMatePlayer { static constexpr ::std::uintptr_t rva = 0xDF033A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePveTeamMatePlayer"; using Fn = Fn_CreatePveTeamMatePlayer; };
    static ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* CreatePveTeamMatePlayer(::RPG::Client::DiceCombat::DiceCombatV2PvEStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVETEAMMATEPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVETEAMMATEPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePveTeamMatePlayer_2 = ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, const ::MethodInfo*);
    struct Hook_CreatePveTeamMatePlayer_2 { static constexpr ::std::uintptr_t rva = 0xDF03490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePveTeamMatePlayer"; using Fn = Fn_CreatePveTeamMatePlayer_2; };
    static ::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* CreatePveTeamMatePlayer_2(::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVETEAMMATEPLAYER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleVsPlayerDisplayData* (*)(::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLEVSPLAYERDISPLAYDATA_CREATEPVETEAMMATEPLAYER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleVsPlayerDisplayData) == 0x20, "DiceCombatV2BattleVsPlayerDisplayData size mismatch");
static_assert(offsetof(DiceCombatV2BattleVsPlayerDisplayData, m_NameString_k_u_BackingField) == 0x10, "DiceCombatV2BattleVsPlayerDisplayData.m_NameString_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BattleVsPlayerDisplayData, m_PortraitPath_k_u_BackingField) == 0x18, "DiceCombatV2BattleVsPlayerDisplayData.m_PortraitPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
