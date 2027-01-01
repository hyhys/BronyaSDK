#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEACTIVITYRESIDENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA93080)
#define RPG_GAMECORE_ROGUEACTIVITYRESIDENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA92AE0)

namespace RPG::GameCore {
namespace offsets {
struct RogueActivityResidentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15227u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityTagList = 0x10u;
    static constexpr ::std::size_t kField_TitleIconPath = 0x18u;
    static constexpr ::std::size_t kField_DisplayItemList = 0x20u;
    static constexpr ::std::size_t kField_IntroGuideImg = 0x28u;
    static constexpr ::std::size_t kField_ResidentDesc = 0x30u;
    static constexpr ::std::size_t kField_ResidentBrief = 0x40u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x50u;
    static constexpr ::std::size_t kField_RelatedActivityPanelID = 0x54u;
    static constexpr ::std::size_t kField_SubMode = 0x58u;
    static constexpr ::std::size_t kField_IsShowRemainTime = 0x5Cu;
    static constexpr ::std::size_t kField_SortWeight = 0x60u;
    static constexpr ::std::size_t kField_ActivityID = 0x64u;
    static constexpr ::std::size_t kField_ResidentName = 0x68u;
    static constexpr ::std::size_t kField_IntroID = 0x78u;
    static constexpr ::std::size_t kField_UnlockID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA93080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA92AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueActivityResidentConfigRow_TypeDefinitionIndex = 15227u;
#pragma pack(push, 1)
class RogueActivityResidentConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActivityTagList; // 0x10
    ::System::String* TitleIconPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x20
    ::System::String* IntroGuideImg; // 0x28
    ::RPG::Client::TextID ResidentDesc; // 0x30
    ::RPG::Client::TextID ResidentBrief; // 0x40
    ::System::UInt32 ActivityModuleID; // 0x50
    ::System::UInt32 RelatedActivityPanelID; // 0x54
    ::RPG::GameCore::RogueSubMode SubMode; // 0x58
    ::System::Boolean IsShowRemainTime; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 SortWeight; // 0x60
    ::System::UInt32 ActivityID; // 0x64
    ::RPG::Client::TextID ResidentName; // 0x68
    ::System::UInt32 IntroID; // 0x78
    ::System::UInt32 UnlockID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA93080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEACTIVITYRESIDENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEACTIVITYRESIDENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueActivityResidentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA92AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueActivityResidentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEACTIVITYRESIDENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueActivityResidentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEACTIVITYRESIDENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueActivityResidentConfigRow) == 0x80, "RogueActivityResidentConfigRow size mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, ActivityTagList) == 0x10, "RogueActivityResidentConfigRow.ActivityTagList offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, TitleIconPath) == 0x18, "RogueActivityResidentConfigRow.TitleIconPath offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, DisplayItemList) == 0x20, "RogueActivityResidentConfigRow.DisplayItemList offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, IntroGuideImg) == 0x28, "RogueActivityResidentConfigRow.IntroGuideImg offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, ResidentDesc) == 0x30, "RogueActivityResidentConfigRow.ResidentDesc offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, ResidentBrief) == 0x40, "RogueActivityResidentConfigRow.ResidentBrief offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, ActivityModuleID) == 0x50, "RogueActivityResidentConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, RelatedActivityPanelID) == 0x54, "RogueActivityResidentConfigRow.RelatedActivityPanelID offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, SubMode) == 0x58, "RogueActivityResidentConfigRow.SubMode offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, IsShowRemainTime) == 0x5C, "RogueActivityResidentConfigRow.IsShowRemainTime offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, SortWeight) == 0x60, "RogueActivityResidentConfigRow.SortWeight offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, ActivityID) == 0x64, "RogueActivityResidentConfigRow.ActivityID offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, ResidentName) == 0x68, "RogueActivityResidentConfigRow.ResidentName offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, IntroID) == 0x78, "RogueActivityResidentConfigRow.IntroID offset mismatch");
static_assert(offsetof(RogueActivityResidentConfigRow, UnlockID) == 0x7C, "RogueActivityResidentConfigRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
