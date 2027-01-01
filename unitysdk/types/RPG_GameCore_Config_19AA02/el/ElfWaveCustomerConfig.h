#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFWAVECUSTOMERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70C990)
#define RPG_GAMECORE_ELFWAVECUSTOMERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70AAB0)

namespace RPG::GameCore {
namespace offsets {
struct ElfWaveCustomerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19256u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrepareTime = 0x10u;
    static constexpr ::std::size_t kField_WaveGapDuration = 0x14u;
    static constexpr ::std::size_t kField_NormalGapDuration = 0x18u;
    static constexpr ::std::size_t kField_ConnectGapDuration = 0x1Cu;
    static constexpr ::std::size_t kField_Waves = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70C990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70AAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfWaveCustomerConfig_TypeDefinitionIndex = 19256u;
#pragma pack(push, 1)
class ElfWaveCustomerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single PrepareTime; // 0x10
    ::System::Single WaveGapDuration; // 0x14
    ::System::Single NormalGapDuration; // 0x18
    ::System::Single ConnectGapDuration; // 0x1C
    ::Il2CppArray<::RPG::GameCore::ElfWaveConfig*>* Waves; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFWAVECUSTOMERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFWAVECUSTOMERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfWaveCustomerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfWaveCustomerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFWAVECUSTOMERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfWaveCustomerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFWAVECUSTOMERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfWaveCustomerConfig) == 0x28, "ElfWaveCustomerConfig size mismatch");
static_assert(offsetof(ElfWaveCustomerConfig, PrepareTime) == 0x10, "ElfWaveCustomerConfig.PrepareTime offset mismatch");
static_assert(offsetof(ElfWaveCustomerConfig, WaveGapDuration) == 0x14, "ElfWaveCustomerConfig.WaveGapDuration offset mismatch");
static_assert(offsetof(ElfWaveCustomerConfig, NormalGapDuration) == 0x18, "ElfWaveCustomerConfig.NormalGapDuration offset mismatch");
static_assert(offsetof(ElfWaveCustomerConfig, ConnectGapDuration) == 0x1C, "ElfWaveCustomerConfig.ConnectGapDuration offset mismatch");
static_assert(offsetof(ElfWaveCustomerConfig, Waves) == 0x20, "ElfWaveCustomerConfig.Waves offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
