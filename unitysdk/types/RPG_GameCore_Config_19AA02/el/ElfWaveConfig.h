#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFWAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70C980)
#define RPG_GAMECORE_ELFWAVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70C770)

namespace RPG::GameCore {
namespace offsets {
struct ElfWaveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19257u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_MultipleRatio = 0x14u;
    static constexpr ::std::size_t kField_AddRatio = 0x18u;
    static constexpr ::std::size_t kField_NextWaveGapDuration = 0x1Cu;
    static constexpr ::std::size_t kField_NextWaveTip = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70C980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70C770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfWaveConfig_TypeDefinitionIndex = 19257u;
#pragma pack(push, 1)
class ElfWaveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Duration; // 0x10
    ::System::Single MultipleRatio; // 0x14
    ::System::Single AddRatio; // 0x18
    ::System::Single NextWaveGapDuration; // 0x1C
    ::System::String* NextWaveTip; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFWAVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFWAVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfWaveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfWaveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFWAVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfWaveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFWAVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfWaveConfig) == 0x28, "ElfWaveConfig size mismatch");
static_assert(offsetof(ElfWaveConfig, Duration) == 0x10, "ElfWaveConfig.Duration offset mismatch");
static_assert(offsetof(ElfWaveConfig, MultipleRatio) == 0x14, "ElfWaveConfig.MultipleRatio offset mismatch");
static_assert(offsetof(ElfWaveConfig, AddRatio) == 0x18, "ElfWaveConfig.AddRatio offset mismatch");
static_assert(offsetof(ElfWaveConfig, NextWaveGapDuration) == 0x1C, "ElfWaveConfig.NextWaveGapDuration offset mismatch");
static_assert(offsetof(ElfWaveConfig, NextWaveTip) == 0x20, "ElfWaveConfig.NextWaveTip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
