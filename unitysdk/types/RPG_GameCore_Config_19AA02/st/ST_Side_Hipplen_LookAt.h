#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenLookAtType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3DAC0)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3DA80)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3DAE0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_Hipplen_LookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22295u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LookAtType = 0x18u;
    static constexpr ::std::size_t kField_AttachPointName = 0x20u;
    static constexpr ::std::size_t kField_Delay = 0x28u;
    static constexpr ::std::size_t kField_TransitionTime = 0x2Cu;
    static constexpr ::std::size_t kField_OverrideConfigs = 0x30u;
    static constexpr ::std::size_t kField_OverrideBodyWeight = 0x34u;
    static constexpr ::std::size_t kField_OverrideHeadWeight = 0x38u;
    static constexpr ::std::size_t kField_OverrideWeightTransitionTime = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3DAC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3DA80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3DAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_Hipplen_LookAt_TypeDefinitionIndex = 22295u;
#pragma pack(push, 1)
class ST_Side_Hipplen_LookAt : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::HipplenLookAtType LookAtType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* AttachPointName; // 0x20
    ::System::Single Delay; // 0x28
    ::System::Single TransitionTime; // 0x2C
    ::System::Boolean OverrideConfigs; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single OverrideBodyWeight; // 0x34
    ::System::Single OverrideHeadWeight; // 0x38
    ::System::Single OverrideWeightTransitionTime; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_LookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_LookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_LookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_LookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_LookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_LookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_LOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_Hipplen_LookAt) == 0x40, "ST_Side_Hipplen_LookAt size mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, LookAtType) == 0x18, "ST_Side_Hipplen_LookAt.LookAtType offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, AttachPointName) == 0x20, "ST_Side_Hipplen_LookAt.AttachPointName offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, Delay) == 0x28, "ST_Side_Hipplen_LookAt.Delay offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, TransitionTime) == 0x2C, "ST_Side_Hipplen_LookAt.TransitionTime offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, OverrideConfigs) == 0x30, "ST_Side_Hipplen_LookAt.OverrideConfigs offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, OverrideBodyWeight) == 0x34, "ST_Side_Hipplen_LookAt.OverrideBodyWeight offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, OverrideHeadWeight) == 0x38, "ST_Side_Hipplen_LookAt.OverrideHeadWeight offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_LookAt, OverrideWeightTransitionTime) == 0x3C, "ST_Side_Hipplen_LookAt.OverrideWeightTransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
