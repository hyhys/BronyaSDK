#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FATEMASTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73C6A0)
#define RPG_GAMECORE_FATEMASTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73C5F0)

namespace RPG::GameCore {
namespace offsets {
struct FateMasterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextDynamicParamConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73C6A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73C5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateMasterConfig_TypeDefinitionIndex = 17401u;
#pragma pack(push, 1)
class FateMasterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FateTextDynamicParamConfig* TextDynamicParamConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATEMASTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATEMASTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateMasterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateMasterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATEMASTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateMasterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATEMASTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateMasterConfig) == 0x18, "FateMasterConfig size mismatch");
static_assert(offsetof(FateMasterConfig, TextDynamicParamConfig) == 0x10, "FateMasterConfig.TextDynamicParamConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
