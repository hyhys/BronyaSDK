#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLESEALBATTLESTAT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF94F0)

namespace RPG::Client {
namespace offsets {
struct PetMarbleSealBattleStat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_SealId = 0x18u;
    static constexpr ::std::size_t kField_EntityId = 0x1Cu;
    static constexpr ::std::size_t kField_TeamA = 0x20u;
    static constexpr ::std::size_t kField_KillCount = 0x24u;
    static constexpr ::std::size_t kField_TotalDamage = 0x28u;
    static constexpr ::std::size_t kField_PlayerId = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF94F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleSealBattleStat_TypeDefinitionIndex = 68939u;
#pragma pack(push, 1)
class PetMarbleSealBattleStat : public ::Il2CppObject {
public:
    ::RPG::Client::PetMarbleBattleTitle* Title; // 0x10
    ::System::UInt32 SealId; // 0x18
    ::System::UInt32 EntityId; // 0x1C
    ::System::Boolean TeamA; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 KillCount; // 0x24
    ::System::Int32 TotalDamage; // 0x28
    ::System::UInt32 PlayerId; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLESEALBATTLESTAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLESEALBATTLESTAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleSealBattleStat) == 0x30, "PetMarbleSealBattleStat size mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, Title) == 0x10, "PetMarbleSealBattleStat.Title offset mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, SealId) == 0x18, "PetMarbleSealBattleStat.SealId offset mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, EntityId) == 0x1C, "PetMarbleSealBattleStat.EntityId offset mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, TeamA) == 0x20, "PetMarbleSealBattleStat.TeamA offset mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, KillCount) == 0x24, "PetMarbleSealBattleStat.KillCount offset mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, TotalDamage) == 0x28, "PetMarbleSealBattleStat.TotalDamage offset mismatch");
static_assert(offsetof(PetMarbleSealBattleStat, PlayerId) == 0x2C, "PetMarbleSealBattleStat.PlayerId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
