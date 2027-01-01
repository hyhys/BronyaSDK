#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYRESIDENTPANELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F427720)
#define RPG_GAMECORE_ACTIVITYRESIDENTPANELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F427290)

namespace RPG::GameCore {
namespace offsets {
struct ActivityResidentPanelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11588u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IntroGuideImg = 0x10u;
    static constexpr ::std::size_t kField_EntranceImg = 0x18u;
    static constexpr ::std::size_t kField_DisplayItemList = 0x20u;
    static constexpr ::std::size_t kField_FinishConditions = 0x28u;
    static constexpr ::std::size_t kField_ExpectTime = 0x30u;
    static constexpr ::std::size_t kField_IntroDesc = 0x38u;
    static constexpr ::std::size_t kField_DisplayItemManualSort = 0x48u;
    static constexpr ::std::size_t kField_IntroGuideVideoID = 0x4Cu;
    static constexpr ::std::size_t kField_PanelID = 0x50u;
    static constexpr ::std::size_t kField_SortWeight = 0x54u;
    static constexpr ::std::size_t kField_PanelDesc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F427720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F427290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityResidentPanelRow_TypeDefinitionIndex = 11588u;
#pragma pack(push, 1)
class ActivityResidentPanelRow : public ::Il2CppObject {
public:
    ::System::String* IntroGuideImg; // 0x10
    ::System::String* EntranceImg; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x20
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* FinishConditions; // 0x28
    ::RPG::GameCore::FixPoint ExpectTime; // 0x30
    ::RPG::Client::TextID IntroDesc; // 0x38
    ::System::Boolean DisplayItemManualSort; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 IntroGuideVideoID; // 0x4C
    ::System::UInt32 PanelID; // 0x50
    ::System::UInt32 SortWeight; // 0x54
    ::RPG::Client::TextID PanelDesc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F427720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRESIDENTPANELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRESIDENTPANELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityResidentPanelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F427290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityResidentPanelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRESIDENTPANELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityResidentPanelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRESIDENTPANELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityResidentPanelRow) == 0x68, "ActivityResidentPanelRow size mismatch");
static_assert(offsetof(ActivityResidentPanelRow, IntroGuideImg) == 0x10, "ActivityResidentPanelRow.IntroGuideImg offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, EntranceImg) == 0x18, "ActivityResidentPanelRow.EntranceImg offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, DisplayItemList) == 0x20, "ActivityResidentPanelRow.DisplayItemList offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, FinishConditions) == 0x28, "ActivityResidentPanelRow.FinishConditions offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, ExpectTime) == 0x30, "ActivityResidentPanelRow.ExpectTime offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, IntroDesc) == 0x38, "ActivityResidentPanelRow.IntroDesc offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, DisplayItemManualSort) == 0x48, "ActivityResidentPanelRow.DisplayItemManualSort offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, IntroGuideVideoID) == 0x4C, "ActivityResidentPanelRow.IntroGuideVideoID offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, PanelID) == 0x50, "ActivityResidentPanelRow.PanelID offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, SortWeight) == 0x54, "ActivityResidentPanelRow.SortWeight offset mismatch");
static_assert(offsetof(ActivityResidentPanelRow, PanelDesc) == 0x58, "ActivityResidentPanelRow.PanelDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
