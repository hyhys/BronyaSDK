#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACHIEVEMENTSERIESROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3EBDF0)
#define RPG_GAMECORE_ACHIEVEMENTSERIESROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3EB5C0)

namespace RPG::GameCore {
namespace offsets {
struct AchievementSeriesRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11197u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_CopperIconPath = 0x18u;
    static constexpr ::std::size_t kField_SilverIconPath = 0x20u;
    static constexpr ::std::size_t kField_MainIconPath = 0x28u;
    static constexpr ::std::size_t kField_GoldIconPath = 0x30u;
    static constexpr ::std::size_t kField_SeriesTitle = 0x38u;
    static constexpr ::std::size_t kField_ShowParamInt1 = 0x48u;
    static constexpr ::std::size_t kField_ShowType = 0x4Cu;
    static constexpr ::std::size_t kField_Priority = 0x50u;
    static constexpr ::std::size_t kField_SeriesID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3EBDF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3EB5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementSeriesRow_TypeDefinitionIndex = 11197u;
#pragma pack(push, 1)
class AchievementSeriesRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* CopperIconPath; // 0x18
    ::System::String* SilverIconPath; // 0x20
    ::System::String* MainIconPath; // 0x28
    ::System::String* GoldIconPath; // 0x30
    ::RPG::Client::TextID SeriesTitle; // 0x38
    ::System::UInt32 ShowParamInt1; // 0x48
    ::RPG::GameCore::ShowType ShowType; // 0x4C
    ::System::UInt32 Priority; // 0x50
    ::System::UInt32 SeriesID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3EBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACHIEVEMENTSERIESROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACHIEVEMENTSERIESROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementSeriesRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3EB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AchievementSeriesRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACHIEVEMENTSERIESROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementSeriesRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACHIEVEMENTSERIESROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementSeriesRow) == 0x58, "AchievementSeriesRow size mismatch");
static_assert(offsetof(AchievementSeriesRow, IconPath) == 0x10, "AchievementSeriesRow.IconPath offset mismatch");
static_assert(offsetof(AchievementSeriesRow, CopperIconPath) == 0x18, "AchievementSeriesRow.CopperIconPath offset mismatch");
static_assert(offsetof(AchievementSeriesRow, SilverIconPath) == 0x20, "AchievementSeriesRow.SilverIconPath offset mismatch");
static_assert(offsetof(AchievementSeriesRow, MainIconPath) == 0x28, "AchievementSeriesRow.MainIconPath offset mismatch");
static_assert(offsetof(AchievementSeriesRow, GoldIconPath) == 0x30, "AchievementSeriesRow.GoldIconPath offset mismatch");
static_assert(offsetof(AchievementSeriesRow, SeriesTitle) == 0x38, "AchievementSeriesRow.SeriesTitle offset mismatch");
static_assert(offsetof(AchievementSeriesRow, ShowParamInt1) == 0x48, "AchievementSeriesRow.ShowParamInt1 offset mismatch");
static_assert(offsetof(AchievementSeriesRow, ShowType) == 0x4C, "AchievementSeriesRow.ShowType offset mismatch");
static_assert(offsetof(AchievementSeriesRow, Priority) == 0x50, "AchievementSeriesRow.Priority offset mismatch");
static_assert(offsetof(AchievementSeriesRow, SeriesID) == 0x54, "AchievementSeriesRow.SeriesID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
