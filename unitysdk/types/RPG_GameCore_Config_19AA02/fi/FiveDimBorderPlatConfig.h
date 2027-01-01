#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F752B90)
#define RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F752B60)
#define RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F752BA0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBorderPlatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsBorderPlat = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_EffectActiveDistance = 0x20u;
    static constexpr ::std::size_t kField_EffectFullDistance = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F752B90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F752B60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F752BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBorderPlatConfig_TypeDefinitionIndex = 19373u;
#pragma pack(push, 1)
class FiveDimBorderPlatConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsBorderPlat; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* EffectPath; // 0x18
    ::System::Single EffectActiveDistance; // 0x20
    ::System::Single EffectFullDistance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F752B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBorderPlatConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F752B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBorderPlatConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBorderPlatConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBorderPlatConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F752BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBorderPlatConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBorderPlatConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBORDERPLATCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBorderPlatConfig) == 0x28, "FiveDimBorderPlatConfig size mismatch");
static_assert(offsetof(FiveDimBorderPlatConfig, IsBorderPlat) == 0x10, "FiveDimBorderPlatConfig.IsBorderPlat offset mismatch");
static_assert(offsetof(FiveDimBorderPlatConfig, EffectPath) == 0x18, "FiveDimBorderPlatConfig.EffectPath offset mismatch");
static_assert(offsetof(FiveDimBorderPlatConfig, EffectActiveDistance) == 0x20, "FiveDimBorderPlatConfig.EffectActiveDistance offset mismatch");
static_assert(offsetof(FiveDimBorderPlatConfig, EffectFullDistance) == 0x24, "FiveDimBorderPlatConfig.EffectFullDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
