#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_WORLDLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD687D0)
#define RPG_GAMECORE_WORLDLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD68060)

namespace RPG::GameCore {
namespace offsets {
struct WorldLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15023u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelUpMission = 0x10u;
    static constexpr ::std::size_t kField_MaxPlayerLevel = 0x14u;
    static constexpr ::std::size_t kField_LevelUpMissionTips = 0x18u;
    static constexpr ::std::size_t kField_Breaktips2 = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x38u;
    static constexpr ::std::size_t kField_Breaktips1 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD687D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD68060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldLevelRow_TypeDefinitionIndex = 15023u;
#pragma pack(push, 1)
class WorldLevelRow : public ::Il2CppObject {
public:
    ::System::UInt32 LevelUpMission; // 0x10
    ::System::UInt32 MaxPlayerLevel; // 0x14
    ::RPG::Client::TextID LevelUpMissionTips; // 0x18
    ::RPG::Client::TextID Breaktips2; // 0x28
    ::System::UInt32 Level; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID Breaktips1; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD687D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD68060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::WorldLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldLevelRow) == 0x50, "WorldLevelRow size mismatch");
static_assert(offsetof(WorldLevelRow, LevelUpMission) == 0x10, "WorldLevelRow.LevelUpMission offset mismatch");
static_assert(offsetof(WorldLevelRow, MaxPlayerLevel) == 0x14, "WorldLevelRow.MaxPlayerLevel offset mismatch");
static_assert(offsetof(WorldLevelRow, LevelUpMissionTips) == 0x18, "WorldLevelRow.LevelUpMissionTips offset mismatch");
static_assert(offsetof(WorldLevelRow, Breaktips2) == 0x28, "WorldLevelRow.Breaktips2 offset mismatch");
static_assert(offsetof(WorldLevelRow, Level) == 0x38, "WorldLevelRow.Level offset mismatch");
static_assert(offsetof(WorldLevelRow, Breaktips1) == 0x40, "WorldLevelRow.Breaktips1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
