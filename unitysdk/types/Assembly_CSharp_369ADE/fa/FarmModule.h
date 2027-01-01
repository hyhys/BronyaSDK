#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_FARMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D7730)
#define RPG_CLIENT_FARMMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1D7800)
#define RPG_CLIENT_FARMMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE1D3EC0)
#define RPG_CLIENT_FARMMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1D3F90)
#define RPG_CLIENT_FARMMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE1D3FE0)
#define RPG_CLIENT_FARMMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE1D4060)
#define RPG_CLIENT_FARMMODULE_CLEARAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE1D4350)
#define RPG_CLIENT_FARMMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE1D43A0)
#define RPG_CLIENT_FARMMODULE_ONACTIVEFARMELEMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xE1D45D0)
#define RPG_CLIENT_FARMMODULE_ONSTARTCOCOONSTAGERSP_OFFSET UNITYSDK_OFFSET(0xE1D4730)
#define RPG_CLIENT_FARMMODULE_ONSTARTQUICKCOCOONSTAGERSP_OFFSET UNITYSDK_OFFSET(0xE1D4840)
#define RPG_CLIENT_FARMMODULE_ISFARMAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE1D48C0)
#define RPG_CLIENT_FARMMODULE_ISFARMOPEN_OFFSET UNITYSDK_OFFSET(0xE1D4AD0)
#define RPG_CLIENT_FARMMODULE_ISFARMWEEKLY_OFFSET UNITYSDK_OFFSET(0xE1D4A40)
#define RPG_CLIENT_FARMMODULE_ISFARMDAILY_OFFSET UNITYSDK_OFFSET(0xE1D4B60)
#define RPG_CLIENT_FARMMODULE_GETFARMMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D4C50)
#define RPG_CLIENT_FARMMODULE_ISQUICKFARMOPEN_OFFSET UNITYSDK_OFFSET(0xE1D4D40)
#define RPG_CLIENT_FARMMODULE_GETQUICKFARMENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE1D4F50)
#define RPG_CLIENT_FARMMODULE_GETQUICKFARMNEXTBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE1D5160)
#define RPG_CLIENT_FARMMODULE_GETFARMMAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xE1D5280)
#define RPG_CLIENT_FARMMODULE_STARTCOCOONBYPROPINTERACT_OFFSET UNITYSDK_OFFSET(0xE1D5390)
#define RPG_CLIENT_FARMMODULE_STARTCOCOONBYHANDBOOK_OFFSET UNITYSDK_OFFSET(0xE1D55F0)
#define RPG_CLIENT_FARMMODULE_STARTELEMENTBYPROPINTERACT_OFFSET UNITYSDK_OFFSET(0xE1D57F0)
#define RPG_CLIENT_FARMMODULE_STARTELEMENTBYHANDBOOK_OFFSET UNITYSDK_OFFSET(0xE1D5A00)
#define RPG_CLIENT_FARMMODULE_REENTERFARM_OFFSET UNITYSDK_OFFSET(0xE1D5A80)
#define RPG_CLIENT_FARMMODULE_REENTERFARMWITHSTATINFO_OFFSET UNITYSDK_OFFSET(0xE1D5AE0)
#define RPG_CLIENT_FARMMODULE_SENDSTARTCOCOONSTAGEREQ_OFFSET UNITYSDK_OFFSET(0xE1D5F30)
#define RPG_CLIENT_FARMMODULE_SENDSTARTQUICKCOCOONSTAGEREQ_OFFSET UNITYSDK_OFFSET(0xE1D6090)
#define RPG_CLIENT_FARMMODULE_ISFARMBANNED_OFFSET UNITYSDK_OFFSET(0xE1D61D0)
#define RPG_CLIENT_FARMMODULE_CHECKFARMBANWITHHINT_OFFSET UNITYSDK_OFFSET(0xE1D6370)
#define RPG_CLIENT_FARMMODULE_ISLOCKEDBYFARMSTAGEADVANCELIMIT_OFFSET UNITYSDK_OFFSET(0xE1D64C0)
#define RPG_CLIENT_FARMMODULE_GETFARMLOCKHINTBYFARMSTAGEADVANCELIMIT_OFFSET UNITYSDK_OFFSET(0xE1D65B0)
#define RPG_CLIENT_FARMMODULE_CREATEFARMBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE1D6650)
#define RPG_CLIENT_FARMMODULE_GETWEEKFARMBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE1D6A90)
#define RPG_CLIENT_FARMMODULE_RECORDWEEKFARMRESULTBYBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE1D6AF0)
#define RPG_CLIENT_FARMMODULE_ADDFARMBATTLERESULTINFO_OFFSET UNITYSDK_OFFSET(0xE1D67C0)
#define RPG_CLIENT_FARMMODULE_CLEARWEEKFARMBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE1D6C60)
#define RPG_CLIENT_FARMMODULE_TRYENTERNEXTWEEKFARMBATTLE_OFFSET UNITYSDK_OFFSET(0xE1D6CB0)
#define RPG_CLIENT_FARMMODULE_RESETWEEKFARMBATTLECURCOUNT_OFFSET UNITYSDK_OFFSET(0xE1D6D60)
#define RPG_CLIENT_FARMMODULE_TRYSHOWCURWEEKFARMBATTLERESULTPAGE_OFFSET UNITYSDK_OFFSET(0xE1D47B0)
#define RPG_CLIENT_FARMMODULE_STARTQUICKFARMBATTLE_OFFSET UNITYSDK_OFFSET(0xE1D5670)
#define RPG_CLIENT_FARMMODULE_UPDATEFARMBASICDATA_OFFSET UNITYSDK_OFFSET(0xE1D6DB0)
#define RPG_CLIENT_FARMMODULE_SENDFARMDATAREQ_OFFSET UNITYSDK_OFFSET(0xE1D7050)
#define RPG_CLIENT_FARMMODULE_ISFREQUENTCLICKINTIMEWINDOW_OFFSET UNITYSDK_OFFSET(0xE1D7550)
#define RPG_CLIENT_FARMMODULE_STARTFARMCOCOONBATTLE_OFFSET UNITYSDK_OFFSET(0xE1D5440)
#define RPG_CLIENT_FARMMODULE_STARTFARMELEMENTBATTLE_OFFSET UNITYSDK_OFFSET(0xE1D5880)
#define RPG_CLIENT_FARMMODULE_GET_FARMDATA_OFFSET UNITYSDK_OFFSET(0xE1D76B0)
#define RPG_CLIENT_FARMMODULE_SET_FARMDATA_OFFSET UNITYSDK_OFFSET(0xE1D76C0)
#define RPG_CLIENT_FARMMODULE_GET_WEEKFARMLIMITCOUNT_OFFSET UNITYSDK_OFFSET(0xE1D76D0)
#define RPG_CLIENT_FARMMODULE_SET_WEEKFARMLIMITCOUNT_OFFSET UNITYSDK_OFFSET(0xE1D76E0)
#define RPG_CLIENT_FARMMODULE_GET_WEEKFARMBATTLECURCOUNT_OFFSET UNITYSDK_OFFSET(0xE1D76F0)
#define RPG_CLIENT_FARMMODULE_SET_WEEKFARMBATTLECURCOUNT_OFFSET UNITYSDK_OFFSET(0xE1D7700)
#define RPG_CLIENT_FARMMODULE_GET_NEEDCHECKWEEKFARMBATTLERSP_OFFSET UNITYSDK_OFFSET(0xE1D7710)
#define RPG_CLIENT_FARMMODULE_SET_NEEDCHECKWEEKFARMBATTLERSP_OFFSET UNITYSDK_OFFSET(0xE1D7720)

