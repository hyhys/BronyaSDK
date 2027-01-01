#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_AUTOUSEULTRASKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C5780)
#define RPG_GAMECORE_AUTOUSEULTRASKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4C5740)
#define RPG_GAMECORE_AUTOUSEULTRASKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4C5790)

namespace RPG::GameCore {
namespace offsets {
struct AutoUseUltraSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24566u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_WaitCutinFinished = 0x20u;
    static constexpr ::std::size_t kField_Enable = 0x21u;
    static constexpr ::std::size_t kField_BindUltraSkillNames = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C5780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4C5740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4C5790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoUseUltraSkill_TypeDefinitionIndex = 24566u;
#pragma pack(push, 1)
class AutoUseUltraSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::Boolean WaitCutinFinished; // 0x20
    ::System::Boolean Enable; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppArray<::System::String*>* BindUltraSkillNames; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOUSEULTRASKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOUSEULTRASKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoUseUltraSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4C5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AutoUseUltraSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOUSEULTRASKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoUseUltraSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOUSEULTRASKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoUseUltraSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4C5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AutoUseUltraSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOUSEULTRASKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoUseUltraSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOUSEULTRASKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoUseUltraSkill) == 0x30, "AutoUseUltraSkill size mismatch");
static_assert(offsetof(AutoUseUltraSkill, Target) == 0x18, "AutoUseUltraSkill.Target offset mismatch");
static_assert(offsetof(AutoUseUltraSkill, WaitCutinFinished) == 0x20, "AutoUseUltraSkill.WaitCutinFinished offset mismatch");
static_assert(offsetof(AutoUseUltraSkill, Enable) == 0x21, "AutoUseUltraSkill.Enable offset mismatch");
static_assert(offsetof(AutoUseUltraSkill, BindUltraSkillNames) == 0x28, "AutoUseUltraSkill.BindUltraSkillNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
