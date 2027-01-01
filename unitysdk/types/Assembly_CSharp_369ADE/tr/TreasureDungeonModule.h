#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TREASUREDUNGEONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7917A0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONGIVEUP_OFFSET UNITYSDK_OFFSET(0xF78E9A0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONLEAVE_OFFSET UNITYSDK_OFFSET(0xF78ECD0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONFINISH_OFFSET UNITYSDK_OFFSET(0xF78F000)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONNEXTFLOOR_OFFSET UNITYSDK_OFFSET(0xF78F340)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONREPORTENTERDUNGEON_OFFSET UNITYSDK_OFFSET(0xF78F620)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONREPORTDUNGEONBATTLEEND_OFFSET UNITYSDK_OFFSET(0xF78F740)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF78F890)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_UNINIT_OFFSET UNITYSDK_OFFSET(0xF78F990)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF78FAA0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF78FAF0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF78FC30)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONMODULEINIT_OFFSET UNITYSDK_OFFSET(0xF78FB40)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_INITALLTREASUREDUNGEONGROUP_OFFSET UNITYSDK_OFFSET(0xF78FD40)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF78FF50)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF7900B0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONFINISHEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xF790300)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF790510)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONGETTREASUREDUNGEONACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF790AB0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONENTERTREASUREDUNGEONSCRSP_OFFSET UNITYSDK_OFFSET(0xF790D90)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONOPENTREASUREDUNGEONGRIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF790E80)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONINTERACTTREASUREDUNGEONGRIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF790F10)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONUSETREASUREDUNGEONITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xF790FB0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONQUITTREASUREDUNGEONSCRSP_OFFSET UNITYSDK_OFFSET(0xF791040)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONTREASUREDUNGEONDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF7910E0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONTREASUREDUNGEONFINISHSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF791180)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ONFIGHTTREASUREDUNGEONMONSTERSCRSP_OFFSET UNITYSDK_OFFSET(0xF791370)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_ISDUNGEONFINISHED_OFFSET UNITYSDK_OFFSET(0xF78E460)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_GETGROUPDATABYID_OFFSET UNITYSDK_OFFSET(0xF7913D0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_GETTREASUREDUNGEONLEVELINSTANCE_OFFSET UNITYSDK_OFFSET(0xF791490)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_GETCURDOINGGROUP_OFFSET UNITYSDK_OFFSET(0xF7914D0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_TRYQUITLEVEL_OFFSET UNITYSDK_OFFSET(0xF7915C0)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_QUITTREASUREDUNGEON_OFFSET UNITYSDK_OFFSET(0xF790120)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF784710)
#define RPG_CLIENT_TREASUREDUNGEONMODULE_GET_CURRENTTREASUREDUNGEONLEVELID_OFFSET UNITYSDK_OFFSET(0xF78E750)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71344u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedExitParam = 0x10u;
    static constexpr ::std::size_t kField_m_LevelInstance = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedDungeonIDSet = 0x20u;
    static constexpr ::std::size_t kField_AllGroupDatas = 0x28u;
    static constexpr ::std::size_t kField_m_ShouldAutoShow = 0x30u;
    static constexpr ::std::size_t kField_m_IsGiveUp = 0x31u;
    static constexpr ::std::size_t kField_m_ReportInDungeon = 0x32u;
    static constexpr ::std::size_t kField_m_ReportFloorBattleTime = 0x34u;
    static constexpr ::std::size_t kField_m_ReportStartTimeStamp = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7917A0u;
    static constexpr ::std::uintptr_t kRva_m_ReportDungeonGiveUp = 0xF78E9A0u;
    static constexpr ::std::uintptr_t kRva_m_ReportDungeonLeave = 0xF78ECD0u;
    static constexpr ::std::uintptr_t kRva_m_ReportDungeonFinish = 0xF78F000u;
    static constexpr ::std::uintptr_t kRva_m_ReportDungeonNextFloor = 0xF78F340u;
    static constexpr ::std::uintptr_t kRva_m_OnReportEnterDungeon = 0xF78F620u;
    static constexpr ::std::uintptr_t kRva_m_OnReportDungeonBattleEnd = 0xF78F740u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF78F890u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF78F990u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF78FAA0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF78FAF0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF78FC30u;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInit = 0xF78FB40u;
    static constexpr ::std::uintptr_t kRva_m_InitAllTreasureDungeonGroup = 0xF78FD40u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF78FF50u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xF7900B0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishedMainMission = 0xF790300u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF790510u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetTreasureDungeonActivityDataScRsp = 0xF790AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterTreasureDungeonScRsp = 0xF790D90u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenTreasureDungeonGridScRsp = 0xF790E80u;
    static constexpr ::std::uintptr_t kRva_m_OnInteractTreasureDungeonGridScRsp = 0xF790F10u;
    static constexpr ::std::uintptr_t kRva_m_OnUseTreasureDungeonItemScRsp = 0xF790FB0u;
    static constexpr ::std::uintptr_t kRva_m_OnQuitTreasureDungeonScRsp = 0xF791040u;
    static constexpr ::std::uintptr_t kRva_m_OnTreasureDungeonDataScNotify = 0xF7910E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTreasureDungeonFinishScNotify = 0xF791180u;
    static constexpr ::std::uintptr_t kRva_m_OnFightTreasureDungeonMonsterScRsp = 0xF791370u;
    static constexpr ::std::uintptr_t kRva_IsDungeonFinished = 0xF78E460u;
    static constexpr ::std::uintptr_t kRva_GetGroupDataByID = 0xF7913D0u;
    static constexpr ::std::uintptr_t kRva_GetTreasureDungeonLevelInstance = 0xF791490u;
    static constexpr ::std::uintptr_t kRva_GetCurDoingGroup = 0xF7914D0u;
    static constexpr ::std::uintptr_t kRva_TryQuitLevel = 0xF7915C0u;
    static constexpr ::std::uintptr_t kRva_m_QuitTreasureDungeon = 0xF790120u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF784710u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTreasureDungeonLevelID = 0xF78E750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonModule_TypeDefinitionIndex = 71344u;
