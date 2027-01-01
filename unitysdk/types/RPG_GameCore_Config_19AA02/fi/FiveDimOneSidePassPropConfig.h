#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76FFE0)
#define RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76FFB0)
#define RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76FFF0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimOneSidePassPropConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OneSidePass = 0x10u;
    static constexpr ::std::size_t kField_OneSidePassConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76FFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76FFB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76FFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimOneSidePassPropConfig_TypeDefinitionIndex = 19328u;
#pragma pack(push, 1)
class FiveDimOneSidePassPropConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean OneSidePass; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimOneSidePassConfig* OneSidePassConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneSidePassPropConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimOneSidePassPropConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneSidePassPropConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneSidePassPropConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimOneSidePassPropConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneSidePassPropConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONESIDEPASSPROPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimOneSidePassPropConfig) == 0x20, "FiveDimOneSidePassPropConfig size mismatch");
static_assert(offsetof(FiveDimOneSidePassPropConfig, OneSidePass) == 0x10, "FiveDimOneSidePassPropConfig.OneSidePass offset mismatch");
static_assert(offsetof(FiveDimOneSidePassPropConfig, OneSidePassConfig) == 0x18, "FiveDimOneSidePassPropConfig.OneSidePassConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
