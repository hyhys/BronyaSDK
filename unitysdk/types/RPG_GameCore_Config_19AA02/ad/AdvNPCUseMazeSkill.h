#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCUSEMAZESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F460A20)
#define RPG_GAMECORE_ADVNPCUSEMAZESKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4609E0)
#define RPG_GAMECORE_ADVNPCUSEMAZESKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F460A30)

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCUseMazeSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20965u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OnUseFail = 0x20u;
    static constexpr ::std::size_t kField_SkillCD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F460A20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4609E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F460A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNPCUseMazeSkill_TypeDefinitionIndex = 20965u;
#pragma pack(push, 1)
class AdvNPCUseMazeSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUseFail; // 0x20
    ::System::Single SkillCD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F460A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCUSEMAZESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCUSEMAZESKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCUseMazeSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4609E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCUseMazeSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCUSEMAZESKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCUseMazeSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCUSEMAZESKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCUseMazeSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F460A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCUseMazeSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCUSEMAZESKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCUseMazeSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCUSEMAZESKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNPCUseMazeSkill) == 0x30, "AdvNPCUseMazeSkill size mismatch");
static_assert(offsetof(AdvNPCUseMazeSkill, TargetType) == 0x18, "AdvNPCUseMazeSkill.TargetType offset mismatch");
static_assert(offsetof(AdvNPCUseMazeSkill, OnUseFail) == 0x20, "AdvNPCUseMazeSkill.OnUseFail offset mismatch");
static_assert(offsetof(AdvNPCUseMazeSkill, SkillCD) == 0x28, "AdvNPCUseMazeSkill.SkillCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
