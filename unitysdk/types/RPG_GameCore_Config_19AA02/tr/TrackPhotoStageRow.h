#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRACKPHOTOSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE8F90)
#define RPG_GAMECORE_TRACKPHOTOSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE8970)

namespace RPG::GameCore {
namespace offsets {
struct TrackPhotoStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12940u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_XYRange = 0x10u;
    static constexpr ::std::size_t kField_StarList = 0x18u;
    static constexpr ::std::size_t kField_ImagePath = 0x20u;
    static constexpr ::std::size_t kField_JunkNumList = 0x28u;
    static constexpr ::std::size_t kField_DisLimit = 0x30u;
    static constexpr ::std::size_t kField_Fov = 0x34u;
    static constexpr ::std::size_t kField_TotalTrashCanNum = 0x38u;
    static constexpr ::std::size_t kField_RaidID = 0x3Cu;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x40u;
    static constexpr ::std::size_t kField_MainMissionID = 0x44u;
    static constexpr ::std::size_t kField_StageLocation = 0x48u;
    static constexpr ::std::size_t kField_MaxScore = 0x58u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x5Cu;
    static constexpr ::std::size_t kField_StageName = 0x60u;
    static constexpr ::std::size_t kField_TrackMoveSpeed = 0x70u;
    static constexpr ::std::size_t kField_StageID = 0x74u;
    static constexpr ::std::size_t kField_StageDesc = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE8F90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE8970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackPhotoStageRow_TypeDefinitionIndex = 12940u;
#pragma pack(push, 1)
class TrackPhotoStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* XYRange; // 0x10
    ::Il2CppArray<::System::UInt32>* StarList; // 0x18
    ::System::String* ImagePath; // 0x20
    ::Il2CppArray<::System::UInt32>* JunkNumList; // 0x28
    ::System::Single DisLimit; // 0x30
    ::System::Single Fov; // 0x34
    ::System::UInt32 TotalTrashCanNum; // 0x38
    ::System::UInt32 RaidID; // 0x3C
    ::System::UInt32 UnlockSubMissionID; // 0x40
    ::System::UInt32 MainMissionID; // 0x44
    ::RPG::Client::TextID StageLocation; // 0x48
    ::System::UInt32 MaxScore; // 0x58
    ::System::UInt32 ActivityModuleID; // 0x5C
    ::RPG::Client::TextID StageName; // 0x60
    ::System::Single TrackMoveSpeed; // 0x70
    ::System::UInt32 StageID; // 0x74
    ::RPG::Client::TextID StageDesc; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKPHOTOSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKPHOTOSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackPhotoStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackPhotoStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKPHOTOSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackPhotoStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKPHOTOSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackPhotoStageRow) == 0x88, "TrackPhotoStageRow size mismatch");
static_assert(offsetof(TrackPhotoStageRow, XYRange) == 0x10, "TrackPhotoStageRow.XYRange offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, StarList) == 0x18, "TrackPhotoStageRow.StarList offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, ImagePath) == 0x20, "TrackPhotoStageRow.ImagePath offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, JunkNumList) == 0x28, "TrackPhotoStageRow.JunkNumList offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, DisLimit) == 0x30, "TrackPhotoStageRow.DisLimit offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, Fov) == 0x34, "TrackPhotoStageRow.Fov offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, TotalTrashCanNum) == 0x38, "TrackPhotoStageRow.TotalTrashCanNum offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, RaidID) == 0x3C, "TrackPhotoStageRow.RaidID offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, UnlockSubMissionID) == 0x40, "TrackPhotoStageRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, MainMissionID) == 0x44, "TrackPhotoStageRow.MainMissionID offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, StageLocation) == 0x48, "TrackPhotoStageRow.StageLocation offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, MaxScore) == 0x58, "TrackPhotoStageRow.MaxScore offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, ActivityModuleID) == 0x5C, "TrackPhotoStageRow.ActivityModuleID offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, StageName) == 0x60, "TrackPhotoStageRow.StageName offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, TrackMoveSpeed) == 0x70, "TrackPhotoStageRow.TrackMoveSpeed offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, StageID) == 0x74, "TrackPhotoStageRow.StageID offset mismatch");
static_assert(offsetof(TrackPhotoStageRow, StageDesc) == 0x78, "TrackPhotoStageRow.StageDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
