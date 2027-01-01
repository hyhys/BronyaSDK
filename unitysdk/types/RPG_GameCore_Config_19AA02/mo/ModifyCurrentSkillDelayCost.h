#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F956000)
#define RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F955FC0)
#define RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F956010)

namespace RPG::GameCore {
namespace offsets {
struct ModifyCurrentSkillDelayCost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalizedValue = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F956000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F955FC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F956010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyCurrentSkillDelayCost_TypeDefinitionIndex = 23774u;
#pragma pack(push, 1)
class ModifyCurrentSkillDelayCost : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NormalizedValue; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F956000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurrentSkillDelayCost**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F955FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCurrentSkillDelayCost** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurrentSkillDelayCost**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurrentSkillDelayCost*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F956010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCurrentSkillDelayCost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCurrentSkillDelayCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCURRENTSKILLDELAYCOST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyCurrentSkillDelayCost) == 0x28, "ModifyCurrentSkillDelayCost size mismatch");
static_assert(offsetof(ModifyCurrentSkillDelayCost, NormalizedValue) == 0x18, "ModifyCurrentSkillDelayCost.NormalizedValue offset mismatch");
static_assert(offsetof(ModifyCurrentSkillDelayCost, ModifyFunction) == 0x20, "ModifyCurrentSkillDelayCost.ModifyFunction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
