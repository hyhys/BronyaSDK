#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTBEHAVIORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7FE80)
#define RPG_GAMECORE_RESTAURANTBEHAVIORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA7EDE0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantBehaviorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11765u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BehaviorJSON = 0x10u;
    static constexpr ::std::size_t kField_LeavePerfect = 0x18u;
    static constexpr ::std::size_t kField_LeaveBloodShot = 0x28u;
    static constexpr ::std::size_t kField_KeepInLinePerform = 0x38u;
    static constexpr ::std::size_t kField_PutDownFoodBloodShot = 0x48u;
    static constexpr ::std::size_t kField_SelectNo = 0x58u;
    static constexpr ::std::size_t kField_TimeOverPerform = 0x68u;
    static constexpr ::std::size_t kField_ProcessComplaint = 0x78u;
    static constexpr ::std::size_t kField_EatingNormal = 0x88u;
    static constexpr ::std::size_t kField_Thank = 0x98u;
    static constexpr ::std::size_t kField_ProcessThank = 0xA8u;
    static constexpr ::std::size_t kField_ProcessHelp = 0xB8u;
    static constexpr ::std::size_t kField_Help = 0xC8u;
    static constexpr ::std::size_t kField_CallStop = 0xD8u;
    static constexpr ::std::size_t kField_Sleep_ = 0xE8u;
    static constexpr ::std::size_t kField_WaiterPutDownFoodNormal = 0xF8u;
    static constexpr ::std::size_t kField_EatingPerfect = 0x108u;
    static constexpr ::std::size_t kField_ProcessEscapeBill = 0x118u;
    static constexpr ::std::size_t kField_CleanTip = 0x128u;
    static constexpr ::std::size_t kField_CleanObstacle = 0x138u;
    static constexpr ::std::size_t kField_SelectYes = 0x148u;
    static constexpr ::std::size_t kField_WaiterPutDownFoodBloodShot = 0x158u;
    static constexpr ::std::size_t kField_PutDownFoodNormal = 0x168u;
    static constexpr ::std::size_t kField_Complaint = 0x178u;
    static constexpr ::std::size_t kField_AngryLeave = 0x188u;
    static constexpr ::std::size_t kField_CleanTable = 0x198u;
    static constexpr ::std::size_t kField_BehaviorID = 0x1A8u;
    static constexpr ::std::size_t kField_Drink = 0x1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7FE80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA7EDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantBehaviorConfigRow_TypeDefinitionIndex = 11765u;
