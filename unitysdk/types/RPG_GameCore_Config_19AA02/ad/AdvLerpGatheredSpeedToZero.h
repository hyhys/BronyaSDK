#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45DA80)
#define RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45DA50)
#define RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45DA90)

namespace RPG::GameCore {
namespace offsets {
struct AdvLerpGatheredSpeedToZero_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21984u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SummonUnit = 0x18u;
    static constexpr ::std::size_t kField_LerpTime = 0x20u;
    static constexpr ::std::size_t kField_LerpCurve = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45DA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45DA50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45DA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvLerpGatheredSpeedToZero_TypeDefinitionIndex = 21984u;
#pragma pack(push, 1)
class AdvLerpGatheredSpeedToZero : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SummonUnit; // 0x18
    ::System::Single LerpTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* LerpCurve; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLerpGatheredSpeedToZero**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvLerpGatheredSpeedToZero** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLerpGatheredSpeedToZero**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLerpGatheredSpeedToZero*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvLerpGatheredSpeedToZero* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvLerpGatheredSpeedToZero*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVLERPGATHEREDSPEEDTOZERO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvLerpGatheredSpeedToZero) == 0x30, "AdvLerpGatheredSpeedToZero size mismatch");
static_assert(offsetof(AdvLerpGatheredSpeedToZero, SummonUnit) == 0x18, "AdvLerpGatheredSpeedToZero.SummonUnit offset mismatch");
static_assert(offsetof(AdvLerpGatheredSpeedToZero, LerpTime) == 0x20, "AdvLerpGatheredSpeedToZero.LerpTime offset mismatch");
static_assert(offsetof(AdvLerpGatheredSpeedToZero, LerpCurve) == 0x28, "AdvLerpGatheredSpeedToZero.LerpCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
