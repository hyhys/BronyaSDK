#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMENTITYSHAKECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75C240)
#define RPG_GAMECORE_FIVEDIMENTITYSHAKECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F759980)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEntityShakeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_Amplitude = 0x14u;
    static constexpr ::std::size_t kField_Frequency = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75C240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F759980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEntityShakeConfig_TypeDefinitionIndex = 19530u;
#pragma pack(push, 1)
class FiveDimEntityShakeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Duration; // 0x10
    ::System::Single Amplitude; // 0x14
    ::System::Single Frequency; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTITYSHAKECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTITYSHAKECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntityShakeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F759980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEntityShakeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTITYSHAKECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntityShakeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTITYSHAKECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEntityShakeConfig) == 0x20, "FiveDimEntityShakeConfig size mismatch");
static_assert(offsetof(FiveDimEntityShakeConfig, Duration) == 0x10, "FiveDimEntityShakeConfig.Duration offset mismatch");
static_assert(offsetof(FiveDimEntityShakeConfig, Amplitude) == 0x14, "FiveDimEntityShakeConfig.Amplitude offset mismatch");
static_assert(offsetof(FiveDimEntityShakeConfig, Frequency) == 0x18, "FiveDimEntityShakeConfig.Frequency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
