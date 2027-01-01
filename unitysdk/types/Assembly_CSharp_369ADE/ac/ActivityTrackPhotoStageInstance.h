#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD80C120)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CREATE_OFFSET UNITYSDK_OFFSET(0xD80BEC0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD80C1C0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_PAUSETRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xD80C240)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RECOVERTRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xD80C2D0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_ONTRACKPHOTOSHOT_OFFSET UNITYSDK_OFFSET(0xD80C3B0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_ONTRACKPHOTOFINISH_OFFSET UNITYSDK_OFFSET(0xD80C560)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CALCULATETOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD80C930)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_FINISHINTERVAL_OFFSET UNITYSDK_OFFSET(0xD80C5D0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0xD80C9F0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD80CA40)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xD80CAC0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD80CBE0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD80CC40)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_VIEWRANGE_OFFSET UNITYSDK_OFFSET(0xD80CDC0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_STAGEDATAREF_OFFSET UNITYSDK_OFFSET(0xD80CE40)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_SET_STAGEDATAREF_OFFSET UNITYSDK_OFFSET(0xD80CE50)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TRACKSHOTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD80CE60)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_SET_TRACKSHOTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD80CE70)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_UPDATETOTALTIME_OFFSET UNITYSDK_OFFSET(0xD80CE80)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_PAUSEUPDATETOTALTIME_OFFSET UNITYSDK_OFFSET(0xD80CEF0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RECOVERUPDATETOTALTIME_OFFSET UNITYSDK_OFFSET(0xD80CF30)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RESETTOTALTIME_OFFSET UNITYSDK_OFFSET(0xD80C8E0)