namespace RPG::Client {
namespace offsets {
struct FarmModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66611u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FarmData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WeekFarmBattleResult = 0x18u;
    static constexpr ::std::size_t kField_m_FarmElementStarted = 0x20u;
    static constexpr ::std::size_t kField_m_SentStartElementTime = 0x28u;
    static constexpr ::std::size_t kField_m_WeekFarmBattleCurCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_NeedCheckWeekFarmBattleRsp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WeekFarmLimitCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_AfterBattleQuickFarmID = 0x38u;
    static constexpr ::std::uint32_t kStatic_SEND_START_ELEMENT_INTERVAL = 0x13060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D7730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1D7800u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1D3EC0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1D3F90u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE1D3FE0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE1D4060u;
    static constexpr ::std::uintptr_t kRva_ClearAutoShow = 0xE1D4350u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE1D43A0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnActiveFarmElementScRsp = 0xE1D45D0u;
    static constexpr ::std::uintptr_t kRva_m_OnStartCocoonStageRsp = 0xE1D4730u;
    static constexpr ::std::uintptr_t kRva_m_OnStartQuickCocoonStageRsp = 0xE1D4840u;
    static constexpr ::std::uintptr_t kRva_IsFarmAvailable = 0xE1D48C0u;
    static constexpr ::std::uintptr_t kRva_IsFarmOpen = 0xE1D4AD0u;
    static constexpr ::std::uintptr_t kRva_IsFarmWeekly = 0xE1D4A40u;
    static constexpr ::std::uintptr_t kRva_IsFarmDaily = 0xE1D4B60u;
    static constexpr ::std::uintptr_t kRva_GetFarmMaxLevel = 0xE1D4C50u;
    static constexpr ::std::uintptr_t kRva_IsQuickFarmOpen = 0xE1D4D40u;
    static constexpr ::std::uintptr_t kRva_GetQuickFarmEndTimeStamp = 0xE1D4F50u;
    static constexpr ::std::uintptr_t kRva_GetQuickFarmNextBeginTimeStamp = 0xE1D5160u;
    static constexpr ::std::uintptr_t kRva_GetFarmMappingInfoRow = 0xE1D5280u;
    static constexpr ::std::uintptr_t kRva_StartCocoonByPropInteract = 0xE1D5390u;
    static constexpr ::std::uintptr_t kRva_StartCocoonByHandbook = 0xE1D55F0u;
    static constexpr ::std::uintptr_t kRva_StartElementByPropInteract = 0xE1D57F0u;
    static constexpr ::std::uintptr_t kRva_StartElementByHandbook = 0xE1D5A00u;
    static constexpr ::std::uintptr_t kRva_ReEnterFarm = 0xE1D5A80u;
    static constexpr ::std::uintptr_t kRva_ReEnterFarmWithStatInfo = 0xE1D5AE0u;
    static constexpr ::std::uintptr_t kRva_SendStartCocoonStageReq = 0xE1D5F30u;
    static constexpr ::std::uintptr_t kRva_SendStartQuickCocoonStageReq = 0xE1D6090u;
    static constexpr ::std::uintptr_t kRva_IsFarmBanned = 0xE1D61D0u;
    static constexpr ::std::uintptr_t kRva_CheckFarmBanWithHint = 0xE1D6370u;
    static constexpr ::std::uintptr_t kRva_IsLockedByFarmStageAdvanceLimit = 0xE1D64C0u;
    static constexpr ::std::uintptr_t kRva_GetFarmLockHintByFarmStageAdvanceLimit = 0xE1D65B0u;
    static constexpr ::std::uintptr_t kRva_CreateFarmBattleResult = 0xE1D6650u;
    static constexpr ::std::uintptr_t kRva_GetWeekFarmBattleResult = 0xE1D6A90u;
    static constexpr ::std::uintptr_t kRva_RecordWeekFarmResultByBattleResult = 0xE1D6AF0u;
    static constexpr ::std::uintptr_t kRva_m_AddFarmBattleResultInfo = 0xE1D67C0u;
    static constexpr ::std::uintptr_t kRva_ClearWeekFarmBattleResult = 0xE1D6C60u;
    static constexpr ::std::uintptr_t kRva_TryEnterNextWeekFarmBattle = 0xE1D6CB0u;
    static constexpr ::std::uintptr_t kRva_ResetWeekFarmBattleCurCount = 0xE1D6D60u;
    static constexpr ::std::uintptr_t kRva_TryShowCurWeekFarmBattleResultPage = 0xE1D47B0u;
    static constexpr ::std::uintptr_t kRva_m_StartQuickFarmBattle = 0xE1D5670u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFarmBasicData = 0xE1D6DB0u;
    static constexpr ::std::uintptr_t kRva_m_SendFarmDataReq = 0xE1D7050u;
    static constexpr ::std::uintptr_t kRva_m_IsFrequentClickInTimeWindow = 0xE1D7550u;
    static constexpr ::std::uintptr_t kRva_m_StartFarmCocoonBattle = 0xE1D5440u;
    static constexpr ::std::uintptr_t kRva_m_StartFarmElementBattle = 0xE1D5880u;
    static constexpr ::std::uintptr_t kRva_get_FarmData = 0xE1D76B0u;
    static constexpr ::std::uintptr_t kRva_set_FarmData = 0xE1D76C0u;
    static constexpr ::std::uintptr_t kRva_get_WeekFarmLimitCount = 0xE1D76D0u;
    static constexpr ::std::uintptr_t kRva_set_WeekFarmLimitCount = 0xE1D76E0u;
    static constexpr ::std::uintptr_t kRva_get_WeekFarmBattleCurCount = 0xE1D76F0u;
    static constexpr ::std::uintptr_t kRva_set_WeekFarmBattleCurCount = 0xE1D7700u;
    static constexpr ::std::uintptr_t kRva_get_NeedCheckWeekFarmBattleRsp = 0xE1D7710u;
    static constexpr ::std::uintptr_t kRva_set_NeedCheckWeekFarmBattleRsp = 0xE1D7720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmModule_TypeDefinitionIndex = 66611u;
#pragma pack(push, 1)
class FarmModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::FarmData* m_FarmData_k_u_BackingField; // 0x10
    ::RPG::Client::FarmBattleResultInfo* m_WeekFarmBattleResult; // 0x18
    ::RPG::Client::Promises::Promise* m_FarmElementStarted; // 0x20
    ::System::UInt32 m_SentStartElementTime; // 0x28
    ::System::UInt32 m_WeekFarmBattleCurCount_k_u_BackingField; // 0x2C
    ::System::Boolean m_NeedCheckWeekFarmBattleRsp_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_WeekFarmLimitCount_k_u_BackingField; // 0x34
    ::System::UInt32 m_AfterBattleQuickFarmID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_SEND_START_ELEMENT_INTERVAL() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FarmModule_TypeDefinitionIndex, 0x13060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1D7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1D3EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1D3F90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE1D3FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE1D4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAutoShow { static constexpr ::std::uintptr_t rva = 0xE1D4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAutoShow"; using Fn = Fn_ClearAutoShow; };
    ::System::Void ClearAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_CLEARAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_CLEARAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE1D43A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnActiveFarmElementScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActiveFarmElementScRsp { static constexpr ::std::uintptr_t rva = 0xE1D45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActiveFarmElementScRsp"; using Fn = Fn_m_OnActiveFarmElementScRsp; };
    ::System::Void m_OnActiveFarmElementScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ONACTIVEFARMELEMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ONACTIVEFARMELEMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStartCocoonStageRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartCocoonStageRsp { static constexpr ::std::uintptr_t rva = 0xE1D4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartCocoonStageRsp"; using Fn = Fn_m_OnStartCocoonStageRsp; };
    ::System::Void m_OnStartCocoonStageRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ONSTARTCOCOONSTAGERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ONSTARTCOCOONSTAGERSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStartQuickCocoonStageRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartQuickCocoonStageRsp { static constexpr ::std::uintptr_t rva = 0xE1D4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartQuickCocoonStageRsp"; using Fn = Fn_m_OnStartQuickCocoonStageRsp; };
    ::System::Void m_OnStartQuickCocoonStageRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ONSTARTQUICKCOCOONSTAGERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ONSTARTQUICKCOCOONSTAGERSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsFarmAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmAvailable { static constexpr ::std::uintptr_t rva = 0xE1D48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmAvailable"; using Fn = Fn_IsFarmAvailable; };
    ::System::Boolean IsFarmAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISFARMAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISFARMAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFarmOpen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmOpen { static constexpr ::std::uintptr_t rva = 0xE1D4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmOpen"; using Fn = Fn_IsFarmOpen; };
    ::System::Boolean IsFarmOpen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISFARMOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISFARMOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFarmWeekly = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmWeekly { static constexpr ::std::uintptr_t rva = 0xE1D4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmWeekly"; using Fn = Fn_IsFarmWeekly; };
    ::System::Boolean IsFarmWeekly(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISFARMWEEKLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISFARMWEEKLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFarmDaily = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmDaily { static constexpr ::std::uintptr_t rva = 0xE1D4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmDaily"; using Fn = Fn_IsFarmDaily; };
    ::System::Boolean IsFarmDaily(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISFARMDAILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISFARMDAILY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmMaxLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmMaxLevel { static constexpr ::std::uintptr_t rva = 0xE1D4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmMaxLevel"; using Fn = Fn_GetFarmMaxLevel; };
    ::System::UInt32 GetFarmMaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GETFARMMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GETFARMMAXLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsQuickFarmOpen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsQuickFarmOpen { static constexpr ::std::uintptr_t rva = 0xE1D4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuickFarmOpen"; using Fn = Fn_IsQuickFarmOpen; };
    ::System::Boolean IsQuickFarmOpen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISQUICKFARMOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISQUICKFARMOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuickFarmEndTimeStamp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuickFarmEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE1D4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickFarmEndTimeStamp"; using Fn = Fn_GetQuickFarmEndTimeStamp; };
    ::System::UInt32 GetQuickFarmEndTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GETQUICKFARMENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GETQUICKFARMENDTIMESTAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuickFarmNextBeginTimeStamp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuickFarmNextBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE1D5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickFarmNextBeginTimeStamp"; using Fn = Fn_GetQuickFarmNextBeginTimeStamp; };
    ::System::UInt32 GetQuickFarmNextBeginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GETQUICKFARMNEXTBEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GETQUICKFARMNEXTBEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmMappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmMappingInfoRow { static constexpr ::std::uintptr_t rva = 0xE1D5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmMappingInfoRow"; using Fn = Fn_GetFarmMappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* GetFarmMappingInfoRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GETFARMMAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GETFARMMAPPINGINFOROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartCocoonByPropInteract = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartCocoonByPropInteract { static constexpr ::std::uintptr_t rva = 0xE1D5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCocoonByPropInteract"; using Fn = Fn_StartCocoonByPropInteract; };
    ::System::Void StartCocoonByPropInteract(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTCOCOONBYPROPINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTCOCOONBYPROPINTERACT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_StartCocoonByHandbook = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartCocoonByHandbook { static constexpr ::std::uintptr_t rva = 0xE1D55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCocoonByHandbook"; using Fn = Fn_StartCocoonByHandbook; };
    ::System::Void StartCocoonByHandbook(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTCOCOONBYHANDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTCOCOONBYHANDBOOK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartElementByPropInteract = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartElementByPropInteract { static constexpr ::std::uintptr_t rva = 0xE1D57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartElementByPropInteract"; using Fn = Fn_StartElementByPropInteract; };
    ::RPG::Client::Promises::IPromise* StartElementByPropInteract(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTELEMENTBYPROPINTERACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTELEMENTBYPROPINTERACT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartElementByHandbook = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartElementByHandbook { static constexpr ::std::uintptr_t rva = 0xE1D5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartElementByHandbook"; using Fn = Fn_StartElementByHandbook; };
    ::System::Void StartElementByHandbook(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTELEMENTBYHANDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTELEMENTBYHANDBOOK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReEnterFarm = ::System::Void (*)(void*, ::RPG::Client::FarmData*, const ::MethodInfo*);
    struct Hook_ReEnterFarm { static constexpr ::std::uintptr_t rva = 0xE1D5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReEnterFarm"; using Fn = Fn_ReEnterFarm; };
    ::System::Void ReEnterFarm(::RPG::Client::FarmData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_REENTERFARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FarmData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_REENTERFARM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReEnterFarmWithStatInfo = ::System::Void (*)(void*, ::RPG::Client::FarmData*, ::NAJKNJLJPEP*, const ::MethodInfo*);
    struct Hook_ReEnterFarmWithStatInfo { static constexpr ::std::uintptr_t rva = 0xE1D5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReEnterFarmWithStatInfo"; using Fn = Fn_ReEnterFarmWithStatInfo; };
    ::System::Void ReEnterFarmWithStatInfo(::RPG::Client::FarmData* a1, ::NAJKNJLJPEP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_REENTERFARMWITHSTATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FarmData*, ::NAJKNJLJPEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_REENTERFARMWITHSTATINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendStartCocoonStageReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::NAJKNJLJPEP*, const ::MethodInfo*);
    struct Hook_SendStartCocoonStageReq { static constexpr ::std::uintptr_t rva = 0xE1D5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendStartCocoonStageReq"; using Fn = Fn_SendStartCocoonStageReq; };
    ::System::Void SendStartCocoonStageReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::NAJKNJLJPEP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SENDSTARTCOCOONSTAGEREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::NAJKNJLJPEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SENDSTARTCOCOONSTAGEREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendStartQuickCocoonStageReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::NAJKNJLJPEP*, const ::MethodInfo*);
    struct Hook_SendStartQuickCocoonStageReq { static constexpr ::std::uintptr_t rva = 0xE1D6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendStartQuickCocoonStageReq"; using Fn = Fn_SendStartQuickCocoonStageReq; };
    ::System::Void SendStartQuickCocoonStageReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::NAJKNJLJPEP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SENDSTARTQUICKCOCOONSTAGEREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::NAJKNJLJPEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SENDSTARTQUICKCOCOONSTAGEREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsFarmBanned = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmBanned { static constexpr ::std::uintptr_t rva = 0xE1D61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmBanned"; using Fn = Fn_IsFarmBanned; };
    ::System::Boolean IsFarmBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISFARMBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISFARMBANNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckFarmBanWithHint = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckFarmBanWithHint { static constexpr ::std::uintptr_t rva = 0xE1D6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFarmBanWithHint"; using Fn = Fn_CheckFarmBanWithHint; };
    ::System::Boolean CheckFarmBanWithHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_CHECKFARMBANWITHHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_CHECKFARMBANWITHHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLockedByFarmStageAdvanceLimit = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLockedByFarmStageAdvanceLimit { static constexpr ::std::uintptr_t rva = 0xE1D64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockedByFarmStageAdvanceLimit"; using Fn = Fn_IsLockedByFarmStageAdvanceLimit; };
    ::System::Boolean IsLockedByFarmStageAdvanceLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISLOCKEDBYFARMSTAGEADVANCELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISLOCKEDBYFARMSTAGEADVANCELIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmLockHintByFarmStageAdvanceLimit = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmLockHintByFarmStageAdvanceLimit { static constexpr ::std::uintptr_t rva = 0xE1D65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmLockHintByFarmStageAdvanceLimit"; using Fn = Fn_GetFarmLockHintByFarmStageAdvanceLimit; };
    ::System::String* GetFarmLockHintByFarmStageAdvanceLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GETFARMLOCKHINTBYFARMSTAGEADVANCELIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GETFARMLOCKHINTBYFARMSTAGEADVANCELIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFarmBattleResult = ::RPG::Client::FarmBattleResultInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateFarmBattleResult { static constexpr ::std::uintptr_t rva = 0xE1D6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFarmBattleResult"; using Fn = Fn_CreateFarmBattleResult; };
    ::RPG::Client::FarmBattleResultInfo* CreateFarmBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_CREATEFARMBATTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FarmBattleResultInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_CREATEFARMBATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWeekFarmBattleResult = ::RPG::Client::FarmBattleResultInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWeekFarmBattleResult { static constexpr ::std::uintptr_t rva = 0xE1D6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeekFarmBattleResult"; using Fn = Fn_GetWeekFarmBattleResult; };
    ::RPG::Client::FarmBattleResultInfo* GetWeekFarmBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GETWEEKFARMBATTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FarmBattleResultInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GETWEEKFARMBATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordWeekFarmResultByBattleResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordWeekFarmResultByBattleResult { static constexpr ::std::uintptr_t rva = 0xE1D6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordWeekFarmResultByBattleResult"; using Fn = Fn_RecordWeekFarmResultByBattleResult; };
    ::System::Void RecordWeekFarmResultByBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_RECORDWEEKFARMRESULTBYBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_RECORDWEEKFARMRESULTBYBATTLERESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddFarmBattleResultInfo = ::System::Void (*)(void*, ::RPG::Client::FarmBattleResultInfo*, const ::MethodInfo*);
    struct Hook_m_AddFarmBattleResultInfo { static constexpr ::std::uintptr_t rva = 0xE1D67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddFarmBattleResultInfo"; using Fn = Fn_m_AddFarmBattleResultInfo; };
    ::System::Void m_AddFarmBattleResultInfo(::RPG::Client::FarmBattleResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ADDFARMBATTLERESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FarmBattleResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ADDFARMBATTLERESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearWeekFarmBattleResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWeekFarmBattleResult { static constexpr ::std::uintptr_t rva = 0xE1D6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWeekFarmBattleResult"; using Fn = Fn_ClearWeekFarmBattleResult; };
    ::System::Void ClearWeekFarmBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_CLEARWEEKFARMBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_CLEARWEEKFARMBATTLERESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterNextWeekFarmBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEnterNextWeekFarmBattle { static constexpr ::std::uintptr_t rva = 0xE1D6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterNextWeekFarmBattle"; using Fn = Fn_TryEnterNextWeekFarmBattle; };
    ::System::Void TryEnterNextWeekFarmBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_TRYENTERNEXTWEEKFARMBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_TRYENTERNEXTWEEKFARMBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetWeekFarmBattleCurCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetWeekFarmBattleCurCount { static constexpr ::std::uintptr_t rva = 0xE1D6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWeekFarmBattleCurCount"; using Fn = Fn_ResetWeekFarmBattleCurCount; };
    ::System::Void ResetWeekFarmBattleCurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_RESETWEEKFARMBATTLECURCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_RESETWEEKFARMBATTLECURCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowCurWeekFarmBattleResultPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowCurWeekFarmBattleResultPage { static constexpr ::std::uintptr_t rva = 0xE1D47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowCurWeekFarmBattleResultPage"; using Fn = Fn_TryShowCurWeekFarmBattleResultPage; };
    ::System::Void TryShowCurWeekFarmBattleResultPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_TRYSHOWCURWEEKFARMBATTLERESULTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_TRYSHOWCURWEEKFARMBATTLERESULTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartQuickFarmBattle = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartQuickFarmBattle { static constexpr ::std::uintptr_t rva = 0xE1D5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartQuickFarmBattle"; using Fn = Fn_m_StartQuickFarmBattle; };
    ::System::Void m_StartQuickFarmBattle(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTQUICKFARMBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTQUICKFARMBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_UpdateFarmBasicData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateFarmBasicData { static constexpr ::std::uintptr_t rva = 0xE1D6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFarmBasicData"; using Fn = Fn_m_UpdateFarmBasicData; };
    ::System::Void m_UpdateFarmBasicData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_UPDATEFARMBASICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_UPDATEFARMBASICDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SendFarmDataReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendFarmDataReq { static constexpr ::std::uintptr_t rva = 0xE1D7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendFarmDataReq"; using Fn = Fn_m_SendFarmDataReq; };
    ::System::Void m_SendFarmDataReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SENDFARMDATAREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SENDFARMDATAREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_IsFrequentClickInTimeWindow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFrequentClickInTimeWindow { static constexpr ::std::uintptr_t rva = 0xE1D7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFrequentClickInTimeWindow"; using Fn = Fn_m_IsFrequentClickInTimeWindow; };
    ::System::Boolean m_IsFrequentClickInTimeWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_ISFREQUENTCLICKINTIMEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_ISFREQUENTCLICKINTIMEWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartFarmCocoonBattle = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_StartFarmCocoonBattle { static constexpr ::std::uintptr_t rva = 0xE1D5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFarmCocoonBattle"; using Fn = Fn_m_StartFarmCocoonBattle; };
    ::System::Void m_StartFarmCocoonBattle(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTFARMCOCOONBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTFARMCOCOONBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_StartFarmElementBattle = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartFarmElementBattle { static constexpr ::std::uintptr_t rva = 0xE1D5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFarmElementBattle"; using Fn = Fn_m_StartFarmElementBattle; };
    ::RPG::Client::Promises::IPromise* m_StartFarmElementBattle(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_STARTFARMELEMENTBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_STARTFARMELEMENTBATTLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_FarmData = ::RPG::Client::FarmData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmData { static constexpr ::std::uintptr_t rva = 0xE1D76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmData"; using Fn = Fn_get_FarmData; };
    ::RPG::Client::FarmData* get_FarmData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GET_FARMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FarmData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GET_FARMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmData = ::System::Void (*)(void*, ::RPG::Client::FarmData*, const ::MethodInfo*);
    struct Hook_set_FarmData { static constexpr ::std::uintptr_t rva = 0xE1D76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmData"; using Fn = Fn_set_FarmData; };
    ::System::Void set_FarmData(::RPG::Client::FarmData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SET_FARMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FarmData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SET_FARMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeekFarmLimitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekFarmLimitCount { static constexpr ::std::uintptr_t rva = 0xE1D76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekFarmLimitCount"; using Fn = Fn_get_WeekFarmLimitCount; };
    ::System::UInt32 get_WeekFarmLimitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GET_WEEKFARMLIMITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GET_WEEKFARMLIMITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeekFarmLimitCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WeekFarmLimitCount { static constexpr ::std::uintptr_t rva = 0xE1D76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeekFarmLimitCount"; using Fn = Fn_set_WeekFarmLimitCount; };
    ::System::Void set_WeekFarmLimitCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SET_WEEKFARMLIMITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SET_WEEKFARMLIMITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeekFarmBattleCurCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekFarmBattleCurCount { static constexpr ::std::uintptr_t rva = 0xE1D76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekFarmBattleCurCount"; using Fn = Fn_get_WeekFarmBattleCurCount; };
    ::System::UInt32 get_WeekFarmBattleCurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GET_WEEKFARMBATTLECURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GET_WEEKFARMBATTLECURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeekFarmBattleCurCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WeekFarmBattleCurCount { static constexpr ::std::uintptr_t rva = 0xE1D7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeekFarmBattleCurCount"; using Fn = Fn_set_WeekFarmBattleCurCount; };
    ::System::Void set_WeekFarmBattleCurCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SET_WEEKFARMBATTLECURCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SET_WEEKFARMBATTLECURCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedCheckWeekFarmBattleRsp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedCheckWeekFarmBattleRsp { static constexpr ::std::uintptr_t rva = 0xE1D7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedCheckWeekFarmBattleRsp"; using Fn = Fn_get_NeedCheckWeekFarmBattleRsp; };
    ::System::Boolean get_NeedCheckWeekFarmBattleRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_GET_NEEDCHECKWEEKFARMBATTLERSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_GET_NEEDCHECKWEEKFARMBATTLERSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedCheckWeekFarmBattleRsp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedCheckWeekFarmBattleRsp { static constexpr ::std::uintptr_t rva = 0xE1D7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedCheckWeekFarmBattleRsp"; using Fn = Fn_set_NeedCheckWeekFarmBattleRsp; };
    ::System::Void set_NeedCheckWeekFarmBattleRsp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMMODULE_SET_NEEDCHECKWEEKFARMBATTLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMMODULE_SET_NEEDCHECKWEEKFARMBATTLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmModule) == 0x40, "FarmModule size mismatch");
static_assert(offsetof(FarmModule, m_FarmData_k_u_BackingField) == 0x10, "FarmModule.m_FarmData_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmModule, m_WeekFarmBattleResult) == 0x18, "FarmModule.m_WeekFarmBattleResult offset mismatch");
static_assert(offsetof(FarmModule, m_FarmElementStarted) == 0x20, "FarmModule.m_FarmElementStarted offset mismatch");
static_assert(offsetof(FarmModule, m_SentStartElementTime) == 0x28, "FarmModule.m_SentStartElementTime offset mismatch");
static_assert(offsetof(FarmModule, m_WeekFarmBattleCurCount_k_u_BackingField) == 0x2C, "FarmModule.m_WeekFarmBattleCurCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmModule, m_NeedCheckWeekFarmBattleRsp_k_u_BackingField) == 0x30, "FarmModule.m_NeedCheckWeekFarmBattleRsp_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmModule, m_WeekFarmLimitCount_k_u_BackingField) == 0x34, "FarmModule.m_WeekFarmLimitCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmModule, m_AfterBattleQuickFarmID) == 0x38, "FarmModule.m_AfterBattleQuickFarmID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
