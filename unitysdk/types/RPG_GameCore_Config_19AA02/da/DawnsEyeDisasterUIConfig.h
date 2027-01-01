#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DawnsEyeWeatherUIBaseConfig.h"

#define RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C63D0)
#define RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C6380)
#define RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6C63E0)

namespace RPG::GameCore {
namespace offsets {
struct DawnsEyeDisasterUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23869u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Progress = 0x10u;
    static constexpr ::std::size_t kField_ShowWarning = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C63D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C6380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6C63E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DawnsEyeDisasterUIConfig_TypeDefinitionIndex = 23869u;
#pragma pack(push, 1)
class DawnsEyeDisasterUIConfig : public ::RPG::GameCore::DawnsEyeWeatherUIBaseConfig {
public:
    ::RPG::GameCore::DynamicFloat* Progress; // 0x10
    ::RPG::GameCore::DynamicFloat* ShowWarning; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DawnsEyeDisasterUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DawnsEyeDisasterUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DawnsEyeDisasterUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DawnsEyeDisasterUIConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6C63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DawnsEyeDisasterUIConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DawnsEyeDisasterUIConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAWNSEYEDISASTERUICONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DawnsEyeDisasterUIConfig) == 0x20, "DawnsEyeDisasterUIConfig size mismatch");
static_assert(offsetof(DawnsEyeDisasterUIConfig, Progress) == 0x10, "DawnsEyeDisasterUIConfig.Progress offset mismatch");
static_assert(offsetof(DawnsEyeDisasterUIConfig, ShowWarning) == 0x18, "DawnsEyeDisasterUIConfig.ShowWarning offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
