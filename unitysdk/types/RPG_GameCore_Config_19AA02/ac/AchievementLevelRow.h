#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACHIEVEMENTLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3EAD80)
#define RPG_GAMECORE_ACHIEVEMENTLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3EA710)

namespace RPG::GameCore {
namespace offsets {
struct AchievementLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11199u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelIconPath = 0x10u;
    static constexpr ::std::size_t kField_Reward = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x1Cu;
    static constexpr ::std::size_t kField_Count = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3EAD80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3EA710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementLevelRow_TypeDefinitionIndex = 11199u;
#pragma pack(push, 1)
class AchievementLevelRow : public ::Il2CppObject {
public:
    ::System::String* LevelIconPath; // 0x10
    ::System::UInt32 Reward; // 0x18
    ::System::UInt32 Level; // 0x1C
    ::System::UInt32 Count; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3EAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACHIEVEMENTLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACHIEVEMENTLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3EA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AchievementLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACHIEVEMENTLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AchievementLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACHIEVEMENTLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementLevelRow) == 0x28, "AchievementLevelRow size mismatch");
static_assert(offsetof(AchievementLevelRow, LevelIconPath) == 0x10, "AchievementLevelRow.LevelIconPath offset mismatch");
static_assert(offsetof(AchievementLevelRow, Reward) == 0x18, "AchievementLevelRow.Reward offset mismatch");
static_assert(offsetof(AchievementLevelRow, Level) == 0x1C, "AchievementLevelRow.Level offset mismatch");
static_assert(offsetof(AchievementLevelRow, Count) == 0x20, "AchievementLevelRow.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