namespace RPG::Client {
namespace offsets {
struct ActivityTrackPhotoStageInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64595u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackTypeTotalCount = 0x10u;
    static constexpr ::std::size_t kField_m_TrackShotParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StageDataRef_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalTime = 0x28u;
    static constexpr ::std::size_t kField_m_IsUpdateTotalTime = 0x2Cu;
    static constexpr ::std::size_t kField_m_TotalScore = 0x30u;
    static constexpr ::std::size_t kField_ExtraShotTotalCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD80C120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD80BEC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD80C1C0u;
    static constexpr ::std::uintptr_t kRva_PauseTrackPhoto = 0xD80C240u;
    static constexpr ::std::uintptr_t kRva_RecoverTrackPhoto = 0xD80C2D0u;
    static constexpr ::std::uintptr_t kRva_OnTrackPhotoShot = 0xD80C3B0u;
    static constexpr ::std::uintptr_t kRva_OnTrackPhotoFinish = 0xD80C560u;
    static constexpr ::std::uintptr_t kRva_m_CalculateTotalScore = 0xD80C930u;
    static constexpr ::std::uintptr_t kRva_m_FinishInterval = 0xD80C5D0u;
    static constexpr ::std::uintptr_t kRva_get_CurCount = 0xD80C9F0u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xD80CA40u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xD80CAC0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xD80CBE0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD80CC40u;
    static constexpr ::std::uintptr_t kRva_get_ViewRange = 0xD80CDC0u;
    static constexpr ::std::uintptr_t kRva_get_StageDataRef = 0xD80CE40u;
    static constexpr ::std::uintptr_t kRva_set_StageDataRef = 0xD80CE50u;
    static constexpr ::std::uintptr_t kRva_get_TrackShotParamList = 0xD80CE60u;
    static constexpr ::std::uintptr_t kRva_set_TrackShotParamList = 0xD80CE70u;
    static constexpr ::std::uintptr_t kRva_UpdateTotalTime = 0xD80CE80u;
    static constexpr ::std::uintptr_t kRva_PauseUpdateTotalTime = 0xD80CEF0u;
    static constexpr ::std::uintptr_t kRva_RecoverUpdateTotalTime = 0xD80CF30u;
    static constexpr ::std::uintptr_t kRva_m_ResetTotalTime = 0xD80C8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTrackPhotoStageInstance_TypeDefinitionIndex = 64595u;
#pragma pack(push, 1)
class ActivityTrackPhotoStageInstance : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>* TrackTypeTotalCount; // 0x10
    ::Il2CppList<::RPG::Client::TrackPhotoShotParam>* m_TrackShotParamList_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityTrackPhotoStageData* m_StageDataRef_k_u_BackingField; // 0x20
    ::System::Single m_TotalTime; // 0x28
    ::System::Boolean m_IsUpdateTotalTime; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_TotalScore; // 0x30
    ::System::UInt32 ExtraShotTotalCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD80C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityTrackPhotoStageInstance* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD80BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityTrackPhotoStageInstance* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageInstance* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD80C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseTrackPhoto = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseTrackPhoto { static constexpr ::std::uintptr_t rva = 0xD80C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseTrackPhoto"; using Fn = Fn_PauseTrackPhoto; };
    ::System::Void PauseTrackPhoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_PAUSETRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_PAUSETRACKPHOTO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverTrackPhoto = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverTrackPhoto { static constexpr ::std::uintptr_t rva = 0xD80C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverTrackPhoto"; using Fn = Fn_RecoverTrackPhoto; };
    ::System::Void RecoverTrackPhoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RECOVERTRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RECOVERTRACKPHOTO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTrackPhotoShot = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, const ::MethodInfo*);
    struct Hook_OnTrackPhotoShot { static constexpr ::std::uintptr_t rva = 0xD80C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTrackPhotoShot"; using Fn = Fn_OnTrackPhotoShot; };
    ::System::Void OnTrackPhotoShot(::Il2CppList<::RPG::Client::TrackPhotoShotParam>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_ONTRACKPHOTOSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_ONTRACKPHOTOSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTrackPhotoFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTrackPhotoFinish { static constexpr ::std::uintptr_t rva = 0xD80C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTrackPhotoFinish"; using Fn = Fn_OnTrackPhotoFinish; };
    ::System::Void OnTrackPhotoFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_ONTRACKPHOTOFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_ONTRACKPHOTOFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateTotalScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateTotalScore { static constexpr ::std::uintptr_t rva = 0xD80C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTotalScore"; using Fn = Fn_m_CalculateTotalScore; };
    ::System::Void m_CalculateTotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CALCULATETOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_CALCULATETOTALSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishInterval = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishInterval { static constexpr ::std::uintptr_t rva = 0xD80C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishInterval"; using Fn = Fn_m_FinishInterval; };
    ::System::Void m_FinishInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_FINISHINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_FINISHINTERVAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCount { static constexpr ::std::uintptr_t rva = 0xD80C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCount"; using Fn = Fn_get_CurCount; };
    ::System::UInt32 get_CurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_CURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_CURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xD80CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xD80CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xD80CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD80CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewRange { static constexpr ::std::uintptr_t rva = 0xD80CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewRange"; using Fn = Fn_get_ViewRange; };
    ::System::Single get_ViewRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_VIEWRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_VIEWRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageDataRef = ::RPG::Client::ActivityTrackPhotoStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDataRef { static constexpr ::std::uintptr_t rva = 0xD80CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDataRef"; using Fn = Fn_get_StageDataRef; };
    ::RPG::Client::ActivityTrackPhotoStageData* get_StageDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_STAGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_STAGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageDataRef = ::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageData*, const ::MethodInfo*);
    struct Hook_set_StageDataRef { static constexpr ::std::uintptr_t rva = 0xD80CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageDataRef"; using Fn = Fn_set_StageDataRef; };
    ::System::Void set_StageDataRef(::RPG::Client::ActivityTrackPhotoStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_SET_STAGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_SET_STAGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackShotParamList = ::Il2CppList<::RPG::Client::TrackPhotoShotParam>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackShotParamList { static constexpr ::std::uintptr_t rva = 0xD80CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackShotParamList"; using Fn = Fn_get_TrackShotParamList; };
    ::Il2CppList<::RPG::Client::TrackPhotoShotParam>* get_TrackShotParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TRACKSHOTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrackPhotoShotParam>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_GET_TRACKSHOTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackShotParamList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, const ::MethodInfo*);
    struct Hook_set_TrackShotParamList { static constexpr ::std::uintptr_t rva = 0xD80CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackShotParamList"; using Fn = Fn_set_TrackShotParamList; };
    ::System::Void set_TrackShotParamList(::Il2CppList<::RPG::Client::TrackPhotoShotParam>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_SET_TRACKSHOTPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_SET_TRACKSHOTPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTotalTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTotalTime { static constexpr ::std::uintptr_t rva = 0xD80CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTotalTime"; using Fn = Fn_UpdateTotalTime; };
    ::System::Void UpdateTotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_UPDATETOTALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_UPDATETOTALTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseUpdateTotalTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseUpdateTotalTime { static constexpr ::std::uintptr_t rva = 0xD80CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseUpdateTotalTime"; using Fn = Fn_PauseUpdateTotalTime; };
    ::System::Void PauseUpdateTotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_PAUSEUPDATETOTALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_PAUSEUPDATETOTALTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverUpdateTotalTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverUpdateTotalTime { static constexpr ::std::uintptr_t rva = 0xD80CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverUpdateTotalTime"; using Fn = Fn_RecoverUpdateTotalTime; };
    ::System::Void RecoverUpdateTotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RECOVERUPDATETOTALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RECOVERUPDATETOTALTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetTotalTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetTotalTime { static constexpr ::std::uintptr_t rva = 0xD80C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTotalTime"; using Fn = Fn_m_ResetTotalTime; };
    ::System::Void m_ResetTotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RESETTOTALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEINSTANCE_RESETTOTALTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTrackPhotoStageInstance) == 0x38, "ActivityTrackPhotoStageInstance size mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, TrackTypeTotalCount) == 0x10, "ActivityTrackPhotoStageInstance.TrackTypeTotalCount offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, m_TrackShotParamList_k_u_BackingField) == 0x18, "ActivityTrackPhotoStageInstance.m_TrackShotParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, m_StageDataRef_k_u_BackingField) == 0x20, "ActivityTrackPhotoStageInstance.m_StageDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, m_TotalTime) == 0x28, "ActivityTrackPhotoStageInstance.m_TotalTime offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, m_IsUpdateTotalTime) == 0x2C, "ActivityTrackPhotoStageInstance.m_IsUpdateTotalTime offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, m_TotalScore) == 0x30, "ActivityTrackPhotoStageInstance.m_TotalScore offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageInstance, ExtraShotTotalCount) == 0x34, "ActivityTrackPhotoStageInstance.ExtraShotTotalCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
