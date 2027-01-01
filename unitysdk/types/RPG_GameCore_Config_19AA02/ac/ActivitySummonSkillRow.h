#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivitySummonSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYSUMMONSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42BB00)
#define RPG_GAMECORE_ACTIVITYSUMMONSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42B6E0)

namespace RPG::GameCore {
namespace offsets {
struct ActivitySummonSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12843u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillParmList = 0x10u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x18u;
    static constexpr ::std::size_t kField_SimpleSkillParmList = 0x20u;
    static constexpr ::std::size_t kField_SkillIconPath = 0x28u;
    static constexpr ::std::size_t kField_SkillName = 0x30u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x40u;
    static constexpr ::std::size_t kField_SkillDesc = 0x50u;
    static constexpr ::std::size_t kField_SkillID = 0x60u;
    static constexpr ::std::size_t kField_SkillType = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42BB00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42B6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonSkillRow_TypeDefinitionIndex = 12843u;
#pragma pack(push, 1)
class ActivitySummonSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SkillParmList; // 0x10
    ::System::String* SkillTriggerKey; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SimpleSkillParmList; // 0x20
    ::System::String* SkillIconPath; // 0x28
    ::RPG::Client::TextID SkillName; // 0x30
    ::RPG::Client::TextID SimpleSkillDesc; // 0x40
    ::RPG::Client::TextID SkillDesc; // 0x50
    ::System::UInt32 SkillID; // 0x60
    ::RPG::GameCore::ActivitySummonSkillType SkillType; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivitySummonSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonSkillRow) == 0x68, "ActivitySummonSkillRow size mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillParmList) == 0x10, "ActivitySummonSkillRow.SkillParmList offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillTriggerKey) == 0x18, "ActivitySummonSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SimpleSkillParmList) == 0x20, "ActivitySummonSkillRow.SimpleSkillParmList offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillIconPath) == 0x28, "ActivitySummonSkillRow.SkillIconPath offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillName) == 0x30, "ActivitySummonSkillRow.SkillName offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SimpleSkillDesc) == 0x40, "ActivitySummonSkillRow.SimpleSkillDesc offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillDesc) == 0x50, "ActivitySummonSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillID) == 0x60, "ActivitySummonSkillRow.SkillID offset mismatch");
static_assert(offsetof(ActivitySummonSkillRow, SkillType) == 0x64, "ActivitySummonSkillRow.SkillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
