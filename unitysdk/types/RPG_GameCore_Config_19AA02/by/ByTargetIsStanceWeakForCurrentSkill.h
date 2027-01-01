#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FCD00)
#define RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5FCCD0)
#define RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5FCD10)
#define RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5FCED0)
#define RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5FCF00)

namespace RPG::GameCore {
namespace offsets {
struct ByTargetIsStanceWeakForCurrentSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24610u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackerType = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5FCD00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5FCCD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5FCD10u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5FCED0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5FCF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByTargetIsStanceWeakForCurrentSkill_TypeDefinitionIndex = 24610u;
#pragma pack(push, 1)
class ByTargetIsStanceWeakForCurrentSkill : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* AttackerType; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5FCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5FCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5FCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5FCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5FCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetIsStanceWeakForCurrentSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETISSTANCEWEAKFORCURRENTSKILL_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByTargetIsStanceWeakForCurrentSkill) == 0x30, "ByTargetIsStanceWeakForCurrentSkill size mismatch");
static_assert(offsetof(ByTargetIsStanceWeakForCurrentSkill, AttackerType) == 0x20, "ByTargetIsStanceWeakForCurrentSkill.AttackerType offset mismatch");
static_assert(offsetof(ByTargetIsStanceWeakForCurrentSkill, TargetType) == 0x28, "ByTargetIsStanceWeakForCurrentSkill.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
