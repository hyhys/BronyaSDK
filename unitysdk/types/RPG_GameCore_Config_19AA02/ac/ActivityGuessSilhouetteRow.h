#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYGUESSSILHOUETTEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40FDE0)
#define RPG_GAMECORE_ACTIVITYGUESSSILHOUETTEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40F880)

namespace RPG::GameCore {
namespace offsets {
struct ActivityGuessSilhouetteRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12031u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SilhouetteIconPath = 0x10u;
    static constexpr ::std::size_t kField_Aim02 = 0x18u;
    static constexpr ::std::size_t kField_KeyIconPath2 = 0x20u;
    static constexpr ::std::size_t kField_Aim01 = 0x28u;
    static constexpr ::std::size_t kField_Daily = 0x30u;
    static constexpr ::std::size_t kField_KeyIconPath = 0x38u;
    static constexpr ::std::size_t kField_Unlock = 0x40u;
    static constexpr ::std::size_t kField_Title = 0x48u;
    static constexpr ::std::size_t kField_Tab = 0x50u;
    static constexpr ::std::size_t kField_Day = 0x58u;
    static constexpr ::std::size_t kField_FinishSubMissionID = 0x5Cu;
    static constexpr ::std::size_t kField_Order = 0x60u;
    static constexpr ::std::size_t kField_SilhouetteID = 0x64u;
    static constexpr ::std::size_t kField_ActivityID = 0x68u;
    static constexpr ::std::size_t kField_MissionID = 0x6Cu;
    static constexpr ::std::size_t kField_QuestID = 0x70u;
    static constexpr ::std::size_t kField_BranchQuestID = 0x74u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40FDE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40F880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityGuessSilhouetteRow_TypeDefinitionIndex = 12031u;
#pragma pack(push, 1)
class ActivityGuessSilhouetteRow : public ::Il2CppObject {
public:
    ::System::String* SilhouetteIconPath; // 0x10
    ::System::String* Aim02; // 0x18
    ::System::String* KeyIconPath2; // 0x20
    ::System::String* Aim01; // 0x28
    ::System::String* Daily; // 0x30
    ::System::String* KeyIconPath; // 0x38
    ::System::String* Unlock; // 0x40
    ::System::String* Title; // 0x48
    ::System::String* Tab; // 0x50
    ::System::UInt32 Day; // 0x58
    ::System::UInt32 FinishSubMissionID; // 0x5C
    ::System::UInt32 Order; // 0x60
    ::System::UInt32 SilhouetteID; // 0x64
    ::System::UInt32 ActivityID; // 0x68
    ::System::UInt32 MissionID; // 0x6C
    ::System::UInt32 QuestID; // 0x70
    ::System::UInt32 BranchQuestID; // 0x74
    ::System::UInt32 ActivityModuleID; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYGUESSSILHOUETTEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYGUESSSILHOUETTEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityGuessSilhouetteRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityGuessSilhouetteRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYGUESSSILHOUETTEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityGuessSilhouetteRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYGUESSSILHOUETTEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityGuessSilhouetteRow) == 0x80, "ActivityGuessSilhouetteRow size mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, SilhouetteIconPath) == 0x10, "ActivityGuessSilhouetteRow.SilhouetteIconPath offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Aim02) == 0x18, "ActivityGuessSilhouetteRow.Aim02 offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, KeyIconPath2) == 0x20, "ActivityGuessSilhouetteRow.KeyIconPath2 offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Aim01) == 0x28, "ActivityGuessSilhouetteRow.Aim01 offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Daily) == 0x30, "ActivityGuessSilhouetteRow.Daily offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, KeyIconPath) == 0x38, "ActivityGuessSilhouetteRow.KeyIconPath offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Unlock) == 0x40, "ActivityGuessSilhouetteRow.Unlock offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Title) == 0x48, "ActivityGuessSilhouetteRow.Title offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Tab) == 0x50, "ActivityGuessSilhouetteRow.Tab offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Day) == 0x58, "ActivityGuessSilhouetteRow.Day offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, FinishSubMissionID) == 0x5C, "ActivityGuessSilhouetteRow.FinishSubMissionID offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, Order) == 0x60, "ActivityGuessSilhouetteRow.Order offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, SilhouetteID) == 0x64, "ActivityGuessSilhouetteRow.SilhouetteID offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, ActivityID) == 0x68, "ActivityGuessSilhouetteRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, MissionID) == 0x6C, "ActivityGuessSilhouetteRow.MissionID offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, QuestID) == 0x70, "ActivityGuessSilhouetteRow.QuestID offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, BranchQuestID) == 0x74, "ActivityGuessSilhouetteRow.BranchQuestID offset mismatch");
static_assert(offsetof(ActivityGuessSilhouetteRow, ActivityModuleID) == 0x78, "ActivityGuessSilhouetteRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
