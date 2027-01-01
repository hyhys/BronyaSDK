#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_ParamType.h"

#define RPG_GAMECORE_ST_MAIN_DOSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB35170)
#define RPG_GAMECORE_ST_MAIN_DOSKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB35140)
#define RPG_GAMECORE_ST_MAIN_DOSKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB35180)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_DoSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21077u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_CDType = 0x20u;
    static constexpr ::std::size_t kField_CD = 0x24u;
    static constexpr ::std::size_t kField_CDVariableName = 0x28u;
    static constexpr ::std::size_t kField_SkillPointPos = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB35170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB35140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB35180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_DoSkill_TypeDefinitionIndex = 21077u;
#pragma pack(push, 1)
class ST_Main_DoSkill : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* Name; // 0x18
    ::RPG::GameCore::ST_ParamType CDType; // 0x20
    ::System::Single CD; // 0x24
    ::System::String* CDVariableName; // 0x28
    ::RPG::GameCore::PointQueryConfig* SkillPointPos; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB35170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_DOSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_DOSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_DoSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB35140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_DoSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_DOSKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_DoSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_DOSKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_DoSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB35180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_DoSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_DOSKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_DoSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_DOSKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_DoSkill) == 0x38, "ST_Main_DoSkill size mismatch");
static_assert(offsetof(ST_Main_DoSkill, Name) == 0x18, "ST_Main_DoSkill.Name offset mismatch");
static_assert(offsetof(ST_Main_DoSkill, CDType) == 0x20, "ST_Main_DoSkill.CDType offset mismatch");
static_assert(offsetof(ST_Main_DoSkill, CD) == 0x24, "ST_Main_DoSkill.CD offset mismatch");
static_assert(offsetof(ST_Main_DoSkill, CDVariableName) == 0x28, "ST_Main_DoSkill.CDVariableName offset mismatch");
static_assert(offsetof(ST_Main_DoSkill, SkillPointPos) == 0x30, "ST_Main_DoSkill.SkillPointPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
