#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingGraphicsQuality.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingPlatform.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502490)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F502300)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingPrefabVariantConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17370u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Platform = 0x10u;
    static constexpr ::std::size_t kField_MinQuality = 0x14u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F502490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F502300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingPrefabVariantConfig_TypeDefinitionIndex = 17370u;
#pragma pack(push, 1)
class BangbooVsChenlingPrefabVariantConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingPlatform Platform; // 0x10
    ::RPG::GameCore::BangbooVsChenlingGraphicsQuality MinQuality; // 0x14
    ::System::String* PrefabPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F502490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F502300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPREFABVARIANTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingPrefabVariantConfig) == 0x20, "BangbooVsChenlingPrefabVariantConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingPrefabVariantConfig, Platform) == 0x10, "BangbooVsChenlingPrefabVariantConfig.Platform offset mismatch");
static_assert(offsetof(BangbooVsChenlingPrefabVariantConfig, MinQuality) == 0x14, "BangbooVsChenlingPrefabVariantConfig.MinQuality offset mismatch");
static_assert(offsetof(BangbooVsChenlingPrefabVariantConfig, PrefabPath) == 0x18, "BangbooVsChenlingPrefabVariantConfig.PrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
