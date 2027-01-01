#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_HELIOBUSREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F851950)
#define RPG_GAMECORE_HELIOBUSREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8513A0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardQuestID = 0x10u;
    static constexpr ::std::size_t kField_IncomeTarget = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F851950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8513A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusRewardRow_TypeDefinitionIndex = 14276u;
#pragma pack(push, 1)
class HeliobusRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardQuestID; // 0x10
    ::System::UInt32 IncomeTarget; // 0x14
    ::System::UInt32 Level; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F851950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusRewardRow) == 0x20, "HeliobusRewardRow size mismatch");
static_assert(offsetof(HeliobusRewardRow, RewardQuestID) == 0x10, "HeliobusRewardRow.RewardQuestID offset mismatch");
static_assert(offsetof(HeliobusRewardRow, IncomeTarget) == 0x14, "HeliobusRewardRow.IncomeTarget offset mismatch");
static_assert(offsetof(HeliobusRewardRow, Level) == 0x18, "HeliobusRewardRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
