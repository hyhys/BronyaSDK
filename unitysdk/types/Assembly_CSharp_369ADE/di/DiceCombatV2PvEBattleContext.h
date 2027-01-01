#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2BattleContext.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF10770)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xDF10660)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_ENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDF10810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_EXITBATTLE_OFFSET UNITYSDK_OFFSET(0xDF10A60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_ONFINISHPVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDF10AF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATEBATTLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDF113B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATESTARTINFO_OFFSET UNITYSDK_OFFSET(0xDF114E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_SHOULDDISABLETACTICSSYSTEM_OFFSET UNITYSDK_OFFSET(0xDF11DC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATEPLAYER_OFFSET UNITYSDK_OFFSET(0xDF115A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATETEAMMATE_OFFSET UNITYSDK_OFFSET(0xDF11B00)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PvEBattleContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79741u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF10770u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF10660u;
    static constexpr ::std::uintptr_t kRva_EnterBattle = 0xDF10810u;
    static constexpr ::std::uintptr_t kRva_ExitBattle = 0xDF10A60u;
    static constexpr int kSlot_ExitBattle = 8;
    static constexpr ::std::uintptr_t kRva_m_OnFinishPvEBattle = 0xDF10AF0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateBattleInitParams = 0xDF113B0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateStartInfo = 0xDF114E0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldDisableTacticsSystem = 0xDF11DC0u;
    static constexpr ::std::uintptr_t kRva_m_GeneratePlayer = 0xDF115A0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTeammate = 0xDF11B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2PvEBattleContext_TypeDefinitionIndex = 79741u;
#pragma pack(push, 1)
class DiceCombatV2PvEBattleContext : public ::RPG::Client::DiceCombat::DiceCombatV2BattleContext {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF10770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2PvEBattleContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF10660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvEBattleContext* Create(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvEBattleContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnterBattle = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_EnterBattle { static constexpr ::std::uintptr_t rva = 0xDF10810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattle"; using Fn = Fn_EnterBattle; };
    ::RPG::Client::Promises::IPromise* EnterBattle(::RPG::Client::DiceCombat::DiceCombatV2PvEStage* a1, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_ENTERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_ENTERBATTLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExitBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitBattle { static constexpr ::std::uintptr_t rva = 0xDF10A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExitBattle"; using Fn = Fn_ExitBattle; };
    ::System::Void ExitBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_EXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_EXITBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnFinishPvEBattle = ::System::Void (*)(void*, ::AFAAPIGOAEN*, const ::MethodInfo*);
    struct Hook_m_OnFinishPvEBattle { static constexpr ::std::uintptr_t rva = 0xDF10AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishPvEBattle"; using Fn = Fn_m_OnFinishPvEBattle; };
    ::System::Void m_OnFinishPvEBattle(::AFAAPIGOAEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_ONFINISHPVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFAAPIGOAEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_ONFINISHPVEBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateBattleInitParams = ::FENBIHEDDPB* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_m_GenerateBattleInitParams { static constexpr ::std::uintptr_t rva = 0xDF113B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateBattleInitParams"; using Fn = Fn_m_GenerateBattleInitParams; };
    ::FENBIHEDDPB* m_GenerateBattleInitParams(::RPG::Client::DiceCombat::DiceCombatV2PvEStage* a1, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATEBATTLEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FENBIHEDDPB* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATEBATTLEINITPARAMS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateStartInfo = ::JJEILFJMLON* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_m_GenerateStartInfo { static constexpr ::std::uintptr_t rva = 0xDF114E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateStartInfo"; using Fn = Fn_m_GenerateStartInfo; };
    ::JJEILFJMLON* m_GenerateStartInfo(::RPG::Client::DiceCombat::DiceCombatV2PvEStage* a1, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATESTARTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJEILFJMLON* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATESTARTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShouldDisableTacticsSystem = ::System::Boolean (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, const ::MethodInfo*);
    struct Hook_m_ShouldDisableTacticsSystem { static constexpr ::std::uintptr_t rva = 0xDF11DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldDisableTacticsSystem"; using Fn = Fn_m_ShouldDisableTacticsSystem; };
    ::System::Boolean m_ShouldDisableTacticsSystem(::RPG::Client::DiceCombat::DiceCombatV2PvEStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_SHOULDDISABLETACTICSSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_SHOULDDISABLETACTICSSYSTEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GeneratePlayer = ::CJCHKDLALDN* (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_m_GeneratePlayer { static constexpr ::std::uintptr_t rva = 0xDF115A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GeneratePlayer"; using Fn = Fn_m_GeneratePlayer; };
    ::CJCHKDLALDN* m_GeneratePlayer(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATEPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJCHKDLALDN* (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATEPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateTeammate = ::CJCHKDLALDN* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, const ::MethodInfo*);
    struct Hook_m_GenerateTeammate { static constexpr ::std::uintptr_t rva = 0xDF11B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateTeammate"; using Fn = Fn_m_GenerateTeammate; };
    ::CJCHKDLALDN* m_GenerateTeammate(::RPG::Client::DiceCombat::DiceCombatV2PvEStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATETEAMMATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJCHKDLALDN* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvEStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVEBATTLECONTEXT_GENERATETEAMMATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2PvEBattleContext) == 0x80, "DiceCombatV2PvEBattleContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
