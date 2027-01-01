#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StimulusPositionType.h"

#define RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3D0C0)
#define RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3D090)
#define RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3D0D0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_FireStimulus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21124u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StimulusName = 0x18u;
    static constexpr ::std::size_t kField_InstigatorType = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_PositionType = 0x30u;
    static constexpr ::std::size_t kField_OverrideRange = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3D0C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3D090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3D0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_FireStimulus_TypeDefinitionIndex = 21124u;
#pragma pack(push, 1)
class ST_Side_FireStimulus : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* StimulusName; // 0x18
    ::RPG::GameCore::TargetEvaluator* InstigatorType; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::StimulusPositionType PositionType; // 0x30
    ::System::Single OverrideRange; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_FireStimulus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_FireStimulus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_FireStimulus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_FireStimulus*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_FireStimulus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_FireStimulus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_FIRESTIMULUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_FireStimulus) == 0x38, "ST_Side_FireStimulus size mismatch");
static_assert(offsetof(ST_Side_FireStimulus, StimulusName) == 0x18, "ST_Side_FireStimulus.StimulusName offset mismatch");
static_assert(offsetof(ST_Side_FireStimulus, InstigatorType) == 0x20, "ST_Side_FireStimulus.InstigatorType offset mismatch");
static_assert(offsetof(ST_Side_FireStimulus, TargetType) == 0x28, "ST_Side_FireStimulus.TargetType offset mismatch");
static_assert(offsetof(ST_Side_FireStimulus, PositionType) == 0x30, "ST_Side_FireStimulus.PositionType offset mismatch");
static_assert(offsetof(ST_Side_FireStimulus, OverrideRange) == 0x34, "ST_Side_FireStimulus.OverrideRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
