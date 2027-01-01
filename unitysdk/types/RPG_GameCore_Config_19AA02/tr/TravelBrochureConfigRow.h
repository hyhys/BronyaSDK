#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TravelBrochureType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAVELBROCHURECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF79B0)
#define RPG_GAMECORE_TRAVELBROCHURECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF6400)

namespace RPG::GameCore {
namespace offsets {
struct TravelBrochureConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15896u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PicPath = 0x10u;
    static constexpr ::std::size_t kField_Conditions = 0x18u;
    static constexpr ::std::size_t kField_FrontPrefab = 0x20u;
    static constexpr ::std::size_t kField_BackgroundPrefab = 0x28u;
    static constexpr ::std::size_t kField_PasterAchievementPic = 0x30u;
    static constexpr ::std::size_t kField_DirectoryName = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_FinishQuestID = 0x4Cu;
    static constexpr ::std::size_t kField_DiaryGroupID = 0x50u;
    static constexpr ::std::size_t kField_Type = 0x54u;
    static constexpr ::std::size_t kField_ShowInDirectory = 0x58u;
    static constexpr ::std::size_t kField_ShowUnlockToast = 0x59u;
    static constexpr ::std::size_t kField_Sort = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF79B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF6400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelBrochureConfigRow_TypeDefinitionIndex = 15896u;
#pragma pack(push, 1)
class TravelBrochureConfigRow : public ::Il2CppObject {
public:
    ::System::String* PicPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* Conditions; // 0x18
    ::System::String* FrontPrefab; // 0x20
    ::System::String* BackgroundPrefab; // 0x28
    ::System::String* PasterAchievementPic; // 0x30
    ::RPG::Client::TextID DirectoryName; // 0x38
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 FinishQuestID; // 0x4C
    ::System::UInt32 DiaryGroupID; // 0x50
    ::RPG::GameCore::TravelBrochureType Type; // 0x54
    ::System::Boolean ShowInDirectory; // 0x58
    ::System::Boolean ShowUnlockToast; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::UInt32 Sort; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHURECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHURECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelBrochureConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TravelBrochureConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHURECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelBrochureConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHURECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelBrochureConfigRow) == 0x60, "TravelBrochureConfigRow size mismatch");
static_assert(offsetof(TravelBrochureConfigRow, PicPath) == 0x10, "TravelBrochureConfigRow.PicPath offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, Conditions) == 0x18, "TravelBrochureConfigRow.Conditions offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, FrontPrefab) == 0x20, "TravelBrochureConfigRow.FrontPrefab offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, BackgroundPrefab) == 0x28, "TravelBrochureConfigRow.BackgroundPrefab offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, PasterAchievementPic) == 0x30, "TravelBrochureConfigRow.PasterAchievementPic offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, DirectoryName) == 0x38, "TravelBrochureConfigRow.DirectoryName offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, ID) == 0x48, "TravelBrochureConfigRow.ID offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, FinishQuestID) == 0x4C, "TravelBrochureConfigRow.FinishQuestID offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, DiaryGroupID) == 0x50, "TravelBrochureConfigRow.DiaryGroupID offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, Type) == 0x54, "TravelBrochureConfigRow.Type offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, ShowInDirectory) == 0x58, "TravelBrochureConfigRow.ShowInDirectory offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, ShowUnlockToast) == 0x59, "TravelBrochureConfigRow.ShowUnlockToast offset mismatch");
static_assert(offsetof(TravelBrochureConfigRow, Sort) == 0x5C, "TravelBrochureConfigRow.Sort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
