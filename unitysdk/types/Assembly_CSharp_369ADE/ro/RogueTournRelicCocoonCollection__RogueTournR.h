#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ROGUETOURNRELICCOCOONBATTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF460220)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70912u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CocoonData = 0x10u;
    static constexpr ::std::size_t kField_ArchiveSlotIndex = 0x18u;
    static constexpr ::std::size_t kField_ArchiveEndTime = 0x20u;
    static constexpr ::std::size_t kField_ChallengeCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF460220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData_TypeDefinitionIndex = 70912u;
#pragma pack(push, 1)
class RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournRelicCocoonData* CocoonData; // 0x10
    ::System::UInt32 ArchiveSlotIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 ArchiveEndTime; // 0x20
    ::System::UInt32 ChallengeCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF460220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ROGUETOURNRELICCOCOONBATTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ROGUETOURNRELICCOCOONBATTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData) == 0x30, "RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData size mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData, CocoonData) == 0x10, "RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData.CocoonData offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData, ArchiveSlotIndex) == 0x18, "RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData.ArchiveSlotIndex offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData, ArchiveEndTime) == 0x20, "RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData.ArchiveEndTime offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData, ChallengeCount) == 0x28, "RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData.ChallengeCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
