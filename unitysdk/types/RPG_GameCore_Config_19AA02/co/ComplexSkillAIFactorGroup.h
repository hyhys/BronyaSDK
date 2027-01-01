#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAICombineType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_COMPLEXSKILLAIFACTORGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69FE40)
#define RPG_GAMECORE_COMPLEXSKILLAIFACTORGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69FCA0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIFactorGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16093u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CombineOperator = 0x10u;
    static constexpr ::std::size_t kField_Factors = 0x18u;
    static constexpr ::std::size_t kField_IsBpGroup = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69FE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69FCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIFactorGroup_TypeDefinitionIndex = 16093u;
#pragma pack(push, 1)
class ComplexSkillAIFactorGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ComplexSkillAICombineType CombineOperator; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::ComplexSkillAIFactor*>* Factors; // 0x18
    ::System::Boolean IsBpGroup; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIFACTORGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIFACTORGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIFactorGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIFactorGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIFACTORGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIFactorGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIFACTORGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIFactorGroup) == 0x28, "ComplexSkillAIFactorGroup size mismatch");
static_assert(offsetof(ComplexSkillAIFactorGroup, CombineOperator) == 0x10, "ComplexSkillAIFactorGroup.CombineOperator offset mismatch");
static_assert(offsetof(ComplexSkillAIFactorGroup, Factors) == 0x18, "ComplexSkillAIFactorGroup.Factors offset mismatch");
static_assert(offsetof(ComplexSkillAIFactorGroup, IsBpGroup) == 0x20, "ComplexSkillAIFactorGroup.IsBpGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
