#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MARBLEAVERAGESAMPLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FC2A0)
#define RPG_GAMECORE_MARBLEAVERAGESAMPLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FC130)

namespace RPG::GameCore {
namespace offsets {
struct MarbleAverageSampleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17694u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_SampleCount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FC2A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FC130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleAverageSampleConfig_TypeDefinitionIndex = 17694u;
#pragma pack(push, 1)
class MarbleAverageSampleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 SampleCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEAVERAGESAMPLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEAVERAGESAMPLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAverageSampleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleAverageSampleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEAVERAGESAMPLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAverageSampleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEAVERAGESAMPLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleAverageSampleConfig) == 0x18, "MarbleAverageSampleConfig size mismatch");
static_assert(offsetof(MarbleAverageSampleConfig, Enable) == 0x10, "MarbleAverageSampleConfig.Enable offset mismatch");
static_assert(offsetof(MarbleAverageSampleConfig, SampleCount) == 0x14, "MarbleAverageSampleConfig.SampleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
