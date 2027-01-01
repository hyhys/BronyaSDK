#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENABLENPCMONSTERAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F712800)
#define RPG_GAMECORE_ENABLENPCMONSTERAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7127C0)
#define RPG_GAMECORE_ENABLENPCMONSTERAI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F712810)

namespace RPG::GameCore {
namespace offsets {
struct EnableNPCMonsterAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21405u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupMonsterIDs = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_UniqueNames = 0x30u;
    static constexpr ::std::size_t kField_AbortSkillWhenDisable = 0x38u;
    static constexpr ::std::size_t kField_ResetStateOnDisable = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F712800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7127C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F712810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnableNPCMonsterAI_TypeDefinitionIndex = 21405u;
#pragma pack(push, 1)
class EnableNPCMonsterAI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GroupID; // 0x1C
    ::Il2CppArray<::System::UInt32>* GroupMonsterIDs; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::Il2CppArray<::System::String*>* UniqueNames; // 0x30
    ::System::Boolean AbortSkillWhenDisable; // 0x38
    ::System::Boolean ResetStateOnDisable; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F712800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLENPCMONSTERAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLENPCMONSTERAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableNPCMonsterAI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7127C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableNPCMonsterAI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLENPCMONSTERAI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableNPCMonsterAI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLENPCMONSTERAI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableNPCMonsterAI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F712810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableNPCMonsterAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLENPCMONSTERAI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableNPCMonsterAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLENPCMONSTERAI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnableNPCMonsterAI) == 0x40, "EnableNPCMonsterAI size mismatch");
static_assert(offsetof(EnableNPCMonsterAI, Enable) == 0x18, "EnableNPCMonsterAI.Enable offset mismatch");
static_assert(offsetof(EnableNPCMonsterAI, GroupID) == 0x1C, "EnableNPCMonsterAI.GroupID offset mismatch");
static_assert(offsetof(EnableNPCMonsterAI, GroupMonsterIDs) == 0x20, "EnableNPCMonsterAI.GroupMonsterIDs offset mismatch");
static_assert(offsetof(EnableNPCMonsterAI, TargetType) == 0x28, "EnableNPCMonsterAI.TargetType offset mismatch");
static_assert(offsetof(EnableNPCMonsterAI, UniqueNames) == 0x30, "EnableNPCMonsterAI.UniqueNames offset mismatch");
static_assert(offsetof(EnableNPCMonsterAI, AbortSkillWhenDisable) == 0x38, "EnableNPCMonsterAI.AbortSkillWhenDisable offset mismatch");
static_assert(offsetof(EnableNPCMonsterAI, ResetStateOnDisable) == 0x39, "EnableNPCMonsterAI.ResetStateOnDisable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
