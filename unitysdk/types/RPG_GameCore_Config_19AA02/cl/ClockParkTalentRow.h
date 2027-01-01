#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKTALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F696900)
#define RPG_GAMECORE_CLOCKPARKTALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6961D0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11530u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_TalentUnlockCost = 0x18u;
    static constexpr ::std::size_t kField_TalentDesc = 0x20u;
    static constexpr ::std::size_t kField_ActivityTalentID = 0x28u;
    static constexpr ::std::size_t kField_TalentBuffID = 0x2Cu;
    static constexpr ::std::size_t kField_TalentTitle = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F696900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6961D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkTalentRow_TypeDefinitionIndex = 11530u;
#pragma pack(push, 1)
class ClockParkTalentRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::RPG::GameCore::ClockParkUnlockCost* TalentUnlockCost; // 0x18
    ::System::String* TalentDesc; // 0x20
    ::System::UInt32 ActivityTalentID; // 0x28
    ::System::UInt32 TalentBuffID; // 0x2C
    ::RPG::Client::TextID TalentTitle; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F696900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKTALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKTALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6961D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKTALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKTALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkTalentRow) == 0x40, "ClockParkTalentRow size mismatch");
static_assert(offsetof(ClockParkTalentRow, ImgPath) == 0x10, "ClockParkTalentRow.ImgPath offset mismatch");
static_assert(offsetof(ClockParkTalentRow, TalentUnlockCost) == 0x18, "ClockParkTalentRow.TalentUnlockCost offset mismatch");
static_assert(offsetof(ClockParkTalentRow, TalentDesc) == 0x20, "ClockParkTalentRow.TalentDesc offset mismatch");
static_assert(offsetof(ClockParkTalentRow, ActivityTalentID) == 0x28, "ClockParkTalentRow.ActivityTalentID offset mismatch");
static_assert(offsetof(ClockParkTalentRow, TalentBuffID) == 0x2C, "ClockParkTalentRow.TalentBuffID offset mismatch");
static_assert(offsetof(ClockParkTalentRow, TalentTitle) == 0x30, "ClockParkTalentRow.TalentTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
