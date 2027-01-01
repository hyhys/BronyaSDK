#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameSwitcherStatus.h"

#define RPG_CLIENT_ELFRESTAURANTWHITEBOXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE13F6A0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantWhiteBoxData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76048u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DailyThumRecord = 0x10u;
    static constexpr ::std::size_t kField_TotalThumRecord = 0x14u;
    static constexpr ::std::size_t kField_CurrentGold = 0x18u;
    static constexpr ::std::size_t kField_DailyRecipe = 0x20u;
    static constexpr ::std::size_t kField_CurrentProgress = 0x28u;
    static constexpr ::std::size_t kField_CurrentCustomer = 0x30u;
    static constexpr ::std::size_t kField_CurrentPeriodconfig = 0x38u;
    static constexpr ::std::size_t kField_RecipeLevelDict = 0x40u;
    static constexpr ::std::size_t kField_BackpackItemDict = 0x48u;
    static constexpr ::std::size_t kField_UpgradeLevelDict = 0x50u;
    static constexpr ::std::size_t kField_GameSwitcherstatus = 0x58u;
    static constexpr ::std::size_t kField_DailyThumb = 0x5Cu;
    static constexpr ::std::size_t kField_GoldEarned = 0x60u;
    static constexpr ::std::size_t kField_UsedItemDict = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE13F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantWhiteBoxData_TypeDefinitionIndex = 76048u;
#pragma pack(push, 1)
class ElfRestaurantWhiteBoxData : public ::Il2CppObject {
public:
    ::System::Int32 DailyThumRecord; // 0x10
    ::System::Int32 TotalThumRecord; // 0x14
    ::System::Int32 CurrentGold; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::RecipeConfig*>* DailyRecipe; // 0x20
    ::RPG::Client::ProgressConfig* CurrentProgress; // 0x28
    ::System::Int32 CurrentCustomer; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::PeriodConfig* CurrentPeriodconfig; // 0x38
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* RecipeLevelDict; // 0x40
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* BackpackItemDict; // 0x48
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* UpgradeLevelDict; // 0x50
    ::RPG::Client::GameSwitcherStatus GameSwitcherstatus; // 0x58
    ::System::Int32 DailyThumb; // 0x5C
    ::System::Int32 GoldEarned; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* UsedItemDict; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE13F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTWHITEBOXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTWHITEBOXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantWhiteBoxData) == 0x70, "ElfRestaurantWhiteBoxData size mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, DailyThumRecord) == 0x10, "ElfRestaurantWhiteBoxData.DailyThumRecord offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, TotalThumRecord) == 0x14, "ElfRestaurantWhiteBoxData.TotalThumRecord offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, CurrentGold) == 0x18, "ElfRestaurantWhiteBoxData.CurrentGold offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, DailyRecipe) == 0x20, "ElfRestaurantWhiteBoxData.DailyRecipe offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, CurrentProgress) == 0x28, "ElfRestaurantWhiteBoxData.CurrentProgress offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, CurrentCustomer) == 0x30, "ElfRestaurantWhiteBoxData.CurrentCustomer offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, CurrentPeriodconfig) == 0x38, "ElfRestaurantWhiteBoxData.CurrentPeriodconfig offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, RecipeLevelDict) == 0x40, "ElfRestaurantWhiteBoxData.RecipeLevelDict offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, BackpackItemDict) == 0x48, "ElfRestaurantWhiteBoxData.BackpackItemDict offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, UpgradeLevelDict) == 0x50, "ElfRestaurantWhiteBoxData.UpgradeLevelDict offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, GameSwitcherstatus) == 0x58, "ElfRestaurantWhiteBoxData.GameSwitcherstatus offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, DailyThumb) == 0x5C, "ElfRestaurantWhiteBoxData.DailyThumb offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, GoldEarned) == 0x60, "ElfRestaurantWhiteBoxData.GoldEarned offset mismatch");
static_assert(offsetof(ElfRestaurantWhiteBoxData, UsedItemDict) == 0x68, "ElfRestaurantWhiteBoxData.UsedItemDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
