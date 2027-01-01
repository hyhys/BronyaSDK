#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKSPECIALMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F693590)
#define RPG_GAMECORE_CLOCKPARKSPECIALMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F692DC0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkSpecialMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11538u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialMissionIconPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialMissionImgPath = 0x18u;
    static constexpr ::std::size_t kField_SpecialMissionID = 0x20u;
    static constexpr ::std::size_t kField_SpecialMissionGotoIDBefore = 0x24u;
    static constexpr ::std::size_t kField_EventName = 0x28u;
    static constexpr ::std::size_t kField_SpecialMissionUnlockItemID = 0x38u;
    static constexpr ::std::size_t kField_EventScript = 0x3Cu;
    static constexpr ::std::size_t kField_SpecialMissionGotoIDAfter = 0x40u;
    static constexpr ::std::size_t kField_EventNum = 0x44u;
    static constexpr ::std::size_t kField_SpecialMissionMapInfo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F693590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F692DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkSpecialMissionRow_TypeDefinitionIndex = 11538u;
#pragma pack(push, 1)
class ClockParkSpecialMissionRow : public ::Il2CppObject {
public:
    ::System::String* SpecialMissionIconPath; // 0x10
    ::System::String* SpecialMissionImgPath; // 0x18
    ::System::UInt32 SpecialMissionID; // 0x20
    ::System::UInt32 SpecialMissionGotoIDBefore; // 0x24
    ::RPG::Client::TextID EventName; // 0x28
    ::System::UInt32 SpecialMissionUnlockItemID; // 0x38
    ::System::UInt32 EventScript; // 0x3C
    ::System::UInt32 SpecialMissionGotoIDAfter; // 0x40
    ::System::UInt32 EventNum; // 0x44
    ::System::UInt32 SpecialMissionMapInfo; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F693590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSPECIALMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSPECIALMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkSpecialMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F692DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkSpecialMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSPECIALMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkSpecialMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSPECIALMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkSpecialMissionRow) == 0x50, "ClockParkSpecialMissionRow size mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionIconPath) == 0x10, "ClockParkSpecialMissionRow.SpecialMissionIconPath offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionImgPath) == 0x18, "ClockParkSpecialMissionRow.SpecialMissionImgPath offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionID) == 0x20, "ClockParkSpecialMissionRow.SpecialMissionID offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionGotoIDBefore) == 0x24, "ClockParkSpecialMissionRow.SpecialMissionGotoIDBefore offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, EventName) == 0x28, "ClockParkSpecialMissionRow.EventName offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionUnlockItemID) == 0x38, "ClockParkSpecialMissionRow.SpecialMissionUnlockItemID offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, EventScript) == 0x3C, "ClockParkSpecialMissionRow.EventScript offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionGotoIDAfter) == 0x40, "ClockParkSpecialMissionRow.SpecialMissionGotoIDAfter offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, EventNum) == 0x44, "ClockParkSpecialMissionRow.EventNum offset mismatch");
static_assert(offsetof(ClockParkSpecialMissionRow, SpecialMissionMapInfo) == 0x48, "ClockParkSpecialMissionRow.SpecialMissionMapInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
