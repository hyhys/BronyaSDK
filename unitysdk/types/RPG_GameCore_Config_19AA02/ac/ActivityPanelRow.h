#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityPanelFinishType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYPANELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F418D60)
#define RPG_GAMECORE_ACTIVITYPANELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F418040)

namespace RPG::GameCore {
namespace offsets {
struct ActivityPanelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11586u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditions = 0x10u;
    static constexpr ::std::size_t kField_UIPrefab = 0x18u;
    static constexpr ::std::size_t kField_FinishConditions = 0x20u;
    static constexpr ::std::size_t kField_ActivityTagList = 0x28u;
    static constexpr ::std::size_t kField_TabIcon = 0x30u;
    static constexpr ::std::size_t kField_DisplayItemList = 0x38u;
    static constexpr ::std::size_t kField_PanelBrief = 0x40u;
    static constexpr ::std::size_t kField_TitleName = 0x50u;
    static constexpr ::std::size_t kField_PanelID = 0x60u;
    static constexpr ::std::size_t kField_ActivityThemeID = 0x64u;
    static constexpr ::std::size_t kField_TabName = 0x68u;
    static constexpr ::std::size_t kField_SortWeight = 0x78u;
    static constexpr ::std::size_t kField_GuideVideoID = 0x7Cu;
    static constexpr ::std::size_t kField_TagDesc = 0x80u;
    static constexpr ::std::size_t kField_IntroDesc = 0x90u;
    static constexpr ::std::size_t kField_FinishType = 0xA0u;
    static constexpr ::std::size_t kField_PanelDesc = 0xA8u;
    static constexpr ::std::size_t kField_DisplayItemManualSort = 0xB8u;
    static constexpr ::std::size_t kField_IsSkipSwitchStoryLine = 0xB9u;
    static constexpr ::std::size_t kField_DailyHint = 0xBAu;
    static constexpr ::std::size_t kField_IsSocialShow = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F418D60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F418040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelRow_TypeDefinitionIndex = 11586u;
#pragma pack(push, 1)
class ActivityPanelRow : public ::Il2CppObject {
public:
    ::System::String* UnlockConditions; // 0x10
    ::System::String* UIPrefab; // 0x18
    ::System::String* FinishConditions; // 0x20
    ::Il2CppArray<::System::UInt32>* ActivityTagList; // 0x28
    ::System::String* TabIcon; // 0x30
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x38
    ::RPG::Client::TextID PanelBrief; // 0x40
    ::RPG::Client::TextID TitleName; // 0x50
    ::System::UInt32 PanelID; // 0x60
    ::System::UInt32 ActivityThemeID; // 0x64
    ::RPG::Client::TextID TabName; // 0x68
    ::System::UInt32 SortWeight; // 0x78
    ::System::UInt32 GuideVideoID; // 0x7C
    ::RPG::Client::TextID TagDesc; // 0x80
    ::RPG::Client::TextID IntroDesc; // 0x90
    ::RPG::GameCore::ActivityPanelFinishType FinishType; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::TextID PanelDesc; // 0xA8
    ::System::Boolean DisplayItemManualSort; // 0xB8
    ::System::Boolean IsSkipSwitchStoryLine; // 0xB9
    ::System::Boolean DailyHint; // 0xBA
    ::std::uint8_t _pad_0xBB[0x1];
    ::System::UInt32 IsSocialShow; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F418D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPANELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPANELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPanelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F418040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPanelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPANELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPanelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPANELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelRow) == 0xC0, "ActivityPanelRow size mismatch");
static_assert(offsetof(ActivityPanelRow, UnlockConditions) == 0x10, "ActivityPanelRow.UnlockConditions offset mismatch");
static_assert(offsetof(ActivityPanelRow, UIPrefab) == 0x18, "ActivityPanelRow.UIPrefab offset mismatch");
static_assert(offsetof(ActivityPanelRow, FinishConditions) == 0x20, "ActivityPanelRow.FinishConditions offset mismatch");
static_assert(offsetof(ActivityPanelRow, ActivityTagList) == 0x28, "ActivityPanelRow.ActivityTagList offset mismatch");
static_assert(offsetof(ActivityPanelRow, TabIcon) == 0x30, "ActivityPanelRow.TabIcon offset mismatch");
static_assert(offsetof(ActivityPanelRow, DisplayItemList) == 0x38, "ActivityPanelRow.DisplayItemList offset mismatch");
static_assert(offsetof(ActivityPanelRow, PanelBrief) == 0x40, "ActivityPanelRow.PanelBrief offset mismatch");
static_assert(offsetof(ActivityPanelRow, TitleName) == 0x50, "ActivityPanelRow.TitleName offset mismatch");
static_assert(offsetof(ActivityPanelRow, PanelID) == 0x60, "ActivityPanelRow.PanelID offset mismatch");
static_assert(offsetof(ActivityPanelRow, ActivityThemeID) == 0x64, "ActivityPanelRow.ActivityThemeID offset mismatch");
static_assert(offsetof(ActivityPanelRow, TabName) == 0x68, "ActivityPanelRow.TabName offset mismatch");
static_assert(offsetof(ActivityPanelRow, SortWeight) == 0x78, "ActivityPanelRow.SortWeight offset mismatch");
static_assert(offsetof(ActivityPanelRow, GuideVideoID) == 0x7C, "ActivityPanelRow.GuideVideoID offset mismatch");
static_assert(offsetof(ActivityPanelRow, TagDesc) == 0x80, "ActivityPanelRow.TagDesc offset mismatch");
static_assert(offsetof(ActivityPanelRow, IntroDesc) == 0x90, "ActivityPanelRow.IntroDesc offset mismatch");
static_assert(offsetof(ActivityPanelRow, FinishType) == 0xA0, "ActivityPanelRow.FinishType offset mismatch");
static_assert(offsetof(ActivityPanelRow, PanelDesc) == 0xA8, "ActivityPanelRow.PanelDesc offset mismatch");
static_assert(offsetof(ActivityPanelRow, DisplayItemManualSort) == 0xB8, "ActivityPanelRow.DisplayItemManualSort offset mismatch");
static_assert(offsetof(ActivityPanelRow, IsSkipSwitchStoryLine) == 0xB9, "ActivityPanelRow.IsSkipSwitchStoryLine offset mismatch");
static_assert(offsetof(ActivityPanelRow, DailyHint) == 0xBA, "ActivityPanelRow.DailyHint offset mismatch");
static_assert(offsetof(ActivityPanelRow, IsSocialShow) == 0xBC, "ActivityPanelRow.IsSocialShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
