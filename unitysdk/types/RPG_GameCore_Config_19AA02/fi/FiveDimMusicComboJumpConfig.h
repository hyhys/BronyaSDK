#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMUSICCOMBOJUMPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76E890)
#define RPG_GAMECORE_FIVEDIMMUSICCOMBOJUMPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76E6D0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicComboJumpConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19610u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPM = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x14u;
    static constexpr ::std::size_t kField_Tolerance = 0x18u;
    static constexpr ::std::size_t kField_OnComboEvent = 0x20u;
    static constexpr ::std::size_t kField_OnMissEvent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76E890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76E6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMusicComboJumpConfig_TypeDefinitionIndex = 19610u;
#pragma pack(push, 1)
class FiveDimMusicComboJumpConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single BPM; // 0x10
    ::System::Single Offset; // 0x14
    ::System::Single Tolerance; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::LittleGameEvent* OnComboEvent; // 0x20
    ::RPG::GameCore::LittleGameEvent* OnMissEvent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICCOMBOJUMPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICCOMBOJUMPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicComboJumpConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicComboJumpConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICCOMBOJUMPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicComboJumpConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICCOMBOJUMPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMusicComboJumpConfig) == 0x30, "FiveDimMusicComboJumpConfig size mismatch");
static_assert(offsetof(FiveDimMusicComboJumpConfig, BPM) == 0x10, "FiveDimMusicComboJumpConfig.BPM offset mismatch");
static_assert(offsetof(FiveDimMusicComboJumpConfig, Offset) == 0x14, "FiveDimMusicComboJumpConfig.Offset offset mismatch");
static_assert(offsetof(FiveDimMusicComboJumpConfig, Tolerance) == 0x18, "FiveDimMusicComboJumpConfig.Tolerance offset mismatch");
static_assert(offsetof(FiveDimMusicComboJumpConfig, OnComboEvent) == 0x20, "FiveDimMusicComboJumpConfig.OnComboEvent offset mismatch");
static_assert(offsetof(FiveDimMusicComboJumpConfig, OnMissEvent) == 0x28, "FiveDimMusicComboJumpConfig.OnMissEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
