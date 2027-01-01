#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RTINSERTSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB179D0)
#define RPG_GAMECORE_RTINSERTSKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB17970)
#define RPG_GAMECORE_RTINSERTSKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB17A10)

namespace RPG::GameCore {
namespace offsets {
struct RtInsertSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25327u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_SkillTargetType = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_OnInsertAbort = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB179D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB17970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB17A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtInsertSkill_TypeDefinitionIndex = 25327u;
#pragma pack(push, 1)
class RtInsertSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SkillName; // 0x20
    ::RPG::GameCore::TargetEvaluator* SkillTargetType; // 0x28
    ::RPG::GameCore::JsonEnum* Priority; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInsertAbort; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB179D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTINSERTSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTINSERTSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtInsertSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB17970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtInsertSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTINSERTSKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtInsertSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTINSERTSKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtInsertSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB17A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtInsertSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTINSERTSKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtInsertSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTINSERTSKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtInsertSkill) == 0x40, "RtInsertSkill size mismatch");
static_assert(offsetof(RtInsertSkill, TargetType) == 0x18, "RtInsertSkill.TargetType offset mismatch");
static_assert(offsetof(RtInsertSkill, SkillName) == 0x20, "RtInsertSkill.SkillName offset mismatch");
static_assert(offsetof(RtInsertSkill, SkillTargetType) == 0x28, "RtInsertSkill.SkillTargetType offset mismatch");
static_assert(offsetof(RtInsertSkill, Priority) == 0x30, "RtInsertSkill.Priority offset mismatch");
static_assert(offsetof(RtInsertSkill, OnInsertAbort) == 0x38, "RtInsertSkill.OnInsertAbort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
