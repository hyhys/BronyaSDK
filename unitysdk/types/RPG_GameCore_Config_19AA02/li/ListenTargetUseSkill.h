#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LISTENTARGETUSESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C1BE0)
#define RPG_GAMECORE_LISTENTARGETUSESKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C1BB0)
#define RPG_GAMECORE_LISTENTARGETUSESKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C1BF0)

namespace RPG::GameCore {
namespace offsets {
struct ListenTargetUseSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22782u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Owner = 0x18u;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_ListenSkillType = 0x28u;
    static constexpr ::std::size_t kField_Distance = 0x30u;
    static constexpr ::std::size_t kField_ListenCallback = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C1BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C1BB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C1BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListenTargetUseSkill_TypeDefinitionIndex = 22782u;
#pragma pack(push, 1)
class ListenTargetUseSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Owner; // 0x18
    ::RPG::GameCore::TargetEvaluator* Target; // 0x20
    ::Il2CppArray<::RPG::GameCore::AdventureSkillType>* ListenSkillType; // 0x28
    ::System::Single Distance; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ListenCallback; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LISTENTARGETUSESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LISTENTARGETUSESKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenTargetUseSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ListenTargetUseSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LISTENTARGETUSESKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenTargetUseSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LISTENTARGETUSESKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenTargetUseSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ListenTargetUseSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LISTENTARGETUSESKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenTargetUseSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LISTENTARGETUSESKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListenTargetUseSkill) == 0x40, "ListenTargetUseSkill size mismatch");
static_assert(offsetof(ListenTargetUseSkill, Owner) == 0x18, "ListenTargetUseSkill.Owner offset mismatch");
static_assert(offsetof(ListenTargetUseSkill, Target) == 0x20, "ListenTargetUseSkill.Target offset mismatch");
static_assert(offsetof(ListenTargetUseSkill, ListenSkillType) == 0x28, "ListenTargetUseSkill.ListenSkillType offset mismatch");
static_assert(offsetof(ListenTargetUseSkill, Distance) == 0x30, "ListenTargetUseSkill.Distance offset mismatch");
static_assert(offsetof(ListenTargetUseSkill, ListenCallback) == 0x38, "ListenTargetUseSkill.ListenCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
