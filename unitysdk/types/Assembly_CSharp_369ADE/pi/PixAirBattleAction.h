#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirPendingAction.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF41AA0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_START_OFFSET UNITYSDK_OFFSET(0xEF41D50)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_ENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xEF41DB0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GETCONTENTKEY_OFFSET UNITYSDK_OFFSET(0xEF420E0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_DOENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xEF41FF0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xEF42150)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET UNITYSDK_OFFSET(0xEF421C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET_2 UNITYSDK_OFFSET(0xEF42210)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEF42440)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xEF42910)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET UNITYSDK_OFFSET(0xEF42B50)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GET_NODECASE_OFFSET UNITYSDK_OFFSET(0xEF42B60)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_REPORTPIXAIRWAVEBATTLESTART_OFFSET UNITYSDK_OFFSET(0xEF41E00)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBattleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleRoundInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MaxLife = 0x20u;
    static constexpr ::std::size_t kField_Life = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF41AA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF41D50u;
    static constexpr int kSlot_Start = 8;
    static constexpr ::std::uintptr_t kRva_EnterBattle = 0xEF41DB0u;
    static constexpr ::std::uintptr_t kRva_GetContentKey = 0xEF420E0u;
    static constexpr int kSlot_GetContentKey = 10;
    static constexpr ::std::uintptr_t kRva_m_DoEnterBattle = 0xEF41FF0u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xEF42150u;
    static constexpr int kSlot_Finish = 9;
    static constexpr ::std::uintptr_t kRva_ResolveBattle = 0xEF421C0u;
    static constexpr ::std::uintptr_t kRva_ResolveBattle_2 = 0xEF42210u;
    static constexpr int kSlot_ResolveBattle_2 = 15;
    static constexpr ::std::uintptr_t kRva_CreatePlayerPlaneSnapshot = 0xEF42440u;
    static constexpr int kSlot_CreatePlayerPlaneSnapshot = 13;
    static constexpr ::std::uintptr_t kRva_CreateEnemyPlaneSnapshots = 0xEF42910u;
    static constexpr int kSlot_CreateEnemyPlaneSnapshots = 14;
    static constexpr ::std::uintptr_t kRva_get_BattleRoundInfo = 0xEF42B50u;
    static constexpr int kSlot_get_BattleRoundInfo = 12;
    static constexpr ::std::uintptr_t kRva_get_NodeCase = 0xEF42B60u;
    static constexpr int kSlot_get_NodeCase = 11;
    static constexpr ::std::uintptr_t kRva_m_ReportPixAirWaveBattleStart = 0xEF41E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleAction_TypeDefinitionIndex = 83970u;
#pragma pack(push, 1)
class PixAirBattleAction : public ::RPG::Client::PixAir::BasePixAirPendingAction {
public:
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* m_BattleRoundInfo_k_u_BackingField; // 0x18
    ::System::Int32 MaxLife; // 0x20
    ::System::Int32 Life; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::CKICDPIJIMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF41AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::CKICDPIJIMF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CKICDPIJIMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF41D50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterBattle { static constexpr ::std::uintptr_t rva = 0xEF41DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattle"; using Fn = Fn_EnterBattle; };
    ::System::Void EnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_ENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_ENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentKey { static constexpr ::std::uintptr_t rva = 0xEF420E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetContentKey"; using Fn = Fn_GetContentKey; };
    ::System::String* GetContentKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GETCONTENTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GETCONTENTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetContentKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_DoEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoEnterBattle { static constexpr ::std::uintptr_t rva = 0xEF41FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoEnterBattle"; using Fn = Fn_m_DoEnterBattle; };
    ::System::Void m_DoEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_DOENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_DOENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xEF42150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ResolveBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResolveBattle { static constexpr ::std::uintptr_t rva = 0xEF421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveBattle"; using Fn = Fn_ResolveBattle; };
    ::System::Void ResolveBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResolveBattle_2 = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_ResolveBattle_2 { static constexpr ::std::uintptr_t rva = 0xEF42210u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ResolveBattle"; using Fn = Fn_ResolveBattle_2; };
    ::System::Void ResolveBattle_2(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_RESOLVEBATTLE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ResolveBattle_2(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_CreatePlayerPlaneSnapshot = ::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreatePlayerPlaneSnapshot { static constexpr ::std::uintptr_t rva = 0xEF42440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CreatePlayerPlaneSnapshot"; using Fn = Fn_CreatePlayerPlaneSnapshot; };
    ::HJMFDDMHOJC* CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HJMFDDMHOJC* CallVirtual_CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::HJMFDDMHOJC*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_CreateEnemyPlaneSnapshots = ::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreateEnemyPlaneSnapshots { static constexpr ::std::uintptr_t rva = 0xEF42910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CreateEnemyPlaneSnapshots"; using Fn = Fn_CreateEnemyPlaneSnapshots; };
    ::Il2CppArray<::HJMFDDMHOJC*>* CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::HJMFDDMHOJC*>* CallVirtual_CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::HJMFDDMHOJC*>*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_BattleRoundInfo = ::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRoundInfo { static constexpr ::std::uintptr_t rva = 0xEF42B50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_BattleRoundInfo"; using Fn = Fn_get_BattleRoundInfo; };
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* get_BattleRoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* CallVirtual_get_BattleRoundInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirGameBattleRoundData*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NodeCase = ::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCase { static constexpr ::std::uintptr_t rva = 0xEF42B60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NodeCase"; using Fn = Fn_get_NodeCase; };
    ::RPG::Client::PixAir::PixAirNodeCase get_NodeCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GET_NODECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_GET_NODECASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirNodeCase CallVirtual_get_NodeCase() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirNodeCase>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_ReportPixAirWaveBattleStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReportPixAirWaveBattleStart { static constexpr ::std::uintptr_t rva = 0xEF41E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportPixAirWaveBattleStart"; using Fn = Fn_m_ReportPixAirWaveBattleStart; };
    ::System::Void m_ReportPixAirWaveBattleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_REPORTPIXAIRWAVEBATTLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEACTION_REPORTPIXAIRWAVEBATTLESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleAction) == 0x28, "PixAirBattleAction size mismatch");
static_assert(offsetof(PixAirBattleAction, m_BattleRoundInfo_k_u_BackingField) == 0x18, "PixAirBattleAction.m_BattleRoundInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleAction, MaxLife) == 0x20, "PixAirBattleAction.MaxLife offset mismatch");
static_assert(offsetof(PixAirBattleAction, Life) == 0x24, "PixAirBattleAction.Life offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
