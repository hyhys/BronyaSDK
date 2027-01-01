#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMONESIDEPASSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76FFA0)
#define RPG_GAMECORE_FIVEDIMONESIDEPASSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76FE90)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimOneSidePassConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19326u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEntityPass = 0x10u;
    static constexpr ::std::size_t kField_OnEntityEnter = 0x18u;
    static constexpr ::std::size_t kField_OnEntityQuit = 0x20u;
    static constexpr ::std::size_t kField_GuestPassEffect = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76FFA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76FE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimOneSidePassConfig_TypeDefinitionIndex = 19326u;
#pragma pack(push, 1)
class FiveDimOneSidePassConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameEvent* OnEntityPass; // 0x10
    ::RPG::GameCore::LittleGameEvent* OnEntityEnter; // 0x18
    ::RPG::GameCore::LittleGameEvent* OnEntityQuit; // 0x20
    ::RPG::GameCore::FiveDimEffectItem* GuestPassEffect; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONESIDEPASSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONESIDEPASSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneSidePassConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimOneSidePassConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONESIDEPASSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneSidePassConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONESIDEPASSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimOneSidePassConfig) == 0x30, "FiveDimOneSidePassConfig size mismatch");
static_assert(offsetof(FiveDimOneSidePassConfig, OnEntityPass) == 0x10, "FiveDimOneSidePassConfig.OnEntityPass offset mismatch");
static_assert(offsetof(FiveDimOneSidePassConfig, OnEntityEnter) == 0x18, "FiveDimOneSidePassConfig.OnEntityEnter offset mismatch");
static_assert(offsetof(FiveDimOneSidePassConfig, OnEntityQuit) == 0x20, "FiveDimOneSidePassConfig.OnEntityQuit offset mismatch");
static_assert(offsetof(FiveDimOneSidePassConfig, GuestPassEffect) == 0x28, "FiveDimOneSidePassConfig.GuestPassEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
