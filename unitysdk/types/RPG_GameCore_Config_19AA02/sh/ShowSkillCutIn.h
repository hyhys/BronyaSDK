#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CutInSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWSKILLCUTIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3E2C0)
#define RPG_GAMECORE_SHOWSKILLCUTIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3E290)
#define RPG_GAMECORE_SHOWSKILLCUTIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3E2D0)

namespace RPG::GameCore {
namespace offsets {
struct ShowSkillCutIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24027u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_ParamID = 0x30u;
    static constexpr ::std::size_t kField_ParamID2 = 0x34u;
    static constexpr ::std::size_t kField_ParamStr = 0x38u;
    static constexpr ::std::size_t kField_ParamFloat = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3E2C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3E290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowSkillCutIn_TypeDefinitionIndex = 24027u;
#pragma pack(push, 1)
class ShowSkillCutIn : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::CutInSourceType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* SkillTriggerKey; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::UInt32 ParamID; // 0x30
    ::System::UInt32 ParamID2; // 0x34
    ::System::String* ParamStr; // 0x38
    ::System::Single ParamFloat; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSKILLCUTIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSKILLCUTIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillCutIn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSkillCutIn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSKILLCUTIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillCutIn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSKILLCUTIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillCutIn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSkillCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSKILLCUTIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSKILLCUTIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowSkillCutIn) == 0x48, "ShowSkillCutIn size mismatch");
static_assert(offsetof(ShowSkillCutIn, Type) == 0x18, "ShowSkillCutIn.Type offset mismatch");
static_assert(offsetof(ShowSkillCutIn, SkillTriggerKey) == 0x20, "ShowSkillCutIn.SkillTriggerKey offset mismatch");
static_assert(offsetof(ShowSkillCutIn, TargetType) == 0x28, "ShowSkillCutIn.TargetType offset mismatch");
static_assert(offsetof(ShowSkillCutIn, ParamID) == 0x30, "ShowSkillCutIn.ParamID offset mismatch");
static_assert(offsetof(ShowSkillCutIn, ParamID2) == 0x34, "ShowSkillCutIn.ParamID2 offset mismatch");
static_assert(offsetof(ShowSkillCutIn, ParamStr) == 0x38, "ShowSkillCutIn.ParamStr offset mismatch");
static_assert(offsetof(ShowSkillCutIn, ParamFloat) == 0x40, "ShowSkillCutIn.ParamFloat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
