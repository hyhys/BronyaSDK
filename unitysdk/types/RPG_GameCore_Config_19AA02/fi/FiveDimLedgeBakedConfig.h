#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMLEDGEBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F766B20)
#define RPG_GAMECORE_FIVEDIMLEDGEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F766A10)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLedgeBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17437u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LedgeHeight = 0x10u;
    static constexpr ::std::size_t kField_LedgeFlipHeight = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F766B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F766A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLedgeBakedConfig_TypeDefinitionIndex = 17437u;
#pragma pack(push, 1)
class FiveDimLedgeBakedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single LedgeHeight; // 0x10
    ::System::Single LedgeFlipHeight; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F766B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEDGEBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEDGEBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLedgeBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F766A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLedgeBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEDGEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLedgeBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEDGEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLedgeBakedConfig) == 0x18, "FiveDimLedgeBakedConfig size mismatch");
static_assert(offsetof(FiveDimLedgeBakedConfig, LedgeHeight) == 0x10, "FiveDimLedgeBakedConfig.LedgeHeight offset mismatch");
static_assert(offsetof(FiveDimLedgeBakedConfig, LedgeFlipHeight) == 0x14, "FiveDimLedgeBakedConfig.LedgeFlipHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
