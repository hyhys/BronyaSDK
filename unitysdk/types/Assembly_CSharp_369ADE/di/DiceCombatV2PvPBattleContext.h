#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2BattleContext.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF12930)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDF127E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xDF12820)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_ENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDF129C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_EXITBATTLE_OFFSET UNITYSDK_OFFSET(0xDF12F70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_ONFINISHPVPBATTLE_OFFSET UNITYSDK_OFFSET(0xDF12FF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GENERATEPVPBATTLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDF12EF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GETPVPSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF12D80)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PvPBattleContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79742u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF12930u;
    static constexpr ::std::uintptr_t kRva_get_IsPVP = 0xDF127E0u;
    static constexpr int kSlot_get_IsPVP = 7;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF12820u;
    static constexpr ::std::uintptr_t kRva_EnterBattle = 0xDF129C0u;
    static constexpr ::std::uintptr_t kRva_ExitBattle = 0xDF12F70u;
    static constexpr int kSlot_ExitBattle = 8;
    static constexpr ::std::uintptr_t kRva_m_OnFinishPvPBattle = 0xDF12FF0u;
    static constexpr ::std::uintptr_t kRva_m_GeneratePvpBattleInitParams = 0xDF12EF0u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPStageID = 0xDF12D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2PvPBattleContext_TypeDefinitionIndex = 79742u;
#pragma pack(push, 1)
class DiceCombatV2PvPBattleContext : public ::RPG::Client::DiceCombat::DiceCombatV2BattleContext {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF12930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPVP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPVP { static constexpr ::std::uintptr_t rva = 0xDF127E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsPVP"; using Fn = Fn_get_IsPVP; };
    ::System::Boolean get_IsPVP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GET_ISPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GET_ISPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPVP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2PvPBattleContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF12820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvPBattleContext* Create(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvPBattleContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnterBattle = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_EnterBattle { static constexpr ::std::uintptr_t rva = 0xDF129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattle"; using Fn = Fn_EnterBattle; };
    ::RPG::Client::Promises::IPromise* EnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_ENTERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_ENTERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitBattle { static constexpr ::std::uintptr_t rva = 0xDF12F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExitBattle"; using Fn = Fn_ExitBattle; };
    ::System::Void ExitBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_EXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_EXITBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnFinishPvPBattle = ::System::Void (*)(void*, ::PBAOMGKJJFH*, const ::MethodInfo*);
    struct Hook_m_OnFinishPvPBattle { static constexpr ::std::uintptr_t rva = 0xDF12FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishPvPBattle"; using Fn = Fn_m_OnFinishPvPBattle; };
    ::System::Void m_OnFinishPvPBattle(::PBAOMGKJJFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_ONFINISHPVPBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBAOMGKJJFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_ONFINISHPVPBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GeneratePvpBattleInitParams = ::FENBIHEDDPB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GeneratePvpBattleInitParams { static constexpr ::std::uintptr_t rva = 0xDF12EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GeneratePvpBattleInitParams"; using Fn = Fn_m_GeneratePvpBattleInitParams; };
    ::FENBIHEDDPB* m_GeneratePvpBattleInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GENERATEPVPBATTLEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FENBIHEDDPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GENERATEPVPBATTLEINITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPVPStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPVPStageID { static constexpr ::std::uintptr_t rva = 0xDF12D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPVPStageID"; using Fn = Fn_m_GetPVPStageID; };
    ::System::UInt32 m_GetPVPStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GETPVPSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLECONTEXT_GETPVPSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2PvPBattleContext) == 0x80, "DiceCombatV2PvPBattleContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
