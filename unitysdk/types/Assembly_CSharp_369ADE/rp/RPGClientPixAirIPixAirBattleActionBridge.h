#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1620C9E0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x1620C990)
#define XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1620C9F0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x1620CFE0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET UNITYSDK_OFFSET(0x1620D5C0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET UNITYSDK_OFFSET(0x1620DB40)

namespace XLua::CSObjectWrap {
namespace offsets {
struct RPGClientPixAirIPixAirBattleActionBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53082u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1620C9E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x1620C990u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot = 0x1620C9F0u;
    static constexpr int kSlot_RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots = 0x1620CFE0u;
    static constexpr int kSlot_RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle = 0x1620D5C0u;
    static constexpr int kSlot_RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle = 10;
    static constexpr ::std::uintptr_t kRva_RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo = 0x1620DB40u;
    static constexpr int kSlot_RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGClientPixAirIPixAirBattleActionBridge_TypeDefinitionIndex = 53082u;
#pragma pack(push, 1)
class RPGClientPixAirIPixAirBattleActionBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1620C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x1620C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot = ::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot { static constexpr ::std::uintptr_t rva = 0x1620C9F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.PixAir.IPixAirBattleAction.CreatePlayerPlaneSnapshot"; using Fn = Fn_RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot; };
    ::HJMFDDMHOJC* RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HJMFDDMHOJC* CallVirtual_RPG_Client_PixAir_IPixAirBattleAction_CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::HJMFDDMHOJC*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots = ::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots { static constexpr ::std::uintptr_t rva = 0x1620CFE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.PixAir.IPixAirBattleAction.CreateEnemyPlaneSnapshots"; using Fn = Fn_RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots; };
    ::Il2CppArray<::HJMFDDMHOJC*>* RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::HJMFDDMHOJC*>* CallVirtual_RPG_Client_PixAir_IPixAirBattleAction_CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::HJMFDDMHOJC*>*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle { static constexpr ::std::uintptr_t rva = 0x1620D5C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.PixAir.IPixAirBattleAction.ResolveBattle"; using Fn = Fn_RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle; };
    ::System::Void RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_PixAir_IPixAirBattleAction_ResolveBattle(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo = ::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo { static constexpr ::std::uintptr_t rva = 0x1620DB40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.PixAir.IPixAirBattleAction.get_BattleRoundInfo"; using Fn = Fn_RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo; };
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTPIXAIRIPIXAIRBATTLEACTIONBRIDGE_RPG_CLIENT_PIXAIR_IPIXAIRBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* CallVirtual_RPG_Client_PixAir_IPixAirBattleAction_get_BattleRoundInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirGameBattleRoundData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGClientPixAirIPixAirBattleActionBridge) == 0x20, "RPGClientPixAirIPixAirBattleActionBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
