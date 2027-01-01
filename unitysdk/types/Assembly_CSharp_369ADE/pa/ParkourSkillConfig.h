#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEE89140)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77516u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_MaxSkillEnergy = 0x14u;
    static constexpr ::std::size_t kField_SkillCostPoint = 0x18u;
    static constexpr ::std::size_t kField_SkillCoolDown = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE89140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_TypeDefinitionIndex = 77516u;
#pragma pack(push, 1)
class ParkourSkillConfig : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::Int32 MaxSkillEnergy; // 0x14
    ::System::Int32 SkillCostPoint; // 0x18
    ::System::Single SkillCoolDown; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE89140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig) == 0x20, "ParkourSkillConfig size mismatch");
static_assert(offsetof(ParkourSkillConfig, ID) == 0x10, "ParkourSkillConfig.ID offset mismatch");
static_assert(offsetof(ParkourSkillConfig, MaxSkillEnergy) == 0x14, "ParkourSkillConfig.MaxSkillEnergy offset mismatch");
static_assert(offsetof(ParkourSkillConfig, SkillCostPoint) == 0x18, "ParkourSkillConfig.SkillCostPoint offset mismatch");
static_assert(offsetof(ParkourSkillConfig, SkillCoolDown) == 0x1C, "ParkourSkillConfig.SkillCoolDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
