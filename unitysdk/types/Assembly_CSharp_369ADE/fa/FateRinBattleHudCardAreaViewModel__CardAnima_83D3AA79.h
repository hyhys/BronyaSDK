#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDANIMATIONSEGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE218470)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__CardAnimationSegment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85598u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entries = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE218470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardAreaViewModel__CardAnimationSegment_TypeDefinitionIndex = 85598u;
#pragma pack(push, 1)
class FateRinBattleHudCardAreaViewModel__CardAnimationSegment : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry*>* Entries; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE218470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDANIMATIONSEGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDANIMATIONSEGMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__CardAnimationSegment) == 0x18, "FateRinBattleHudCardAreaViewModel__CardAnimationSegment size mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardAnimationSegment, Entries) == 0x10, "FateRinBattleHudCardAreaViewModel__CardAnimationSegment.Entries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
