#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelBuffType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERADUELBUFFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65ADB0)
#define RPG_GAMECORE_CHIMERADUELBUFFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65AC00)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelBuffConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16532u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffType = 0x10u;
    static constexpr ::std::size_t kField_EffectConfig = 0x18u;
    static constexpr ::std::size_t kField_DurationValueGetter = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_Display = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65ADB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBuffConfig_TypeDefinitionIndex = 16532u;
#pragma pack(push, 1)
class ChimeraDuelBuffConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraDuelBuffType BuffType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ChimeraDuelEffectConfig* EffectConfig; // 0x18
    ::RPG::GameCore::BaseChimeraDuelValueGetter* DurationValueGetter; // 0x20
    ::System::String* UniqueName; // 0x28
    ::RPG::GameCore::ChimeraDuelBuffDisplayConfig* Display; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBUFFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBUFFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBuffConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelBuffConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELBUFFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelBuffConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELBUFFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBuffConfig) == 0x38, "ChimeraDuelBuffConfig size mismatch");
static_assert(offsetof(ChimeraDuelBuffConfig, BuffType) == 0x10, "ChimeraDuelBuffConfig.BuffType offset mismatch");
static_assert(offsetof(ChimeraDuelBuffConfig, EffectConfig) == 0x18, "ChimeraDuelBuffConfig.EffectConfig offset mismatch");
static_assert(offsetof(ChimeraDuelBuffConfig, DurationValueGetter) == 0x20, "ChimeraDuelBuffConfig.DurationValueGetter offset mismatch");
static_assert(offsetof(ChimeraDuelBuffConfig, UniqueName) == 0x28, "ChimeraDuelBuffConfig.UniqueName offset mismatch");
static_assert(offsetof(ChimeraDuelBuffConfig, Display) == 0x30, "ChimeraDuelBuffConfig.Display offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
