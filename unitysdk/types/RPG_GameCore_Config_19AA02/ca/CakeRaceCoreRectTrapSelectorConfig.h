#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBaseTargetSelectorConfig.h"

#define RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60CE20)
#define RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60F210)
#define RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60CE30)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCoreRectTrapSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19172u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrontRange = 0x10u;
    static constexpr ::std::size_t kField_BehindRange = 0x14u;
    static constexpr ::std::size_t kField_LateralRange = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60CE20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60F210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60CE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCoreRectTrapSelectorConfig_TypeDefinitionIndex = 19172u;
#pragma pack(push, 1)
class CakeRaceCoreRectTrapSelectorConfig : public ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig {
public:
    ::System::Int32 FrontRange; // 0x10
    ::System::Int32 BehindRange; // 0x14
    ::System::Int32 LateralRange; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECORERECTTRAPSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCoreRectTrapSelectorConfig) == 0x20, "CakeRaceCoreRectTrapSelectorConfig size mismatch");
static_assert(offsetof(CakeRaceCoreRectTrapSelectorConfig, FrontRange) == 0x10, "CakeRaceCoreRectTrapSelectorConfig.FrontRange offset mismatch");
static_assert(offsetof(CakeRaceCoreRectTrapSelectorConfig, BehindRange) == 0x14, "CakeRaceCoreRectTrapSelectorConfig.BehindRange offset mismatch");
static_assert(offsetof(CakeRaceCoreRectTrapSelectorConfig, LateralRange) == 0x18, "CakeRaceCoreRectTrapSelectorConfig.LateralRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
