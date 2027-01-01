#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongProjectileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongSPSkillType.h"

#define RPG_GAMECORE_PINGPONGSPSKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DC530)
#define RPG_GAMECORE_PINGPONGSPSKILLINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DC3A0)

namespace RPG::GameCore {
namespace offsets {
struct PingPongSPSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SPSkillType = 0x10u;
    static constexpr ::std::size_t kField_ProjectileType = 0x14u;
    static constexpr ::std::size_t kField_BtnImagePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DC530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DC3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongSPSkillInfo_TypeDefinitionIndex = 17764u;
#pragma pack(push, 1)
class PingPongSPSkillInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PingPongSPSkillType SPSkillType; // 0x10
    ::RPG::GameCore::PingPongProjectileType ProjectileType; // 0x14
    ::System::String* BtnImagePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGSPSKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGSPSKILLINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongSPSkillInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongSPSkillInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGSPSKILLINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongSPSkillInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGSPSKILLINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongSPSkillInfo) == 0x20, "PingPongSPSkillInfo size mismatch");
static_assert(offsetof(PingPongSPSkillInfo, SPSkillType) == 0x10, "PingPongSPSkillInfo.SPSkillType offset mismatch");
static_assert(offsetof(PingPongSPSkillInfo, ProjectileType) == 0x14, "PingPongSPSkillInfo.ProjectileType offset mismatch");
static_assert(offsetof(PingPongSPSkillInfo, BtnImagePath) == 0x18, "PingPongSPSkillInfo.BtnImagePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
