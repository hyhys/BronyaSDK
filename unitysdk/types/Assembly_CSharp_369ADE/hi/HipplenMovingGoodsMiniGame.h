#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenMiniGameBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenMovingGoodsMiniGame__InnerState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_CTOR_OFFSET UNITYSDK_OFFSET(0xD651100)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETONGAMETIMECHANGED_OFFSET UNITYSDK_OFFSET(0xD651180)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETSHOWINPUTSEQHANDLER_OFFSET UNITYSDK_OFFSET(0xD6511D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_RUN_OFFSET UNITYSDK_OFFSET(0xD651220)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_WALK_OFFSET UNITYSDK_OFFSET(0xD651710)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_STOP_OFFSET UNITYSDK_OFFSET(0xD651900)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_RESTART_OFFSET UNITYSDK_OFFSET(0xD651950)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_DOREPORT_OFFSET UNITYSDK_OFFSET(0xD651F40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_CANRESTART_OFFSET UNITYSDK_OFFSET(0xD6521B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GETTARGETANCHOR_OFFSET UNITYSDK_OFFSET(0xD651410)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONINIT_OFFSET UNITYSDK_OFFSET(0xD652200)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD652AD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONSTART_OFFSET UNITYSDK_OFFSET(0xD651A60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONTICK_OFFSET UNITYSDK_OFFSET(0xD652C40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONCURSEQFINISHED_OFFSET UNITYSDK_OFFSET(0xD6531D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_TRYMOVETONEXTSEQ_OFFSET UNITYSDK_OFFSET(0xD652B70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONFINALINPUTCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD653580)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONGAMEFINISHED_OFFSET UNITYSDK_OFFSET(0xD652DF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SHOWINPUTSEQ_OFFSET UNITYSDK_OFFSET(0xD6530C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONBEFOREINPUTPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xD6535D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GETGRADETYPE_OFFSET UNITYSDK_OFFSET(0xD6520B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ISFINALEVENT_OFFSET UNITYSDK_OFFSET(0xD653530)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONREACHWAYPOINT_OFFSET UNITYSDK_OFFSET(0xD653740)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONSETTLE_OFFSET UNITYSDK_OFFSET(0xD653930)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETINPUTSEQSHOWED_OFFSET UNITYSDK_OFFSET(0xD6519F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0xD653990)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD6539F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD653A00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0xD653A10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0xD653A20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_ISLASTSUCCED_OFFSET UNITYSDK_OFFSET(0xD653A30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_ISLASTSUCCED_OFFSET UNITYSDK_OFFSET(0xD653A40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_CURINPUTSEQ_OFFSET UNITYSDK_OFFSET(0xD653A50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_CURINPUTSEQ_OFFSET UNITYSDK_OFFSET(0xD653A60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_ROOTANCHORNAME_OFFSET UNITYSDK_OFFSET(0xD653A70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONINIT_B_11_0_OFFSET UNITYSDK_OFFSET(0xD653AE0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenMovingGoodsMiniGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79163u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowInputSeqHandler = 0x70u;
    static constexpr ::std::size_t kField_m_OnGameTimeChanged = 0x78u;
    static constexpr ::std::size_t kField_m_CurInputSeq_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ConfigRef = 0x88u;
    static constexpr ::std::size_t kField_m_CurMotionFlag = 0x90u;
    static constexpr ::std::size_t kField_m_FinishCountDown = 0x94u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_State = 0x9Cu;
    static constexpr ::std::size_t kField_m_IsLastSucced_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_AutoInputCountDown = 0xA4u;
    static constexpr ::std::size_t kField_m_RemainTime = 0xA8u;
    static constexpr ::std::size_t kField_m_CurEventIndex = 0xACu;
    static constexpr ::std::size_t kField_m_CurWaypointIndex = 0xB0u;
    static constexpr ::std::size_t kField_m_SuccessCount_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_ShowInputSeqCountDown = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD651100u;
    static constexpr ::std::uintptr_t kRva_SetOnGameTimeChanged = 0xD651180u;
    static constexpr ::std::uintptr_t kRva_SetShowInputSeqHandler = 0xD6511D0u;
    static constexpr ::std::uintptr_t kRva_Run = 0xD651220u;
    static constexpr ::std::uintptr_t kRva_Walk = 0xD651710u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD651900u;
    static constexpr ::std::uintptr_t kRva_Restart = 0xD651950u;
    static constexpr int kSlot_Restart = 6;
    static constexpr ::std::uintptr_t kRva_DoReport = 0xD651F40u;
    static constexpr int kSlot_DoReport = 7;
    static constexpr ::std::uintptr_t kRva_CanRestart = 0xD6521B0u;
    static constexpr int kSlot_CanRestart = 8;
    static constexpr ::std::uintptr_t kRva_m_GetTargetAnchor = 0xD651410u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD652200u;
    static constexpr int kSlot_m_OnInit = 11;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD652AD0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xD651A60u;
    static constexpr int kSlot_m_OnStart = 10;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD652C40u;
    static constexpr int kSlot_m_OnTick = 12;
    static constexpr ::std::uintptr_t kRva_m_OnCurSeqFinished = 0xD6531D0u;
    static constexpr ::std::uintptr_t kRva_m_TryMoveToNextSeq = 0xD652B70u;
    static constexpr ::std::uintptr_t kRva_m_OnFinalInputCompleted = 0xD653580u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinished = 0xD652DF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowInputSeq = 0xD6530C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeInputPerformanceEnd = 0xD6535D0u;
    static constexpr ::std::uintptr_t kRva_m_GetGradeType = 0xD6520B0u;
    static constexpr int kSlot_m_GetGradeType = 15;
    static constexpr ::std::uintptr_t kRva_m_IsFinalEvent = 0xD653530u;
    static constexpr ::std::uintptr_t kRva_m_OnReachWaypoint = 0xD653740u;
    static constexpr ::std::uintptr_t kRva_m_OnSettle = 0xD653930u;
    static constexpr int kSlot_m_OnSettle = 14;
    static constexpr ::std::uintptr_t kRva_m_SetInputSeqShowed = 0xD6519F0u;
    static constexpr ::std::uintptr_t kRva_get_TotalTime = 0xD653990u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xD6539F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xD653A00u;
    static constexpr ::std::uintptr_t kRva_get_SuccessCount = 0xD653A10u;
    static constexpr ::std::uintptr_t kRva_set_SuccessCount = 0xD653A20u;
    static constexpr ::std::uintptr_t kRva_get_IsLastSucced = 0xD653A30u;
    static constexpr ::std::uintptr_t kRva_set_IsLastSucced = 0xD653A40u;
    static constexpr ::std::uintptr_t kRva_get_CurInputSeq = 0xD653A50u;
    static constexpr ::std::uintptr_t kRva_set_CurInputSeq = 0xD653A60u;
    static constexpr ::std::uintptr_t kRva_get_RootAnchorName = 0xD653A70u;
    static constexpr int kSlot_get_RootAnchorName = 17;
    static constexpr ::std::uintptr_t kRva_u_u_OnInit_b_u_11_0 = 0xD653AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMovingGoodsMiniGame_TypeDefinitionIndex = 79163u;
