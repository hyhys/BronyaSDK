#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F561E40)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F561E00)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F561E50)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5620C0)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F562100)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareControlSkillEffectIsDamaging_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24101u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ControlSkillType = 0x28u;
    static constexpr ::std::size_t kField_CheckChildSkill = 0x2Cu;
    static constexpr ::std::size_t kField_CheckChildSkillLogicType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F561E40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F561E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F561E50u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5620C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F562100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareControlSkillEffectIsDamaging_TypeDefinitionIndex = 24101u;
#pragma pack(push, 1)
class ByCompareControlSkillEffectIsDamaging : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::ControlSkillType ControlSkillType; // 0x28
    ::System::Boolean CheckChildSkill; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::LogicOperation CheckChildSkillLogicType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F561E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F561E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F561E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5620C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F562100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffectIsDamaging*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECTISDAMAGING_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareControlSkillEffectIsDamaging) == 0x38, "ByCompareControlSkillEffectIsDamaging size mismatch");
static_assert(offsetof(ByCompareControlSkillEffectIsDamaging, TargetType) == 0x20, "ByCompareControlSkillEffectIsDamaging.TargetType offset mismatch");
static_assert(offsetof(ByCompareControlSkillEffectIsDamaging, ControlSkillType) == 0x28, "ByCompareControlSkillEffectIsDamaging.ControlSkillType offset mismatch");
static_assert(offsetof(ByCompareControlSkillEffectIsDamaging, CheckChildSkill) == 0x2C, "ByCompareControlSkillEffectIsDamaging.CheckChildSkill offset mismatch");
static_assert(offsetof(ByCompareControlSkillEffectIsDamaging, CheckChildSkillLogicType) == 0x30, "ByCompareControlSkillEffectIsDamaging.CheckChildSkillLogicType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
