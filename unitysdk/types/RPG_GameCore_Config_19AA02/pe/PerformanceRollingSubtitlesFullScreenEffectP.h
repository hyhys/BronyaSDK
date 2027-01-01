#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESFULLSCREENEFFECTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C6870)
#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESFULLSCREENEFFECTPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9C66B0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRollingSubtitlesFullScreenEffectParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25520u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResidenceTime = 0x10u;
    static constexpr ::std::size_t kField_IntervalTime = 0x14u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x18u;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C6870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9C66B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRollingSubtitlesFullScreenEffectParam_TypeDefinitionIndex = 25520u;
#pragma pack(push, 1)
class PerformanceRollingSubtitlesFullScreenEffectParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ResidenceTime; // 0x10
    ::System::Single IntervalTime; // 0x14
    ::System::Single FadeInDuration; // 0x18
    ::System::Single FadeOutDuration; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESFULLSCREENEFFECTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESFULLSCREENEFFECTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9C66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESFULLSCREENEFFECTPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESFULLSCREENEFFECTPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRollingSubtitlesFullScreenEffectParam) == 0x20, "PerformanceRollingSubtitlesFullScreenEffectParam size mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFullScreenEffectParam, ResidenceTime) == 0x10, "PerformanceRollingSubtitlesFullScreenEffectParam.ResidenceTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFullScreenEffectParam, IntervalTime) == 0x14, "PerformanceRollingSubtitlesFullScreenEffectParam.IntervalTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFullScreenEffectParam, FadeInDuration) == 0x18, "PerformanceRollingSubtitlesFullScreenEffectParam.FadeInDuration offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFullScreenEffectParam, FadeOutDuration) == 0x1C, "PerformanceRollingSubtitlesFullScreenEffectParam.FadeOutDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
