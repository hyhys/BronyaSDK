#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF74F630)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF74DAA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF74DD60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONEXITGAME_OFFSET UNITYSDK_OFFSET(0xF74DE30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNC_OFFSET UNITYSDK_OFFSET(0xF74DEC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNCMEETINGTIMES_OFFSET UNITYSDK_OFFSET(0xF74E240)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UPDATEGRIDS_OFFSET UNITYSDK_OFFSET(0xF74E2D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_MARKCARDWILLUSED_OFFSET UNITYSDK_OFFSET(0xF74E970)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_FINISHREPLACEGRID_OFFSET UNITYSDK_OFFSET(0xF74E9F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ISGRIDNEEDREPLACE_OFFSET UNITYSDK_OFFSET(0xF74EA40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UPDATESTEPSNUMTOMEETING_OFFSET UNITYSDK_OFFSET(0xF74EB00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONMOVENOTIFY_OFFSET UNITYSDK_OFFSET(0xF74EB50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UNREGISTERMOVEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF74EEF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_TRYDOMOVE_OFFSET UNITYSDK_OFFSET(0xF74EFE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETSTOPGRIDDATABYSTEP_OFFSET UNITYSDK_OFFSET(0xF74F0D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDDATABYSTEP_OFFSET UNITYSDK_OFFSET(0xF74F270)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ISGRIDMUSTSTOP_OFFSET UNITYSDK_OFFSET(0xF74D9E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONMOVEFINISH_OFFSET UNITYSDK_OFFSET(0xF74F300)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDLIST_OFFSET UNITYSDK_OFFSET(0xF74F370)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDDATABYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF74F3B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETNEXTMEETINGGRIDICONPATH_OFFSET UNITYSDK_OFFSET(0xF74F450)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETDISPLAYGRIDNUM_OFFSET UNITYSDK_OFFSET(0xF74DC80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_INITMUSTSTOPGRIDFLAG_OFFSET UNITYSDK_OFFSET(0xF74DB20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_PREPAREGRIDMOVEDATA_OFFSET UNITYSDK_OFFSET(0xF74EBA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNCGRIDS_OFFSET UNITYSDK_OFFSET(0xF74DF30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETINDEXBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF74E8C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_CURGRIDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF74F4D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_CURGRIDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF74F4E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_CURGRIDDATA_OFFSET UNITYSDK_OFFSET(0xF74F4F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_STEPSTONEXTMEETING_OFFSET UNITYSDK_OFFSET(0xF74F540)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_STEPSTONEXTMEETING_OFFSET UNITYSDK_OFFSET(0xF74F550)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_MOVESTEPNUM_OFFSET UNITYSDK_OFFSET(0xF74F560)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_MOVESTEPNUM_OFFSET UNITYSDK_OFFSET(0xF74F570)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_MEETINGTIMES_OFFSET UNITYSDK_OFFSET(0xF74F580)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_MEETINGTIMES_OFFSET UNITYSDK_OFFSET(0xF74F590)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_ALLMEETINGTIMES_OFFSET UNITYSDK_OFFSET(0xF74F5A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_ALLMEETINGTIMES_OFFSET UNITYSDK_OFFSET(0xF74F5B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_GAPGRIDNUM_OFFSET UNITYSDK_OFFSET(0xF74F5C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_GAPGRIDNUM_OFFSET UNITYSDK_OFFSET(0xF74F5D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_ISONFIRSTGRID_OFFSET UNITYSDK_OFFSET(0xF74F5E0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyGridsController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77720u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplaceGridUniqueIDList = 0x10u;
    static constexpr ::std::size_t kField_MeetingScoreList = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x20u;
    static constexpr ::std::size_t kField_m_MoveFinishCallback = 0x28u;
    static constexpr ::std::size_t kField_m_GridList = 0x30u;
    static constexpr ::std::size_t kField_m_GridCacheDataList = 0x38u;
    static constexpr ::std::size_t kField_m_StepsToNextMeeting_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MeetingTimes_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CurGridUniqueID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NextMeetingGridID = 0x4Cu;
    static constexpr ::std::size_t kField_m_GapGridNum_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MoveStepNum_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_MustStopGridFlag = 0x58u;
    static constexpr ::std::size_t kField_m_AllMeetingTimes_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74F630u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF74DAA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF74DD60u;
    static constexpr ::std::uintptr_t kRva_OnExitGame = 0xF74DE30u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF74DEC0u;
    static constexpr ::std::uintptr_t kRva_SyncMeetingTimes = 0xF74E240u;
    static constexpr ::std::uintptr_t kRva_UpdateGrids = 0xF74E2D0u;
    static constexpr ::std::uintptr_t kRva_MarkCardWillUsed = 0xF74E970u;
    static constexpr ::std::uintptr_t kRva_FinishReplaceGrid = 0xF74E9F0u;
    static constexpr ::std::uintptr_t kRva_IsGridNeedReplace = 0xF74EA40u;
    static constexpr ::std::uintptr_t kRva_UpdateStepsNumToMeeting = 0xF74EB00u;
    static constexpr ::std::uintptr_t kRva_OnMoveNotify = 0xF74EB50u;
    static constexpr ::std::uintptr_t kRva_UnregisterMoveFinishCallback = 0xF74EEF0u;
    static constexpr ::std::uintptr_t kRva_TryDoMove = 0xF74EFE0u;
    static constexpr ::std::uintptr_t kRva_GetStopGridDataByStep = 0xF74F0D0u;
    static constexpr ::std::uintptr_t kRva_GetGridDataByStep = 0xF74F270u;
    static constexpr ::std::uintptr_t kRva_IsGridMustStop = 0xF74D9E0u;
    static constexpr ::std::uintptr_t kRva_OnMoveFinish = 0xF74F300u;
    static constexpr ::std::uintptr_t kRva_GetGridList = 0xF74F370u;
    static constexpr ::std::uintptr_t kRva_GetGridDataByUniqueID = 0xF74F3B0u;
    static constexpr ::std::uintptr_t kRva_GetNextMeetingGridIconPath = 0xF74F450u;
    static constexpr ::std::uintptr_t kRva_GetDisplayGridNum = 0xF74DC80u;
    static constexpr ::std::uintptr_t kRva_m_InitMustStopGridFlag = 0xF74DB20u;
    static constexpr ::std::uintptr_t kRva_m_PrepareGridMoveData = 0xF74EBA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGrids = 0xF74DF30u;
    static constexpr ::std::uintptr_t kRva_m_GetIndexByUniqueID = 0xF74E8C0u;
    static constexpr ::std::uintptr_t kRva_get_CurGridUniqueID = 0xF74F4D0u;
    static constexpr ::std::uintptr_t kRva_set_CurGridUniqueID = 0xF74F4E0u;
    static constexpr ::std::uintptr_t kRva_get_CurGridData = 0xF74F4F0u;
    static constexpr ::std::uintptr_t kRva_get_StepsToNextMeeting = 0xF74F540u;
    static constexpr ::std::uintptr_t kRva_set_StepsToNextMeeting = 0xF74F550u;
    static constexpr ::std::uintptr_t kRva_get_MoveStepNum = 0xF74F560u;
    static constexpr ::std::uintptr_t kRva_set_MoveStepNum = 0xF74F570u;
    static constexpr ::std::uintptr_t kRva_get_MeetingTimes = 0xF74F580u;
    static constexpr ::std::uintptr_t kRva_set_MeetingTimes = 0xF74F590u;
    static constexpr ::std::uintptr_t kRva_get_AllMeetingTimes = 0xF74F5A0u;
    static constexpr ::std::uintptr_t kRva_set_AllMeetingTimes = 0xF74F5B0u;
    static constexpr ::std::uintptr_t kRva_get_GapGridNum = 0xF74F5C0u;
    static constexpr ::std::uintptr_t kRva_set_GapGridNum = 0xF74F5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOnFirstGrid = 0xF74F5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGridsController_TypeDefinitionIndex = 77720u;
