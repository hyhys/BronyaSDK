#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEDEA0)
#define RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAEDD30)
#define RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_GET_GAMELANGCODE2PLATFORM_OFFSET UNITYSDK_OFFSET(0x1FAEDEB0)
#define RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_GPFFKKKJEGJ_OFFSET UNITYSDK_OFFSET(0x1FAEDED0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournBuildRefFallbackLangConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18465u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CN = 0x10u;
    static constexpr ::std::size_t kField_Oversea = 0x18u;
    static constexpr ::std::size_t kField_PlatformLangCodeMap = 0x20u;
    static constexpr ::std::size_t kField_m_GameLangCode2Platform = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEDEA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAEDD30u;
    static constexpr ::std::uintptr_t kRva_get_GameLangCode2Platform = 0x1FAEDEB0u;
    static constexpr ::std::uintptr_t kRva_GPFFKKKJEGJ = 0x1FAEDED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefFallbackLangConfig_TypeDefinitionIndex = 18465u;
#pragma pack(push, 1)
class RogueTournBuildRefFallbackLangConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CN; // 0x10
    ::System::String* Oversea; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* PlatformLangCodeMap; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_GameLangCode2Platform; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuildRefFallbackLangConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAEDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournBuildRefFallbackLangConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuildRefFallbackLangConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_GameLangCode2Platform = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameLangCode2Platform { static constexpr ::std::uintptr_t rva = 0x1FAEDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameLangCode2Platform"; using Fn = Fn_get_GameLangCode2Platform; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_GameLangCode2Platform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_GET_GAMELANGCODE2PLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_GET_GAMELANGCODE2PLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFFKKKJEGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPFFKKKJEGJ { static constexpr ::std::uintptr_t rva = 0x1FAEDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFFKKKJEGJ"; using Fn = Fn_GPFFKKKJEGJ; };
    ::System::Void GPFFKKKJEGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_GPFFKKKJEGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFFALLBACKLANGCONFIG_GPFFKKKJEGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefFallbackLangConfig) == 0x30, "RogueTournBuildRefFallbackLangConfig size mismatch");
static_assert(offsetof(RogueTournBuildRefFallbackLangConfig, CN) == 0x10, "RogueTournBuildRefFallbackLangConfig.CN offset mismatch");
static_assert(offsetof(RogueTournBuildRefFallbackLangConfig, Oversea) == 0x18, "RogueTournBuildRefFallbackLangConfig.Oversea offset mismatch");
static_assert(offsetof(RogueTournBuildRefFallbackLangConfig, PlatformLangCodeMap) == 0x20, "RogueTournBuildRefFallbackLangConfig.PlatformLangCodeMap offset mismatch");
static_assert(offsetof(RogueTournBuildRefFallbackLangConfig, m_GameLangCode2Platform) == 0x28, "RogueTournBuildRefFallbackLangConfig.m_GameLangCode2Platform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
