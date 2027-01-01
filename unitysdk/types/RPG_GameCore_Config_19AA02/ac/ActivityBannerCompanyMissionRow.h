#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYBANNERCOMPANYMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F7BD0)
#define RPG_GAMECORE_ACTIVITYBANNERCOMPANYMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F72A0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityBannerCompanyMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11326u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIDList = 0x10u;
    static constexpr ::std::size_t kField_MainMissionIDList = 0x18u;
    static constexpr ::std::size_t kField_MainImagePath = 0x20u;
    static constexpr ::std::size_t kField_SubImagePath = 0x28u;
    static constexpr ::std::size_t kField_UnlockMissionList = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x38u;
    static constexpr ::std::size_t kField_BannerID = 0x3Cu;
    static constexpr ::std::size_t kField_Title = 0x40u;
    static constexpr ::std::size_t kField_ShortDesc = 0x50u;
    static constexpr ::std::size_t kField_SortID = 0x60u;
    static constexpr ::std::size_t kField_SubTitle = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F7BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F72A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBannerCompanyMissionRow_TypeDefinitionIndex = 11326u;
#pragma pack(push, 1)
class ActivityBannerCompanyMissionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AvatarIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* MainMissionIDList; // 0x18
    ::System::String* MainImagePath; // 0x20
    ::System::String* SubImagePath; // 0x28
    ::Il2CppArray<::System::UInt32>* UnlockMissionList; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x38
    ::System::UInt32 BannerID; // 0x3C
    ::RPG::Client::TextID Title; // 0x40
    ::RPG::Client::TextID ShortDesc; // 0x50
    ::System::UInt32 SortID; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID SubTitle; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYBANNERCOMPANYMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYBANNERCOMPANYMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityBannerCompanyMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityBannerCompanyMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYBANNERCOMPANYMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityBannerCompanyMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYBANNERCOMPANYMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBannerCompanyMissionRow) == 0x78, "ActivityBannerCompanyMissionRow size mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, AvatarIDList) == 0x10, "ActivityBannerCompanyMissionRow.AvatarIDList offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, MainMissionIDList) == 0x18, "ActivityBannerCompanyMissionRow.MainMissionIDList offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, MainImagePath) == 0x20, "ActivityBannerCompanyMissionRow.MainImagePath offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, SubImagePath) == 0x28, "ActivityBannerCompanyMissionRow.SubImagePath offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, UnlockMissionList) == 0x30, "ActivityBannerCompanyMissionRow.UnlockMissionList offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, ActivityModuleID) == 0x38, "ActivityBannerCompanyMissionRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, BannerID) == 0x3C, "ActivityBannerCompanyMissionRow.BannerID offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, Title) == 0x40, "ActivityBannerCompanyMissionRow.Title offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, ShortDesc) == 0x50, "ActivityBannerCompanyMissionRow.ShortDesc offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, SortID) == 0x60, "ActivityBannerCompanyMissionRow.SortID offset mismatch");
static_assert(offsetof(ActivityBannerCompanyMissionRow, SubTitle) == 0x68, "ActivityBannerCompanyMissionRow.SubTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
