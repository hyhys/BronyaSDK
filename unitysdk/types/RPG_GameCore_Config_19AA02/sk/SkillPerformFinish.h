#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SKILLPERFORMFINISH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC494E0)
#define RPG_GAMECORE_SKILLPERFORMFINISH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC494B0)
#define RPG_GAMECORE_SKILLPERFORMFINISH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC494F0)

namespace RPG::GameCore {
namespace offsets {
struct SkillPerformFinish_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkipAttackSettlement = 0x18u;
    static constexpr ::std::size_t kField_ProcessAttackEnd = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC494E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC494B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC494F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillPerformFinish_TypeDefinitionIndex = 23693u;
#pragma pack(push, 1)
class SkillPerformFinish : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean SkipAttackSettlement; // 0x18
    ::System::Boolean ProcessAttackEnd; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC494E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLPERFORMFINISH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLPERFORMFINISH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillPerformFinish**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillPerformFinish** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLPERFORMFINISH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillPerformFinish**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLPERFORMFINISH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillPerformFinish*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC494F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillPerformFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLPERFORMFINISH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillPerformFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLPERFORMFINISH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillPerformFinish) == 0x20, "SkillPerformFinish size mismatch");
static_assert(offsetof(SkillPerformFinish, SkipAttackSettlement) == 0x18, "SkillPerformFinish.SkipAttackSettlement offset mismatch");
static_assert(offsetof(SkillPerformFinish, ProcessAttackEnd) == 0x19, "SkillPerformFinish.ProcessAttackEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
