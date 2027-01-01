#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGBANDAGEPRESENTATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7F80)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANDAGEPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F7DF0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingBandagePresentationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17269u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stage1HealthRatio = 0x10u;
    static constexpr ::std::size_t kField_Stage2HealthRatio = 0x14u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F7F80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F7DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingBandagePresentationConfig_TypeDefinitionIndex = 17269u;
#pragma pack(push, 1)
class BangbooVsChenlingBandagePresentationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Stage1HealthRatio; // 0x10
    ::System::Single Stage2HealthRatio; // 0x14
    ::System::Single FadeInDuration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANDAGEPRESENTATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANDAGEPRESENTATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBandagePresentationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBandagePresentationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANDAGEPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBandagePresentationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANDAGEPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingBandagePresentationConfig) == 0x20, "BangbooVsChenlingBandagePresentationConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingBandagePresentationConfig, Stage1HealthRatio) == 0x10, "BangbooVsChenlingBandagePresentationConfig.Stage1HealthRatio offset mismatch");
static_assert(offsetof(BangbooVsChenlingBandagePresentationConfig, Stage2HealthRatio) == 0x14, "BangbooVsChenlingBandagePresentationConfig.Stage2HealthRatio offset mismatch");
static_assert(offsetof(BangbooVsChenlingBandagePresentationConfig, FadeInDuration) == 0x18, "BangbooVsChenlingBandagePresentationConfig.FadeInDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
