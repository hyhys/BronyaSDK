#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeviceSettingConfigItemBase.h"

#define RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9727D0)
#define RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9727A0)
#define RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9727E0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterAssetPreloadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17072u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreloadEffectPaths = 0x18u;
    static constexpr ::std::size_t kField_PreloadOptionalEffectPaths = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9727D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9727A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9727E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterAssetPreloadConfig_TypeDefinitionIndex = 17072u;
#pragma pack(push, 1)
class MonsterAssetPreloadConfig : public ::RPG::GameCore::DeviceSettingConfigItemBase {
public:
    ::System::Boolean PreloadEffectPaths; // 0x18
    ::System::Boolean PreloadOptionalEffectPaths; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9727D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterAssetPreloadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9727A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterAssetPreloadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterAssetPreloadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterAssetPreloadConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterAssetPreloadConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterAssetPreloadConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERASSETPRELOADCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterAssetPreloadConfig) == 0x20, "MonsterAssetPreloadConfig size mismatch");
static_assert(offsetof(MonsterAssetPreloadConfig, PreloadEffectPaths) == 0x18, "MonsterAssetPreloadConfig.PreloadEffectPaths offset mismatch");
static_assert(offsetof(MonsterAssetPreloadConfig, PreloadOptionalEffectPaths) == 0x19, "MonsterAssetPreloadConfig.PreloadOptionalEffectPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
