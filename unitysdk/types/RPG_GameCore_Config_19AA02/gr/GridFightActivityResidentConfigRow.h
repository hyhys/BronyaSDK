#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTACTIVITYRESIDENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BF190)
#define RPG_GAMECORE_GRIDFIGHTACTIVITYRESIDENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7BECC0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightActivityResidentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13877u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityTagList = 0x10u;
    static constexpr ::std::size_t kField_IntroGuideImg = 0x18u;
    static constexpr ::std::size_t kField_DisplayItemList = 0x20u;
    static constexpr ::std::size_t kField_TitleIconPath = 0x28u;
    static constexpr ::std::size_t kField_ResidentName = 0x30u;
    static constexpr ::std::size_t kField_IsShowRemainTime = 0x40u;
    static constexpr ::std::size_t kField_ActivityID = 0x44u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x48u;
    static constexpr ::std::size_t kField_RelatedActivityPanelID = 0x4Cu;
    static constexpr ::std::size_t kField_ResidentDesc = 0x50u;
    static constexpr ::std::size_t kField_SortWeight = 0x60u;
    static constexpr ::std::size_t kField_ResidentBrief = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BF190u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7BECC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightActivityResidentConfigRow_TypeDefinitionIndex = 13877u;
#pragma pack(push, 1)
class GridFightActivityResidentConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActivityTagList; // 0x10
    ::System::String* IntroGuideImg; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x20
    ::System::String* TitleIconPath; // 0x28
    ::RPG::Client::TextID ResidentName; // 0x30
    ::System::Boolean IsShowRemainTime; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 ActivityID; // 0x44
    ::System::UInt32 ActivityModuleID; // 0x48
    ::System::UInt32 RelatedActivityPanelID; // 0x4C
    ::RPG::Client::TextID ResidentDesc; // 0x50
    ::System::UInt32 SortWeight; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID ResidentBrief; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTACTIVITYRESIDENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTACTIVITYRESIDENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightActivityResidentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7BECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightActivityResidentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTACTIVITYRESIDENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightActivityResidentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTACTIVITYRESIDENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightActivityResidentConfigRow) == 0x78, "GridFightActivityResidentConfigRow size mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, ActivityTagList) == 0x10, "GridFightActivityResidentConfigRow.ActivityTagList offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, IntroGuideImg) == 0x18, "GridFightActivityResidentConfigRow.IntroGuideImg offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, DisplayItemList) == 0x20, "GridFightActivityResidentConfigRow.DisplayItemList offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, TitleIconPath) == 0x28, "GridFightActivityResidentConfigRow.TitleIconPath offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, ResidentName) == 0x30, "GridFightActivityResidentConfigRow.ResidentName offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, IsShowRemainTime) == 0x40, "GridFightActivityResidentConfigRow.IsShowRemainTime offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, ActivityID) == 0x44, "GridFightActivityResidentConfigRow.ActivityID offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, ActivityModuleID) == 0x48, "GridFightActivityResidentConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, RelatedActivityPanelID) == 0x4C, "GridFightActivityResidentConfigRow.RelatedActivityPanelID offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, ResidentDesc) == 0x50, "GridFightActivityResidentConfigRow.ResidentDesc offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, SortWeight) == 0x60, "GridFightActivityResidentConfigRow.SortWeight offset mismatch");
static_assert(offsetof(GridFightActivityResidentConfigRow, ResidentBrief) == 0x68, "GridFightActivityResidentConfigRow.ResidentBrief offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