#pragma pack(push, 1)
class HipplenMovingGoodsMiniGame : public ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase {
public:
    using InnerState = ::RPG::Client::ActivityHipplen::HipplenMovingGoodsMiniGame__InnerState;
    ::Il2CppObject* m_ShowInputSeqHandler; // 0x70
    ::Il2CppObject* m_OnGameTimeChanged; // 0x78
    ::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq* m_CurInputSeq_k_u_BackingField; // 0x80
    ::RPG::GameCore::HipplenMovingGoodsMiniGameConfig* m_ConfigRef; // 0x88
    ::RPG::GameCore::CharacterMotionFlag m_CurMotionFlag; // 0x90
    ::System::Single m_FinishCountDown; // 0x94
    ::System::Int32 m_TotalCount_k_u_BackingField; // 0x98
    ::RPG::Client::ActivityHipplen::HipplenMovingGoodsMiniGame__InnerState m_State; // 0x9C
    ::System::Boolean m_IsLastSucced_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single m_AutoInputCountDown; // 0xA4
    ::System::Single m_RemainTime; // 0xA8
    ::System::Int32 m_CurEventIndex; // 0xAC
    ::System::Int32 m_CurWaypointIndex; // 0xB0
    ::System::Int32 m_SuccessCount_k_u_BackingField; // 0xB4
    ::System::Single m_ShowInputSeqCountDown; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD651100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnGameTimeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnGameTimeChanged { static constexpr ::std::uintptr_t rva = 0xD651180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnGameTimeChanged"; using Fn = Fn_SetOnGameTimeChanged; };
    ::System::Void SetOnGameTimeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETONGAMETIMECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETONGAMETIMECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowInputSeqHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetShowInputSeqHandler { static constexpr ::std::uintptr_t rva = 0xD6511D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowInputSeqHandler"; using Fn = Fn_SetShowInputSeqHandler; };
    ::System::Void SetShowInputSeqHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETSHOWINPUTSEQHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETSHOWINPUTSEQHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0xD651220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_RUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Walk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Walk { static constexpr ::std::uintptr_t rva = 0xD651710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Walk"; using Fn = Fn_Walk; };
    ::System::Void Walk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_WALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_WALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD651900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0xD651950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Restart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DoReport = ::System::Void (*)(void*, ::ELMBLCNMADI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoReport { static constexpr ::std::uintptr_t rva = 0xD651F40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DoReport"; using Fn = Fn_DoReport; };
    ::System::Void DoReport(::ELMBLCNMADI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_DOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELMBLCNMADI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_DOREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoReport(::ELMBLCNMADI* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRestart { static constexpr ::std::uintptr_t rva = 0xD6521B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CanRestart"; using Fn = Fn_CanRestart; };
    ::System::Boolean CanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_CANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_CANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanRestart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_GetTargetAnchor = ::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTargetAnchor { static constexpr ::std::uintptr_t rva = 0xD651410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetAnchor"; using Fn = Fn_m_GetTargetAnchor; };
    ::RPG::GameCore::AnchorInfo* m_GetTargetAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GETTARGETANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GETTARGETANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD652200u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD652AD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xD651A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD652C40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnCurSeqFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnCurSeqFinished { static constexpr ::std::uintptr_t rva = 0xD6531D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurSeqFinished"; using Fn = Fn_m_OnCurSeqFinished; };
    ::System::Void m_OnCurSeqFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONCURSEQFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONCURSEQFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryMoveToNextSeq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryMoveToNextSeq { static constexpr ::std::uintptr_t rva = 0xD652B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMoveToNextSeq"; using Fn = Fn_m_TryMoveToNextSeq; };
    ::System::Void m_TryMoveToNextSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_TRYMOVETONEXTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_TRYMOVETONEXTSEQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinalInputCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinalInputCompleted { static constexpr ::std::uintptr_t rva = 0xD653580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinalInputCompleted"; using Fn = Fn_m_OnFinalInputCompleted; };
    ::System::Void m_OnFinalInputCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONFINALINPUTCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONFINALINPUTCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGameFinished { static constexpr ::std::uintptr_t rva = 0xD652DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameFinished"; using Fn = Fn_m_OnGameFinished; };
    ::System::Void m_OnGameFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONGAMEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONGAMEFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowInputSeq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowInputSeq { static constexpr ::std::uintptr_t rva = 0xD6530C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowInputSeq"; using Fn = Fn_m_ShowInputSeq; };
    ::System::Void m_ShowInputSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SHOWINPUTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SHOWINPUTSEQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBeforeInputPerformanceEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBeforeInputPerformanceEnd { static constexpr ::std::uintptr_t rva = 0xD6535D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeforeInputPerformanceEnd"; using Fn = Fn_m_OnBeforeInputPerformanceEnd; };
    ::System::Void m_OnBeforeInputPerformanceEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONBEFOREINPUTPERFORMANCEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONBEFOREINPUTPERFORMANCEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGradeType = ::RPG::GameCore::HipplenGameGradeType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGradeType { static constexpr ::std::uintptr_t rva = 0xD6520B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_GetGradeType"; using Fn = Fn_m_GetGradeType; };
    ::RPG::GameCore::HipplenGameGradeType m_GetGradeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GETGRADETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenGameGradeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GETGRADETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::HipplenGameGradeType CallVirtual_m_GetGradeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::HipplenGameGradeType>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_IsFinalEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFinalEvent { static constexpr ::std::uintptr_t rva = 0xD653530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFinalEvent"; using Fn = Fn_m_IsFinalEvent; };
    ::System::Boolean m_IsFinalEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ISFINALEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ISFINALEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnReachWaypoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReachWaypoint { static constexpr ::std::uintptr_t rva = 0xD653740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReachWaypoint"; using Fn = Fn_m_OnReachWaypoint; };
    ::System::Void m_OnReachWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONREACHWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONREACHWAYPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSettle { static constexpr ::std::uintptr_t rva = 0xD653930u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnSettle"; using Fn = Fn_m_OnSettle; };
    ::System::Void m_OnSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSettle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_SetInputSeqShowed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetInputSeqShowed { static constexpr ::std::uintptr_t rva = 0xD6519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetInputSeqShowed"; using Fn = Fn_m_SetInputSeqShowed; };
    ::System::Void m_SetInputSeqShowed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETINPUTSEQSHOWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SETINPUTSEQSHOWED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTime { static constexpr ::std::uintptr_t rva = 0xD653990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTime"; using Fn = Fn_get_TotalTime; };
    ::System::Single get_TotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_TOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_TOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xD6539F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xD653A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessCount { static constexpr ::std::uintptr_t rva = 0xD653A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuccessCount"; using Fn = Fn_get_SuccessCount; };
    ::System::Int32 get_SuccessCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_SUCCESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_SUCCESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuccessCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuccessCount { static constexpr ::std::uintptr_t rva = 0xD653A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessCount"; using Fn = Fn_set_SuccessCount; };
    ::System::Void set_SuccessCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_SUCCESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_SUCCESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLastSucced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastSucced { static constexpr ::std::uintptr_t rva = 0xD653A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastSucced"; using Fn = Fn_get_IsLastSucced; };
    ::System::Boolean get_IsLastSucced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_ISLASTSUCCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_ISLASTSUCCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLastSucced = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLastSucced { static constexpr ::std::uintptr_t rva = 0xD653A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLastSucced"; using Fn = Fn_set_IsLastSucced; };
    ::System::Void set_IsLastSucced(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_ISLASTSUCCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_ISLASTSUCCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurInputSeq = ::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurInputSeq { static constexpr ::std::uintptr_t rva = 0xD653A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurInputSeq"; using Fn = Fn_get_CurInputSeq; };
    ::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq* get_CurInputSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_CURINPUTSEQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_CURINPUTSEQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurInputSeq = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq*, const ::MethodInfo*);
    struct Hook_set_CurInputSeq { static constexpr ::std::uintptr_t rva = 0xD653A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurInputSeq"; using Fn = Fn_set_CurInputSeq; };
    ::System::Void set_CurInputSeq(::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_CURINPUTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_SET_CURINPUTSEQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootAnchorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootAnchorName { static constexpr ::std::uintptr_t rva = 0xD653A70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_RootAnchorName"; using Fn = Fn_get_RootAnchorName; };
    ::System::String* get_RootAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_ROOTANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_GET_ROOTANCHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RootAnchorName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_u_u_OnInit_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnInit_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xD653AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInit>b__11_0"; using Fn = Fn_u_u_OnInit_b_u_11_0; };
    ::System::Void u_u_OnInit_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONINIT_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSMINIGAME_ONINIT_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMovingGoodsMiniGame) == 0xC0, "HipplenMovingGoodsMiniGame size mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_ShowInputSeqHandler) == 0x70, "HipplenMovingGoodsMiniGame.m_ShowInputSeqHandler offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_OnGameTimeChanged) == 0x78, "HipplenMovingGoodsMiniGame.m_OnGameTimeChanged offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_CurInputSeq_k_u_BackingField) == 0x80, "HipplenMovingGoodsMiniGame.m_CurInputSeq_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_ConfigRef) == 0x88, "HipplenMovingGoodsMiniGame.m_ConfigRef offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_CurMotionFlag) == 0x90, "HipplenMovingGoodsMiniGame.m_CurMotionFlag offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_FinishCountDown) == 0x94, "HipplenMovingGoodsMiniGame.m_FinishCountDown offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_TotalCount_k_u_BackingField) == 0x98, "HipplenMovingGoodsMiniGame.m_TotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_State) == 0x9C, "HipplenMovingGoodsMiniGame.m_State offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_IsLastSucced_k_u_BackingField) == 0xA0, "HipplenMovingGoodsMiniGame.m_IsLastSucced_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_AutoInputCountDown) == 0xA4, "HipplenMovingGoodsMiniGame.m_AutoInputCountDown offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_RemainTime) == 0xA8, "HipplenMovingGoodsMiniGame.m_RemainTime offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_CurEventIndex) == 0xAC, "HipplenMovingGoodsMiniGame.m_CurEventIndex offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_CurWaypointIndex) == 0xB0, "HipplenMovingGoodsMiniGame.m_CurWaypointIndex offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_SuccessCount_k_u_BackingField) == 0xB4, "HipplenMovingGoodsMiniGame.m_SuccessCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGame, m_ShowInputSeqCountDown) == 0xB8, "HipplenMovingGoodsMiniGame.m_ShowInputSeqCountDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
