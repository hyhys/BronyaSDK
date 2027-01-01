#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4135F0)
#define RPG_GAMECORE_ACTIVITYHOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4130E0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12093u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_RewardReceived = 0x18u;
    static constexpr ::std::size_t kField_RewardShow = 0x20u;
    static constexpr ::std::size_t kField_SortWeight = 0x28u;
    static constexpr ::std::size_t kField_ActivityPanelOverwrite = 0x2Cu;
    static constexpr ::std::size_t kField_DesName = 0x30u;
    static constexpr ::std::size_t kField_GotoID = 0x40u;
    static constexpr ::std::size_t kField_ActivityID = 0x44u;
    static constexpr ::std::size_t kField_ActivityName = 0x48u;
    static constexpr ::std::size_t kField_TimeDes = 0x58u;
    static constexpr ::std::size_t kField_ItemDes = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4135F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4130E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotRow_TypeDefinitionIndex = 12093u;
#pragma pack(push, 1)
class ActivityHotRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* RewardReceived; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* RewardShow; // 0x20
    ::System::Int32 SortWeight; // 0x28
    ::System::UInt32 ActivityPanelOverwrite; // 0x2C
    ::RPG::Client::TextID DesName; // 0x30
    ::System::UInt32 GotoID; // 0x40
    ::System::UInt32 ActivityID; // 0x44
    ::RPG::Client::TextID ActivityName; // 0x48
    ::RPG::Client::TextID TimeDes; // 0x58
    ::RPG::Client::TextID ItemDes; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4135F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4130E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotRow) == 0x78, "ActivityHotRow size mismatch");
static_assert(offsetof(ActivityHotRow, ImgPath) == 0x10, "ActivityHotRow.ImgPath offset mismatch");
static_assert(offsetof(ActivityHotRow, RewardReceived) == 0x18, "ActivityHotRow.RewardReceived offset mismatch");
static_assert(offsetof(ActivityHotRow, RewardShow) == 0x20, "ActivityHotRow.RewardShow offset mismatch");
static_assert(offsetof(ActivityHotRow, SortWeight) == 0x28, "ActivityHotRow.SortWeight offset mismatch");
static_assert(offsetof(ActivityHotRow, ActivityPanelOverwrite) == 0x2C, "ActivityHotRow.ActivityPanelOverwrite offset mismatch");
static_assert(offsetof(ActivityHotRow, DesName) == 0x30, "ActivityHotRow.DesName offset mismatch");
static_assert(offsetof(ActivityHotRow, GotoID) == 0x40, "ActivityHotRow.GotoID offset mismatch");
static_assert(offsetof(ActivityHotRow, ActivityID) == 0x44, "ActivityHotRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityHotRow, ActivityName) == 0x48, "ActivityHotRow.ActivityName offset mismatch");
static_assert(offsetof(ActivityHotRow, TimeDes) == 0x58, "ActivityHotRow.TimeDes offset mismatch");
static_assert(offsetof(ActivityHotRow, ItemDes) == 0x68, "ActivityHotRow.ItemDes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
