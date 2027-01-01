#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DC540)
#define RPG_GAMECORE_PINGPONGSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DB450)

namespace RPG::GameCore {
namespace offsets {
struct PingPongSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17766u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SPSkillList = 0x10u;
    static constexpr ::std::size_t kField_MPSkill = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DC540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DB450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongSkillConfig_TypeDefinitionIndex = 17766u;
#pragma pack(push, 1)
class PingPongSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PingPongSPSkillInfo*>* SPSkillList; // 0x10
    ::RPG::GameCore::PingPongMPSkillInfo* MPSkill; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongSkillConfig) == 0x20, "PingPongSkillConfig size mismatch");
static_assert(offsetof(PingPongSkillConfig, SPSkillList) == 0x10, "PingPongSkillConfig.SPSkillList offset mismatch");
static_assert(offsetof(PingPongSkillConfig, MPSkill) == 0x18, "PingPongSkillConfig.MPSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
