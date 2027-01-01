#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD80CF70)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_CREATERESULT_OFFSET UNITYSDK_OFFSET(0xD80B000)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_SYNCTOTALTRACKINFO_OFFSET UNITYSDK_OFFSET(0xD80D070)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_SYNCTRACKRESULT_OFFSET UNITYSDK_OFFSET(0xD80D160)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_TRYGETCONFIG_OFFSET UNITYSDK_OFFSET(0xD80DDB0)

namespace RPG::Client {
namespace offsets {
struct ActivityTrackPhotoStageResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64596u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackTypeScore = 0x10u;
    static constexpr ::std::size_t kField_StageDataRef = 0x18u;
    static constexpr ::std::size_t kField_TrackTypeCount = 0x20u;
    static constexpr ::std::size_t kField_TrackTypeTotalCount = 0x28u;
    static constexpr ::std::size_t kField_ExtraShotScore = 0x30u;
    static constexpr ::std::size_t kField_Score = 0x34u;
    static constexpr ::std::size_t kField_IsNewHighest = 0x38u;
    static constexpr ::std::size_t kField_ExtraShotCount = 0x3Cu;
    static constexpr ::std::size_t kField_TotalScore = 0x40u;
    static constexpr ::std::size_t kField_ExtraShotTotalCount = 0x44u;
    static constexpr ::std::size_t kField_StageID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD80CF70u;
    static constexpr ::std::uintptr_t kRva_CreateResult = 0xD80B000u;
    static constexpr ::std::uintptr_t kRva_m_SyncTotalTrackInfo = 0xD80D070u;
    static constexpr ::std::uintptr_t kRva_m_SyncTrackResult = 0xD80D160u;
    static constexpr ::std::uintptr_t kRva_m_TryGetConfig = 0xD80DDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTrackPhotoStageResultInfo_TypeDefinitionIndex = 64596u;
#pragma pack(push, 1)
class ActivityTrackPhotoStageResultInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>* TrackTypeScore; // 0x10
    ::RPG::Client::ActivityTrackPhotoStageData* StageDataRef; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>* TrackTypeCount; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>* TrackTypeTotalCount; // 0x28
    ::System::UInt32 ExtraShotScore; // 0x30
    ::System::UInt32 Score; // 0x34
    ::System::Boolean IsNewHighest; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 ExtraShotCount; // 0x3C
    ::System::UInt32 TotalScore; // 0x40
    ::System::UInt32 ExtraShotTotalCount; // 0x44
    ::System::UInt32 StageID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD80CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateResult = ::RPG::Client::ActivityTrackPhotoStageResultInfo* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::RPG::Client::ActivityTrackPhotoStageInstance*, const ::MethodInfo*);
    struct Hook_CreateResult { static constexpr ::std::uintptr_t rva = 0xD80B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateResult"; using Fn = Fn_CreateResult; };
    static ::RPG::Client::ActivityTrackPhotoStageResultInfo* CreateResult(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::RPG::Client::ActivityTrackPhotoStageInstance* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_CREATERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageResultInfo* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::RPG::Client::ActivityTrackPhotoStageInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_CREATERESULT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SyncTotalTrackInfo = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncTotalTrackInfo { static constexpr ::std::uintptr_t rva = 0xD80D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTotalTrackInfo"; using Fn = Fn_m_SyncTotalTrackInfo; };
    ::System::Void m_SyncTotalTrackInfo(::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_SYNCTOTALTRACKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_SYNCTOTALTRACKINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncTrackResult = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, const ::MethodInfo*);
    struct Hook_m_SyncTrackResult { static constexpr ::std::uintptr_t rva = 0xD80D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTrackResult"; using Fn = Fn_m_SyncTrackResult; };
    ::System::Void m_SyncTrackResult(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_SYNCTRACKRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_SYNCTRACKRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetConfig = ::RPG::GameCore::TrackPhotoTrashCanConfigRow* (*)(void*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetConfig { static constexpr ::std::uintptr_t rva = 0xD80DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetConfig"; using Fn = Fn_m_TryGetConfig; };
    ::RPG::GameCore::TrackPhotoTrashCanConfigRow* m_TryGetConfig(::Il2CppList<::RPG::Client::TrackPhotoShotParam>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_TRYGETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrackPhotoTrashCanConfigRow* (*)(void*, ::Il2CppList<::RPG::Client::TrackPhotoShotParam>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGERESULTINFO_TRYGETCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTrackPhotoStageResultInfo) == 0x50, "ActivityTrackPhotoStageResultInfo size mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, TrackTypeScore) == 0x10, "ActivityTrackPhotoStageResultInfo.TrackTypeScore offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, StageDataRef) == 0x18, "ActivityTrackPhotoStageResultInfo.StageDataRef offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, TrackTypeCount) == 0x20, "ActivityTrackPhotoStageResultInfo.TrackTypeCount offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, TrackTypeTotalCount) == 0x28, "ActivityTrackPhotoStageResultInfo.TrackTypeTotalCount offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, ExtraShotScore) == 0x30, "ActivityTrackPhotoStageResultInfo.ExtraShotScore offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, Score) == 0x34, "ActivityTrackPhotoStageResultInfo.Score offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, IsNewHighest) == 0x38, "ActivityTrackPhotoStageResultInfo.IsNewHighest offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, ExtraShotCount) == 0x3C, "ActivityTrackPhotoStageResultInfo.ExtraShotCount offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, TotalScore) == 0x40, "ActivityTrackPhotoStageResultInfo.TotalScore offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, ExtraShotTotalCount) == 0x44, "ActivityTrackPhotoStageResultInfo.ExtraShotTotalCount offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageResultInfo, StageID) == 0x48, "ActivityTrackPhotoStageResultInfo.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
