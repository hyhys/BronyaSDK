#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTURESKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9FB8F0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59216u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillRow = 0x10u;
    static constexpr ::std::size_t kField_ButtonEffectData = 0x18u;
    static constexpr ::std::size_t kField_SkillConfig = 0x20u;
    static constexpr ::std::size_t kField_CDTimer = 0x28u;
    static constexpr ::std::size_t kField_UseTime = 0x2Cu;
    static constexpr ::std::size_t kField_SkillIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9FB8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillData_TypeDefinitionIndex = 59216u;
#pragma pack(push, 1)
class AdventureSkillData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MazeSkillRow* SkillRow; // 0x10
    ::RPG::GameCore::AdventureSkillButtonEffectData* ButtonEffectData; // 0x18
    ::RPG::GameCore::AdventureSkillConfig* SkillConfig; // 0x20
    ::System::Single CDTimer; // 0x28
    ::System::Int32 UseTime; // 0x2C
    ::System::Int32 SkillIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9FB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillData) == 0x38, "AdventureSkillData size mismatch");
static_assert(offsetof(AdventureSkillData, SkillRow) == 0x10, "AdventureSkillData.SkillRow offset mismatch");
static_assert(offsetof(AdventureSkillData, ButtonEffectData) == 0x18, "AdventureSkillData.ButtonEffectData offset mismatch");
static_assert(offsetof(AdventureSkillData, SkillConfig) == 0x20, "AdventureSkillData.SkillConfig offset mismatch");
static_assert(offsetof(AdventureSkillData, CDTimer) == 0x28, "AdventureSkillData.CDTimer offset mismatch");
static_assert(offsetof(AdventureSkillData, UseTime) == 0x2C, "AdventureSkillData.UseTime offset mismatch");
static_assert(offsetof(AdventureSkillData, SkillIndex) == 0x30, "AdventureSkillData.SkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
