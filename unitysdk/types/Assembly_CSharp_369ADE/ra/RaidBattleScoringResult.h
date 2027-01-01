#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RAIDBATTLESCORINGRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF25ADC0)

namespace RPG::Client {
namespace offsets {
struct RaidBattleScoringResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69909u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllScoringItem = 0x10u;
    static constexpr ::std::size_t kField_TotalScore = 0x18u;
    static constexpr ::std::size_t kField_RaidID = 0x1Cu;
    static constexpr ::std::size_t kField_IsNewRecord = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF25ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidBattleScoringResult_TypeDefinitionIndex = 69909u;
#pragma pack(push, 1)
class RaidBattleScoringResult : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AllScoringItem; // 0x10
    ::System::UInt32 TotalScore; // 0x18
    ::System::UInt32 RaidID; // 0x1C
    ::System::Boolean IsNewRecord; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF25ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDBATTLESCORINGRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDBATTLESCORINGRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidBattleScoringResult) == 0x28, "RaidBattleScoringResult size mismatch");
static_assert(offsetof(RaidBattleScoringResult, AllScoringItem) == 0x10, "RaidBattleScoringResult.AllScoringItem offset mismatch");
static_assert(offsetof(RaidBattleScoringResult, TotalScore) == 0x18, "RaidBattleScoringResult.TotalScore offset mismatch");
static_assert(offsetof(RaidBattleScoringResult, RaidID) == 0x1C, "RaidBattleScoringResult.RaidID offset mismatch");
static_assert(offsetof(RaidBattleScoringResult, IsNewRecord) == 0x20, "RaidBattleScoringResult.IsNewRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