#pragma pack(push, 1)
class RestaurantBehaviorConfigRow : public ::Il2CppObject {
public:
    ::System::String* BehaviorJSON; // 0x10
    ::RPG::Client::TextID LeavePerfect; // 0x18
    ::RPG::Client::TextID LeaveBloodShot; // 0x28
    ::RPG::Client::TextID KeepInLinePerform; // 0x38
    ::RPG::Client::TextID PutDownFoodBloodShot; // 0x48
    ::RPG::Client::TextID SelectNo; // 0x58
    ::RPG::Client::TextID TimeOverPerform; // 0x68
    ::RPG::Client::TextID ProcessComplaint; // 0x78
    ::RPG::Client::TextID EatingNormal; // 0x88
    ::RPG::Client::TextID Thank; // 0x98
    ::RPG::Client::TextID ProcessThank; // 0xA8
    ::RPG::Client::TextID ProcessHelp; // 0xB8
    ::RPG::Client::TextID Help; // 0xC8
    ::RPG::Client::TextID CallStop; // 0xD8
    ::RPG::Client::TextID Sleep_; // 0xE8
    ::RPG::Client::TextID WaiterPutDownFoodNormal; // 0xF8
    ::RPG::Client::TextID EatingPerfect; // 0x108
    ::RPG::Client::TextID ProcessEscapeBill; // 0x118
    ::RPG::Client::TextID CleanTip; // 0x128
    ::RPG::Client::TextID CleanObstacle; // 0x138
    ::RPG::Client::TextID SelectYes; // 0x148
    ::RPG::Client::TextID WaiterPutDownFoodBloodShot; // 0x158
    ::RPG::Client::TextID PutDownFoodNormal; // 0x168
    ::RPG::Client::TextID Complaint; // 0x178
    ::RPG::Client::TextID AngryLeave; // 0x188
    ::RPG::Client::TextID CleanTable; // 0x198
    ::System::UInt32 BehaviorID; // 0x1A8
    ::std::uint8_t _pad_0x1AC[0x4];
    ::RPG::Client::TextID Drink; // 0x1B0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTBEHAVIORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTBEHAVIORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantBehaviorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA7EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantBehaviorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTBEHAVIORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantBehaviorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTBEHAVIORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantBehaviorConfigRow) == 0x1C0, "RestaurantBehaviorConfigRow size mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, BehaviorJSON) == 0x10, "RestaurantBehaviorConfigRow.BehaviorJSON offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, LeavePerfect) == 0x18, "RestaurantBehaviorConfigRow.LeavePerfect offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, LeaveBloodShot) == 0x28, "RestaurantBehaviorConfigRow.LeaveBloodShot offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, KeepInLinePerform) == 0x38, "RestaurantBehaviorConfigRow.KeepInLinePerform offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, PutDownFoodBloodShot) == 0x48, "RestaurantBehaviorConfigRow.PutDownFoodBloodShot offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, SelectNo) == 0x58, "RestaurantBehaviorConfigRow.SelectNo offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, TimeOverPerform) == 0x68, "RestaurantBehaviorConfigRow.TimeOverPerform offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, ProcessComplaint) == 0x78, "RestaurantBehaviorConfigRow.ProcessComplaint offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, EatingNormal) == 0x88, "RestaurantBehaviorConfigRow.EatingNormal offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, Thank) == 0x98, "RestaurantBehaviorConfigRow.Thank offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, ProcessThank) == 0xA8, "RestaurantBehaviorConfigRow.ProcessThank offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, ProcessHelp) == 0xB8, "RestaurantBehaviorConfigRow.ProcessHelp offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, Help) == 0xC8, "RestaurantBehaviorConfigRow.Help offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, CallStop) == 0xD8, "RestaurantBehaviorConfigRow.CallStop offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, Sleep_) == 0xE8, "RestaurantBehaviorConfigRow.Sleep_ offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, WaiterPutDownFoodNormal) == 0xF8, "RestaurantBehaviorConfigRow.WaiterPutDownFoodNormal offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, EatingPerfect) == 0x108, "RestaurantBehaviorConfigRow.EatingPerfect offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, ProcessEscapeBill) == 0x118, "RestaurantBehaviorConfigRow.ProcessEscapeBill offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, CleanTip) == 0x128, "RestaurantBehaviorConfigRow.CleanTip offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, CleanObstacle) == 0x138, "RestaurantBehaviorConfigRow.CleanObstacle offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, SelectYes) == 0x148, "RestaurantBehaviorConfigRow.SelectYes offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, WaiterPutDownFoodBloodShot) == 0x158, "RestaurantBehaviorConfigRow.WaiterPutDownFoodBloodShot offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, PutDownFoodNormal) == 0x168, "RestaurantBehaviorConfigRow.PutDownFoodNormal offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, Complaint) == 0x178, "RestaurantBehaviorConfigRow.Complaint offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, AngryLeave) == 0x188, "RestaurantBehaviorConfigRow.AngryLeave offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, CleanTable) == 0x198, "RestaurantBehaviorConfigRow.CleanTable offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, BehaviorID) == 0x1A8, "RestaurantBehaviorConfigRow.BehaviorID offset mismatch");
static_assert(offsetof(RestaurantBehaviorConfigRow, Drink) == 0x1B0, "RestaurantBehaviorConfigRow.Drink offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
