#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLERAIDTARGETCHANGEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45E20)

namespace RPG::GameCore {
namespace offsets {
struct BattleRaidTargetChangeParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60972u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidTargetID = 0x10u;
    static constexpr ::std::size_t kField_CurrentProgress = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA45E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRaidTargetChangeParams_TypeDefinitionIndex = 60972u;
#pragma pack(push, 1)
class BattleRaidTargetChangeParams : public ::Il2CppObject {
public:
    ::System::UInt32 RaidTargetID; // 0x10
    ::System::Int32 CurrentProgress; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA45E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLERAIDTARGETCHANGEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLERAIDTARGETCHANGEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRaidTargetChangeParams) == 0x18, "BattleRaidTargetChangeParams size mismatch");
static_assert(offsetof(BattleRaidTargetChangeParams, RaidTargetID) == 0x10, "BattleRaidTargetChangeParams.RaidTargetID offset mismatch");
static_assert(offsetof(BattleRaidTargetChangeParams, CurrentProgress) == 0x14, "BattleRaidTargetChangeParams.CurrentProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
