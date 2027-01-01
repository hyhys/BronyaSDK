#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityCountRefreshType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityFarmMultipleDropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFARMMULTIPLEDROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F407570)
#define RPG_GAMECORE_ACTIVITYFARMMULTIPLEDROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F406A90)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFarmMultipleDropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11890u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MultipleDropTypeList = 0x10u;
    static constexpr ::std::size_t kField_MappingInfoBannerText = 0x18u;
    static constexpr ::std::size_t kField_CountValue = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x2Cu;
    static constexpr ::std::size_t kField_NameText = 0x30u;
    static constexpr ::std::size_t kField_BannerText = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_Type = 0x54u;
    static constexpr ::std::size_t kField_DropMultiple = 0x58u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x5Cu;
    static constexpr ::std::size_t kField_HintText = 0x60u;
    static constexpr ::std::size_t kField_ActivityPanelBannerText = 0x70u;
    static constexpr ::std::size_t kField_LabelText = 0x80u;
    static constexpr ::std::size_t kField_CountRefreshType = 0x90u;
    static constexpr ::std::size_t kField_ActivityThemeID = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F407570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F406A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFarmMultipleDropRow_TypeDefinitionIndex = 11890u;
#pragma pack(push, 1)
class ActivityFarmMultipleDropRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::MultipleDropTypeConfig>* MultipleDropTypeList; // 0x10
    ::RPG::Client::TextID MappingInfoBannerText; // 0x18
    ::System::UInt32 CountValue; // 0x28
    ::System::UInt32 Priority; // 0x2C
    ::RPG::Client::TextID NameText; // 0x30
    ::RPG::Client::TextID BannerText; // 0x40
    ::System::UInt32 ID; // 0x50
    ::RPG::GameCore::ActivityFarmMultipleDropType Type; // 0x54
    ::System::UInt32 DropMultiple; // 0x58
    ::System::UInt32 ActivityModuleID; // 0x5C
    ::RPG::Client::TextID HintText; // 0x60
    ::RPG::Client::TextID ActivityPanelBannerText; // 0x70
    ::RPG::Client::TextID LabelText; // 0x80
    ::RPG::GameCore::ActivityCountRefreshType CountRefreshType; // 0x90
    ::System::UInt32 ActivityThemeID; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F407570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFARMMULTIPLEDROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFARMMULTIPLEDROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFarmMultipleDropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F406A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFarmMultipleDropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFARMMULTIPLEDROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFarmMultipleDropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFARMMULTIPLEDROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFarmMultipleDropRow) == 0x98, "ActivityFarmMultipleDropRow size mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, MultipleDropTypeList) == 0x10, "ActivityFarmMultipleDropRow.MultipleDropTypeList offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, MappingInfoBannerText) == 0x18, "ActivityFarmMultipleDropRow.MappingInfoBannerText offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, CountValue) == 0x28, "ActivityFarmMultipleDropRow.CountValue offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, Priority) == 0x2C, "ActivityFarmMultipleDropRow.Priority offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, NameText) == 0x30, "ActivityFarmMultipleDropRow.NameText offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, BannerText) == 0x40, "ActivityFarmMultipleDropRow.BannerText offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, ID) == 0x50, "ActivityFarmMultipleDropRow.ID offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, Type) == 0x54, "ActivityFarmMultipleDropRow.Type offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, DropMultiple) == 0x58, "ActivityFarmMultipleDropRow.DropMultiple offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, ActivityModuleID) == 0x5C, "ActivityFarmMultipleDropRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, HintText) == 0x60, "ActivityFarmMultipleDropRow.HintText offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, ActivityPanelBannerText) == 0x70, "ActivityFarmMultipleDropRow.ActivityPanelBannerText offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, LabelText) == 0x80, "ActivityFarmMultipleDropRow.LabelText offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, CountRefreshType) == 0x90, "ActivityFarmMultipleDropRow.CountRefreshType offset mismatch");
static_assert(offsetof(ActivityFarmMultipleDropRow, ActivityThemeID) == 0x94, "ActivityFarmMultipleDropRow.ActivityThemeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
