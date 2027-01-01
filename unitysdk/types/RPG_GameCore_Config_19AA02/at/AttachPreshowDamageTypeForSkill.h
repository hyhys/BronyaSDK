#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BCE60)
#define RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BCE30)
#define RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4BCE70)

namespace RPG::GameCore {
namespace offsets {
struct AttachPreshowDamageTypeForSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23909u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsCancel = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_SkillNameList = 0x28u;
    static constexpr ::std::size_t kField_WeakType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BCE60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BCE30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4BCE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachPreshowDamageTypeForSkill_TypeDefinitionIndex = 23909u;
#pragma pack(push, 1)
class AttachPreshowDamageTypeForSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsCancel; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::Il2CppArray<::System::String*>* SkillNameList; // 0x28
    ::RPG::GameCore::AttackDamageTypeConfig* WeakType; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachPreshowDamageTypeForSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachPreshowDamageTypeForSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachPreshowDamageTypeForSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachPreshowDamageTypeForSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4BCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachPreshowDamageTypeForSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachPreshowDamageTypeForSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHPRESHOWDAMAGETYPEFORSKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachPreshowDamageTypeForSkill) == 0x38, "AttachPreshowDamageTypeForSkill size mismatch");
static_assert(offsetof(AttachPreshowDamageTypeForSkill, IsCancel) == 0x18, "AttachPreshowDamageTypeForSkill.IsCancel offset mismatch");
static_assert(offsetof(AttachPreshowDamageTypeForSkill, TargetType) == 0x20, "AttachPreshowDamageTypeForSkill.TargetType offset mismatch");
static_assert(offsetof(AttachPreshowDamageTypeForSkill, SkillNameList) == 0x28, "AttachPreshowDamageTypeForSkill.SkillNameList offset mismatch");
static_assert(offsetof(AttachPreshowDamageTypeForSkill, WeakType) == 0x30, "AttachPreshowDamageTypeForSkill.WeakType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
