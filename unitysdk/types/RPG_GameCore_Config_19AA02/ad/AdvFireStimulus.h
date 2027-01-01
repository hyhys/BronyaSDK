#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StimulusPositionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StimulusTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVFIRESTIMULUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F449130)
#define RPG_GAMECORE_ADVFIRESTIMULUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F449100)
#define RPG_GAMECORE_ADVFIRESTIMULUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F449140)

namespace RPG::GameCore {
namespace offsets {
struct AdvFireStimulus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21541u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StimulusName = 0x18u;
    static constexpr ::std::size_t kField_InstigatorType = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_AssignTarget = 0x30u;
    static constexpr ::std::size_t kField_PositionType = 0x34u;
    static constexpr ::std::size_t kField_OverrideRange = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F449130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F449100u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F449140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvFireStimulus_TypeDefinitionIndex = 21541u;
#pragma pack(push, 1)
class AdvFireStimulus : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* StimulusName; // 0x18
    ::RPG::GameCore::TargetEvaluator* InstigatorType; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::StimulusTargetType AssignTarget; // 0x30
    ::RPG::GameCore::StimulusPositionType PositionType; // 0x34
    ::System::Single OverrideRange; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F449130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFIRESTIMULUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFIRESTIMULUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFireStimulus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F449100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvFireStimulus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFIRESTIMULUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFireStimulus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFIRESTIMULUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFireStimulus*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F449140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvFireStimulus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFIRESTIMULUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFireStimulus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFIRESTIMULUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvFireStimulus) == 0x40, "AdvFireStimulus size mismatch");
static_assert(offsetof(AdvFireStimulus, StimulusName) == 0x18, "AdvFireStimulus.StimulusName offset mismatch");
static_assert(offsetof(AdvFireStimulus, InstigatorType) == 0x20, "AdvFireStimulus.InstigatorType offset mismatch");
static_assert(offsetof(AdvFireStimulus, TargetType) == 0x28, "AdvFireStimulus.TargetType offset mismatch");
static_assert(offsetof(AdvFireStimulus, AssignTarget) == 0x30, "AdvFireStimulus.AssignTarget offset mismatch");
static_assert(offsetof(AdvFireStimulus, PositionType) == 0x34, "AdvFireStimulus.PositionType offset mismatch");
static_assert(offsetof(AdvFireStimulus, OverrideRange) == 0x38, "AdvFireStimulus.OverrideRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