#pragma pack(push, 1)
class TrainPartyGridsController : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ReplaceGridUniqueIDList; // 0x10
    ::Il2CppList<::System::UInt32>* MeetingScoreList; // 0x18
    ::RPG::Client::TrainParty::TrainPartyGameInstance* m_OwnerGame; // 0x20
    ::System::Action* m_MoveFinishCallback; // 0x28
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyGridData*>* m_GridList; // 0x30
    ::Il2CppObject* m_GridCacheDataList; // 0x38
    ::System::UInt32 m_StepsToNextMeeting_k_u_BackingField; // 0x40
    ::System::UInt32 m_MeetingTimes_k_u_BackingField; // 0x44
    ::System::UInt32 m_CurGridUniqueID_k_u_BackingField; // 0x48
    ::System::UInt32 m_NextMeetingGridID; // 0x4C
    ::System::UInt32 m_GapGridNum_k_u_BackingField; // 0x50
    ::System::UInt32 m_MoveStepNum_k_u_BackingField; // 0x54
    ::System::Int32 m_MustStopGridFlag; // 0x58
    ::System::UInt32 m_AllMeetingTimes_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF74DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF74DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitGame { static constexpr ::std::uintptr_t rva = 0xF74DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitGame"; using Fn = Fn_OnExitGame; };
    ::System::Void OnExitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONEXITGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HOKCDEEABII*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF74DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HOKCDEEABII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOKCDEEABII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMeetingTimes = ::System::Void (*)(void*, ::ECDINHEHKOJ*, const ::MethodInfo*);
    struct Hook_SyncMeetingTimes { static constexpr ::std::uintptr_t rva = 0xF74E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMeetingTimes"; using Fn = Fn_SyncMeetingTimes; };
    ::System::Void SyncMeetingTimes(::ECDINHEHKOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNCMEETINGTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECDINHEHKOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNCMEETINGTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateGrids = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateGrids { static constexpr ::std::uintptr_t rva = 0xF74E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGrids"; using Fn = Fn_UpdateGrids; };
    ::System::Void UpdateGrids(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UPDATEGRIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UPDATEGRIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkCardWillUsed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkCardWillUsed { static constexpr ::std::uintptr_t rva = 0xF74E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkCardWillUsed"; using Fn = Fn_MarkCardWillUsed; };
    ::System::Void MarkCardWillUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_MARKCARDWILLUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_MARKCARDWILLUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishReplaceGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishReplaceGrid { static constexpr ::std::uintptr_t rva = 0xF74E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishReplaceGrid"; using Fn = Fn_FinishReplaceGrid; };
    ::System::Void FinishReplaceGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_FINISHREPLACEGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_FINISHREPLACEGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGridNeedReplace = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGridNeedReplace { static constexpr ::std::uintptr_t rva = 0xF74EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGridNeedReplace"; using Fn = Fn_IsGridNeedReplace; };
    ::System::Boolean IsGridNeedReplace(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ISGRIDNEEDREPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ISGRIDNEEDREPLACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStepsNumToMeeting = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateStepsNumToMeeting { static constexpr ::std::uintptr_t rva = 0xF74EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStepsNumToMeeting"; using Fn = Fn_UpdateStepsNumToMeeting; };
    ::System::Void UpdateStepsNumToMeeting(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UPDATESTEPSNUMTOMEETING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UPDATESTEPSNUMTOMEETING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMoveNotify = ::System::Void (*)(void*, ::GNHEKLOMECL*, const ::MethodInfo*);
    struct Hook_OnMoveNotify { static constexpr ::std::uintptr_t rva = 0xF74EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMoveNotify"; using Fn = Fn_OnMoveNotify; };
    ::System::Void OnMoveNotify(::GNHEKLOMECL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONMOVENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNHEKLOMECL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONMOVENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterMoveFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterMoveFinishCallback { static constexpr ::std::uintptr_t rva = 0xF74EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterMoveFinishCallback"; using Fn = Fn_UnregisterMoveFinishCallback; };
    ::System::Void UnregisterMoveFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UNREGISTERMOVEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_UNREGISTERMOVEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryDoMove = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TryDoMove { static constexpr ::std::uintptr_t rva = 0xF74EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDoMove"; using Fn = Fn_TryDoMove; };
    ::System::Void TryDoMove(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_TRYDOMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_TRYDOMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStopGridDataByStep = ::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetStopGridDataByStep { static constexpr ::std::uintptr_t rva = 0xF74F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStopGridDataByStep"; using Fn = Fn_GetStopGridDataByStep; };
    ::RPG::Client::TrainParty::TrainPartyGridData* GetStopGridDataByStep(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETSTOPGRIDDATABYSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETSTOPGRIDDATABYSTEP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetGridDataByStep = ::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGridDataByStep { static constexpr ::std::uintptr_t rva = 0xF74F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridDataByStep"; using Fn = Fn_GetGridDataByStep; };
    ::RPG::Client::TrainParty::TrainPartyGridData* GetGridDataByStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDDATABYSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDDATABYSTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGridMustStop = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyGridData*, const ::MethodInfo*);
    struct Hook_IsGridMustStop { static constexpr ::std::uintptr_t rva = 0xF74D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGridMustStop"; using Fn = Fn_IsGridMustStop; };
    ::System::Boolean IsGridMustStop(::RPG::Client::TrainParty::TrainPartyGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ISGRIDMUSTSTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ISGRIDMUSTSTOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMoveFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMoveFinish { static constexpr ::std::uintptr_t rva = 0xF74F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMoveFinish"; using Fn = Fn_OnMoveFinish; };
    ::System::Void OnMoveFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONMOVEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_ONMOVEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGridList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyGridData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGridList { static constexpr ::std::uintptr_t rva = 0xF74F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridList"; using Fn = Fn_GetGridList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyGridData*>* GetGridList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyGridData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGridDataByUniqueID = ::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGridDataByUniqueID { static constexpr ::std::uintptr_t rva = 0xF74F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridDataByUniqueID"; using Fn = Fn_GetGridDataByUniqueID; };
    ::RPG::Client::TrainParty::TrainPartyGridData* GetGridDataByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDDATABYUNIQUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETGRIDDATABYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextMeetingGridIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextMeetingGridIconPath { static constexpr ::std::uintptr_t rva = 0xF74F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextMeetingGridIconPath"; using Fn = Fn_GetNextMeetingGridIconPath; };
    ::System::String* GetNextMeetingGridIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETNEXTMEETINGGRIDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETNEXTMEETINGGRIDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayGridNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayGridNum { static constexpr ::std::uintptr_t rva = 0xF74DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayGridNum"; using Fn = Fn_GetDisplayGridNum; };
    ::System::UInt32 GetDisplayGridNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETDISPLAYGRIDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETDISPLAYGRIDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMustStopGridFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMustStopGridFlag { static constexpr ::std::uintptr_t rva = 0xF74DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMustStopGridFlag"; using Fn = Fn_m_InitMustStopGridFlag; };
    ::System::Void m_InitMustStopGridFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_INITMUSTSTOPGRIDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_INITMUSTSTOPGRIDFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareGridMoveData = ::System::Void (*)(void*, ::GNHEKLOMECL*, const ::MethodInfo*);
    struct Hook_m_PrepareGridMoveData { static constexpr ::std::uintptr_t rva = 0xF74EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareGridMoveData"; using Fn = Fn_m_PrepareGridMoveData; };
    ::System::Void m_PrepareGridMoveData(::GNHEKLOMECL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_PREPAREGRIDMOVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNHEKLOMECL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_PREPAREGRIDMOVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGrids = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncGrids { static constexpr ::std::uintptr_t rva = 0xF74DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGrids"; using Fn = Fn_m_SyncGrids; };
    ::System::Void m_SyncGrids(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNCGRIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SYNCGRIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIndexByUniqueID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetIndexByUniqueID { static constexpr ::std::uintptr_t rva = 0xF74E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIndexByUniqueID"; using Fn = Fn_m_GetIndexByUniqueID; };
    ::System::Int32 m_GetIndexByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETINDEXBYUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GETINDEXBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGridUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGridUniqueID { static constexpr ::std::uintptr_t rva = 0xF74F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGridUniqueID"; using Fn = Fn_get_CurGridUniqueID; };
    ::System::UInt32 get_CurGridUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_CURGRIDUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_CURGRIDUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurGridUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurGridUniqueID { static constexpr ::std::uintptr_t rva = 0xF74F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurGridUniqueID"; using Fn = Fn_set_CurGridUniqueID; };
    ::System::Void set_CurGridUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_CURGRIDUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_CURGRIDUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGridData = ::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGridData { static constexpr ::std::uintptr_t rva = 0xF74F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGridData"; using Fn = Fn_get_CurGridData; };
    ::RPG::Client::TrainParty::TrainPartyGridData* get_CurGridData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_CURGRIDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGridData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_CURGRIDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StepsToNextMeeting = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StepsToNextMeeting { static constexpr ::std::uintptr_t rva = 0xF74F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StepsToNextMeeting"; using Fn = Fn_get_StepsToNextMeeting; };
    ::System::UInt32 get_StepsToNextMeeting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_STEPSTONEXTMEETING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_STEPSTONEXTMEETING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StepsToNextMeeting = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StepsToNextMeeting { static constexpr ::std::uintptr_t rva = 0xF74F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StepsToNextMeeting"; using Fn = Fn_set_StepsToNextMeeting; };
    ::System::Void set_StepsToNextMeeting(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_STEPSTONEXTMEETING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_STEPSTONEXTMEETING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveStepNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveStepNum { static constexpr ::std::uintptr_t rva = 0xF74F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveStepNum"; using Fn = Fn_get_MoveStepNum; };
    ::System::UInt32 get_MoveStepNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_MOVESTEPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_MOVESTEPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveStepNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoveStepNum { static constexpr ::std::uintptr_t rva = 0xF74F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveStepNum"; using Fn = Fn_set_MoveStepNum; };
    ::System::Void set_MoveStepNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_MOVESTEPNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_MOVESTEPNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeetingTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeetingTimes { static constexpr ::std::uintptr_t rva = 0xF74F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeetingTimes"; using Fn = Fn_get_MeetingTimes; };
    ::System::UInt32 get_MeetingTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_MEETINGTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_MEETINGTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeetingTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MeetingTimes { static constexpr ::std::uintptr_t rva = 0xF74F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeetingTimes"; using Fn = Fn_set_MeetingTimes; };
    ::System::Void set_MeetingTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_MEETINGTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_MEETINGTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllMeetingTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMeetingTimes { static constexpr ::std::uintptr_t rva = 0xF74F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMeetingTimes"; using Fn = Fn_get_AllMeetingTimes; };
    ::System::UInt32 get_AllMeetingTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_ALLMEETINGTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_ALLMEETINGTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllMeetingTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllMeetingTimes { static constexpr ::std::uintptr_t rva = 0xF74F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllMeetingTimes"; using Fn = Fn_set_AllMeetingTimes; };
    ::System::Void set_AllMeetingTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_ALLMEETINGTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_ALLMEETINGTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GapGridNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GapGridNum { static constexpr ::std::uintptr_t rva = 0xF74F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GapGridNum"; using Fn = Fn_get_GapGridNum; };
    ::System::UInt32 get_GapGridNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_GAPGRIDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_GAPGRIDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GapGridNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GapGridNum { static constexpr ::std::uintptr_t rva = 0xF74F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GapGridNum"; using Fn = Fn_set_GapGridNum; };
    ::System::Void set_GapGridNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_GAPGRIDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_SET_GAPGRIDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOnFirstGrid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnFirstGrid { static constexpr ::std::uintptr_t rva = 0xF74F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnFirstGrid"; using Fn = Fn_get_IsOnFirstGrid; };
    ::System::Boolean get_IsOnFirstGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_ISONFIRSTGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDSCONTROLLER_GET_ISONFIRSTGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGridsController) == 0x60, "TrainPartyGridsController size mismatch");
static_assert(offsetof(TrainPartyGridsController, m_ReplaceGridUniqueIDList) == 0x10, "TrainPartyGridsController.m_ReplaceGridUniqueIDList offset mismatch");
static_assert(offsetof(TrainPartyGridsController, MeetingScoreList) == 0x18, "TrainPartyGridsController.MeetingScoreList offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_OwnerGame) == 0x20, "TrainPartyGridsController.m_OwnerGame offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_MoveFinishCallback) == 0x28, "TrainPartyGridsController.m_MoveFinishCallback offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_GridList) == 0x30, "TrainPartyGridsController.m_GridList offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_GridCacheDataList) == 0x38, "TrainPartyGridsController.m_GridCacheDataList offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_StepsToNextMeeting_k_u_BackingField) == 0x40, "TrainPartyGridsController.m_StepsToNextMeeting_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_MeetingTimes_k_u_BackingField) == 0x44, "TrainPartyGridsController.m_MeetingTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_CurGridUniqueID_k_u_BackingField) == 0x48, "TrainPartyGridsController.m_CurGridUniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_NextMeetingGridID) == 0x4C, "TrainPartyGridsController.m_NextMeetingGridID offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_GapGridNum_k_u_BackingField) == 0x50, "TrainPartyGridsController.m_GapGridNum_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_MoveStepNum_k_u_BackingField) == 0x54, "TrainPartyGridsController.m_MoveStepNum_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_MustStopGridFlag) == 0x58, "TrainPartyGridsController.m_MustStopGridFlag offset mismatch");
static_assert(offsetof(TrainPartyGridsController, m_AllMeetingTimes_k_u_BackingField) == 0x5C, "TrainPartyGridsController.m_AllMeetingTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
