#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69F170)
#define RPG_GAMECORE_COMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69EFB0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16095u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillBasicPower = 0x10u;
    static constexpr ::std::size_t kField_Groups = 0x18u;
    static constexpr ::std::size_t kField_AISkillPrecheckPriority = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69F170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69EFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIConfig_TypeDefinitionIndex = 16095u;
#pragma pack(push, 1)
class ComplexSkillAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint SkillBasicPower; // 0x10
    ::Il2CppArray<::RPG::GameCore::ComplexSkillAIFactorGroupWeight*>* Groups; // 0x18
    ::System::String* AISkillPrecheckPriority; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIConfig) == 0x28, "ComplexSkillAIConfig size mismatch");
static_assert(offsetof(ComplexSkillAIConfig, SkillBasicPower) == 0x10, "ComplexSkillAIConfig.SkillBasicPower offset mismatch");
static_assert(offsetof(ComplexSkillAIConfig, Groups) == 0x18, "ComplexSkillAIConfig.Groups offset mismatch");
static_assert(offsetof(ComplexSkillAIConfig, AISkillPrecheckPriority) == 0x20, "ComplexSkillAIConfig.AISkillPrecheckPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