#pragma pack(push, 1)
class TreasureDungeonModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::TreasureDungeonExitParam* m_CachedExitParam; // 0x10
    ::RPG::Client::TreasureDungeonLevel* m_LevelInstance; // 0x18
    ::Il2CppObject* m_FinishedDungeonIDSet; // 0x20
    ::Il2CppList<::RPG::Client::TreasureDungeonGroupData*>* AllGroupDatas; // 0x28
    ::System::Boolean m_ShouldAutoShow; // 0x30
    ::System::Boolean m_IsGiveUp; // 0x31
    ::System::Boolean m_ReportInDungeon; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::UInt32 m_ReportFloorBattleTime; // 0x34
    ::System::UInt32 m_ReportStartTimeStamp; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7917A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportDungeonGiveUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReportDungeonGiveUp { static constexpr ::std::uintptr_t rva = 0xF78E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportDungeonGiveUp"; using Fn = Fn_m_ReportDungeonGiveUp; };
    ::System::Void m_ReportDungeonGiveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONGIVEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONGIVEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportDungeonLeave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReportDungeonLeave { static constexpr ::std::uintptr_t rva = 0xF78ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportDungeonLeave"; using Fn = Fn_m_ReportDungeonLeave; };
    ::System::Void m_ReportDungeonLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONLEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportDungeonFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ReportDungeonFinish { static constexpr ::std::uintptr_t rva = 0xF78F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportDungeonFinish"; using Fn = Fn_m_ReportDungeonFinish; };
    ::System::Void m_ReportDungeonFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReportDungeonNextFloor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ReportDungeonNextFloor { static constexpr ::std::uintptr_t rva = 0xF78F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportDungeonNextFloor"; using Fn = Fn_m_ReportDungeonNextFloor; };
    ::System::Void m_ReportDungeonNextFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONNEXTFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_REPORTDUNGEONNEXTFLOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnReportEnterDungeon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReportEnterDungeon { static constexpr ::std::uintptr_t rva = 0xF78F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReportEnterDungeon"; using Fn = Fn_m_OnReportEnterDungeon; };
    ::System::Void m_OnReportEnterDungeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONREPORTENTERDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONREPORTENTERDUNGEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnReportDungeonBattleEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReportDungeonBattleEnd { static constexpr ::std::uintptr_t rva = 0xF78F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReportDungeonBattleEnd"; using Fn = Fn_m_OnReportDungeonBattleEnd; };
    ::System::Void m_OnReportDungeonBattleEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONREPORTDUNGEONBATTLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONREPORTDUNGEONBATTLEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF78F890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF78F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF78FAA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF78FAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF78FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModuleInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInit { static constexpr ::std::uintptr_t rva = 0xF78FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInit"; using Fn = Fn_m_OnModuleInit; };
    ::System::Void m_OnModuleInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONMODULEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONMODULEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllTreasureDungeonGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllTreasureDungeonGroup { static constexpr ::std::uintptr_t rva = 0xF78FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllTreasureDungeonGroup"; using Fn = Fn_m_InitAllTreasureDungeonGroup; };
    ::System::Void m_InitAllTreasureDungeonGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_INITALLTREASUREDUNGEONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_INITALLTREASUREDUNGEONGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF78FF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xF7900B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishedMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishedMainMission { static constexpr ::std::uintptr_t rva = 0xF790300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishedMainMission"; using Fn = Fn_m_OnFinishedMainMission; };
    ::System::Void m_OnFinishedMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONFINISHEDMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONFINISHEDMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF790510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetTreasureDungeonActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetTreasureDungeonActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xF790AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetTreasureDungeonActivityDataScRsp"; using Fn = Fn_m_OnGetTreasureDungeonActivityDataScRsp; };
    ::System::Void m_OnGetTreasureDungeonActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONGETTREASUREDUNGEONACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONGETTREASUREDUNGEONACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterTreasureDungeonScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterTreasureDungeonScRsp { static constexpr ::std::uintptr_t rva = 0xF790D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterTreasureDungeonScRsp"; using Fn = Fn_m_OnEnterTreasureDungeonScRsp; };
    ::System::Void m_OnEnterTreasureDungeonScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONENTERTREASUREDUNGEONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONENTERTREASUREDUNGEONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnOpenTreasureDungeonGridScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOpenTreasureDungeonGridScRsp { static constexpr ::std::uintptr_t rva = 0xF790E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenTreasureDungeonGridScRsp"; using Fn = Fn_m_OnOpenTreasureDungeonGridScRsp; };
    ::System::Void m_OnOpenTreasureDungeonGridScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONOPENTREASUREDUNGEONGRIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONOPENTREASUREDUNGEONGRIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInteractTreasureDungeonGridScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInteractTreasureDungeonGridScRsp { static constexpr ::std::uintptr_t rva = 0xF790F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInteractTreasureDungeonGridScRsp"; using Fn = Fn_m_OnInteractTreasureDungeonGridScRsp; };
    ::System::Void m_OnInteractTreasureDungeonGridScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONINTERACTTREASUREDUNGEONGRIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONINTERACTTREASUREDUNGEONGRIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUseTreasureDungeonItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUseTreasureDungeonItemScRsp { static constexpr ::std::uintptr_t rva = 0xF790FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUseTreasureDungeonItemScRsp"; using Fn = Fn_m_OnUseTreasureDungeonItemScRsp; };
    ::System::Void m_OnUseTreasureDungeonItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONUSETREASUREDUNGEONITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONUSETREASUREDUNGEONITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnQuitTreasureDungeonScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuitTreasureDungeonScRsp { static constexpr ::std::uintptr_t rva = 0xF791040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuitTreasureDungeonScRsp"; using Fn = Fn_m_OnQuitTreasureDungeonScRsp; };
    ::System::Void m_OnQuitTreasureDungeonScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONQUITTREASUREDUNGEONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONQUITTREASUREDUNGEONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTreasureDungeonDataScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTreasureDungeonDataScNotify { static constexpr ::std::uintptr_t rva = 0xF7910E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTreasureDungeonDataScNotify"; using Fn = Fn_m_OnTreasureDungeonDataScNotify; };
    ::System::Void m_OnTreasureDungeonDataScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONTREASUREDUNGEONDATASCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONTREASUREDUNGEONDATASCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTreasureDungeonFinishScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTreasureDungeonFinishScNotify { static constexpr ::std::uintptr_t rva = 0xF791180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTreasureDungeonFinishScNotify"; using Fn = Fn_m_OnTreasureDungeonFinishScNotify; };
    ::System::Void m_OnTreasureDungeonFinishScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONTREASUREDUNGEONFINISHSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONTREASUREDUNGEONFINISHSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightTreasureDungeonMonsterScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightTreasureDungeonMonsterScRsp { static constexpr ::std::uintptr_t rva = 0xF791370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightTreasureDungeonMonsterScRsp"; using Fn = Fn_m_OnFightTreasureDungeonMonsterScRsp; };
    ::System::Void m_OnFightTreasureDungeonMonsterScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ONFIGHTTREASUREDUNGEONMONSTERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ONFIGHTTREASUREDUNGEONMONSTERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsDungeonFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDungeonFinished { static constexpr ::std::uintptr_t rva = 0xF78E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDungeonFinished"; using Fn = Fn_IsDungeonFinished; };
    ::System::Boolean IsDungeonFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_ISDUNGEONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_ISDUNGEONFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroupDataByID = ::RPG::Client::TreasureDungeonGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupDataByID { static constexpr ::std::uintptr_t rva = 0xF7913D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupDataByID"; using Fn = Fn_GetGroupDataByID; };
    ::RPG::Client::TreasureDungeonGroupData* GetGroupDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_GETGROUPDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_GETGROUPDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTreasureDungeonLevelInstance = ::RPG::Client::TreasureDungeonLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTreasureDungeonLevelInstance { static constexpr ::std::uintptr_t rva = 0xF791490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreasureDungeonLevelInstance"; using Fn = Fn_GetTreasureDungeonLevelInstance; };
    ::RPG::Client::TreasureDungeonLevel* GetTreasureDungeonLevelInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_GETTREASUREDUNGEONLEVELINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_GETTREASUREDUNGEONLEVELINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurDoingGroup = ::RPG::Client::TreasureDungeonGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurDoingGroup { static constexpr ::std::uintptr_t rva = 0xF7914D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurDoingGroup"; using Fn = Fn_GetCurDoingGroup; };
    ::RPG::Client::TreasureDungeonGroupData* GetCurDoingGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_GETCURDOINGGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_GETCURDOINGGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryQuitLevel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryQuitLevel { static constexpr ::std::uintptr_t rva = 0xF7915C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQuitLevel"; using Fn = Fn_TryQuitLevel; };
    ::System::Void TryQuitLevel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_TRYQUITLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_TRYQUITLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QuitTreasureDungeon = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_QuitTreasureDungeon { static constexpr ::std::uintptr_t rva = 0xF790120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QuitTreasureDungeon"; using Fn = Fn_m_QuitTreasureDungeon; };
    ::System::Void m_QuitTreasureDungeon(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_QUITTREASUREDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_QUITTREASUREDUNGEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::TreasureDungeonModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF784710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::TreasureDungeonModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentTreasureDungeonLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTreasureDungeonLevelID { static constexpr ::std::uintptr_t rva = 0xF78E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTreasureDungeonLevelID"; using Fn = Fn_get_CurrentTreasureDungeonLevelID; };
    ::System::UInt32 get_CurrentTreasureDungeonLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONMODULE_GET_CURRENTTREASUREDUNGEONLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONMODULE_GET_CURRENTTREASUREDUNGEONLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonModule) == 0x40, "TreasureDungeonModule size mismatch");
static_assert(offsetof(TreasureDungeonModule, m_CachedExitParam) == 0x10, "TreasureDungeonModule.m_CachedExitParam offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_LevelInstance) == 0x18, "TreasureDungeonModule.m_LevelInstance offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_FinishedDungeonIDSet) == 0x20, "TreasureDungeonModule.m_FinishedDungeonIDSet offset mismatch");
static_assert(offsetof(TreasureDungeonModule, AllGroupDatas) == 0x28, "TreasureDungeonModule.AllGroupDatas offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_ShouldAutoShow) == 0x30, "TreasureDungeonModule.m_ShouldAutoShow offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_IsGiveUp) == 0x31, "TreasureDungeonModule.m_IsGiveUp offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_ReportInDungeon) == 0x32, "TreasureDungeonModule.m_ReportInDungeon offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_ReportFloorBattleTime) == 0x34, "TreasureDungeonModule.m_ReportFloorBattleTime offset mismatch");
static_assert(offsetof(TreasureDungeonModule, m_ReportStartTimeStamp) == 0x38, "TreasureDungeonModule.m_ReportStartTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
