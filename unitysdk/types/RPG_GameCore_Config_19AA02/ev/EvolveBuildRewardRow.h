#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildRewardType.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7271B0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F727000)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11842u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IncomeTarget = 0x10u;
    static constexpr ::std::size_t kField_RewardID = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7271B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F727000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardRow_TypeDefinitionIndex = 11842u;
#pragma pack(push, 1)
class EvolveBuildRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 IncomeTarget; // 0x10
    ::System::UInt32 RewardID; // 0x14
    ::System::UInt32 Level; // 0x18
    ::RPG::GameCore::EvolveBuildRewardType Type; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7271B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F727000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardRow) == 0x20, "EvolveBuildRewardRow size mismatch");
static_assert(offsetof(EvolveBuildRewardRow, IncomeTarget) == 0x10, "EvolveBuildRewardRow.IncomeTarget offset mismatch");
static_assert(offsetof(EvolveBuildRewardRow, RewardID) == 0x14, "EvolveBuildRewardRow.RewardID offset mismatch");
static_assert(offsetof(EvolveBuildRewardRow, Level) == 0x18, "EvolveBuildRewardRow.Level offset mismatch");
static_assert(offsetof(EvolveBuildRewardRow, Type) == 0x1C, "EvolveBuildRewardRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
