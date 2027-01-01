#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F594470)
#define RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5943F0)
#define RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5944D0)
#define RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5947B0)
#define RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F594830)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareSkillUsageLimit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24063u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDFromTargetType = 0x20u;
    static constexpr ::std::size_t kField_IDFromTriggerKey = 0x28u;
    static constexpr ::std::size_t kField_SharedLimitSkillConfigIDs = 0x30u;
    static constexpr ::std::size_t kField_ActionDelay = 0x38u;
    static constexpr ::std::size_t kField_LimitTimes = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F594470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5943F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5944D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5947B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F594830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareSkillUsageLimit_TypeDefinitionIndex = 24063u;
#pragma pack(push, 1)
class ByCompareSkillUsageLimit : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* IDFromTargetType; // 0x20
    ::System::String* IDFromTriggerKey; // 0x28
    ::Il2CppArray<::System::UInt32>* SharedLimitSkillConfigIDs; // 0x30
    ::RPG::GameCore::DynamicFloat* ActionDelay; // 0x38
    ::RPG::GameCore::DynamicFloat* LimitTimes; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F594470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillUsageLimit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5943F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSkillUsageLimit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillUsageLimit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillUsageLimit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5944D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSkillUsageLimit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillUsageLimit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillUsageLimit**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5947B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSkillUsageLimit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillUsageLimit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillUsageLimit*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F594830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSkillUsageLimit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillUsageLimit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLUSAGELIMIT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareSkillUsageLimit) == 0x48, "ByCompareSkillUsageLimit size mismatch");
static_assert(offsetof(ByCompareSkillUsageLimit, IDFromTargetType) == 0x20, "ByCompareSkillUsageLimit.IDFromTargetType offset mismatch");
static_assert(offsetof(ByCompareSkillUsageLimit, IDFromTriggerKey) == 0x28, "ByCompareSkillUsageLimit.IDFromTriggerKey offset mismatch");
static_assert(offsetof(ByCompareSkillUsageLimit, SharedLimitSkillConfigIDs) == 0x30, "ByCompareSkillUsageLimit.SharedLimitSkillConfigIDs offset mismatch");
static_assert(offsetof(ByCompareSkillUsageLimit, ActionDelay) == 0x38, "ByCompareSkillUsageLimit.ActionDelay offset mismatch");
static_assert(offsetof(ByCompareSkillUsageLimit, LimitTimes) == 0x40, "ByCompareSkillUsageLimit.LimitTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
