#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillConditionMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_RTSELECTSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3BD30)
#define RPG_GAMECORE_ST_RTSELECTSKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3BCF0)
#define RPG_GAMECORE_ST_RTSELECTSKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3BD40)

namespace RPG::GameCore {
namespace offsets {
struct ST_RtSelectSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CheckMask = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3BD30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3BCF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_RtSelectSkill_TypeDefinitionIndex = 25183u;
#pragma pack(push, 1)
class ST_RtSelectSkill : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::RtSkillConditionMask CheckMask; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTSELECTSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTSELECTSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_RtSelectSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTSELECTSKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTSELECTSKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_RtSelectSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTSELECTSKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTSELECTSKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_RtSelectSkill) == 0x20, "ST_RtSelectSkill size mismatch");
static_assert(offsetof(ST_RtSelectSkill, CheckMask) == 0x18, "ST_RtSelectSkill.CheckMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
