#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAICombineType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_COMPLEXSKILLAIFACTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69F8A0)
#define RPG_GAMECORE_COMPLEXSKILLAIFACTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69F740)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIFactor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16092u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CombineOperator = 0x10u;
    static constexpr ::std::size_t kField_Source = 0x18u;
    static constexpr ::std::size_t kField_Mapper = 0x20u;
    static constexpr ::std::size_t kField_PostProcess = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69F8A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIFactor_TypeDefinitionIndex = 16092u;
#pragma pack(push, 1)
class ComplexSkillAIFactor : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ComplexSkillAICombineType CombineOperator; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ComplexSkillAISource* Source; // 0x18
    ::RPG::GameCore::ComplexSkillAIMapper* Mapper; // 0x20
    ::RPG::GameCore::ComplexSkillAIPostProcess* PostProcess; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIFACTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIFACTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIFactor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIFactor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIFACTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIFactor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIFACTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIFactor) == 0x30, "ComplexSkillAIFactor size mismatch");
static_assert(offsetof(ComplexSkillAIFactor, CombineOperator) == 0x10, "ComplexSkillAIFactor.CombineOperator offset mismatch");
static_assert(offsetof(ComplexSkillAIFactor, Source) == 0x18, "ComplexSkillAIFactor.Source offset mismatch");
static_assert(offsetof(ComplexSkillAIFactor, Mapper) == 0x20, "ComplexSkillAIFactor.Mapper offset mismatch");
static_assert(offsetof(ComplexSkillAIFactor, PostProcess) == 0x28, "ComplexSkillAIFactor.PostProcess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
