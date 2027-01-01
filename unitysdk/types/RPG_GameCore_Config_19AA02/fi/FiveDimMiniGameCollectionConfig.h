#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F769B40)
#define RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F760DD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiniGameCollectionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinDelayDestroyTimeOutEvent = 0x10u;
    static constexpr ::std::size_t kField_MiniGameScoreMultiplierAddInterval = 0x18u;
    static constexpr ::std::size_t kField_MiniGameScoreMultiplierAddValue = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F769B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F760DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiniGameCollectionConfig_TypeDefinitionIndex = 17449u;
#pragma pack(push, 1)
class FiveDimMiniGameCollectionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CoinDelayDestroyTimeOutEvent; // 0x10
    ::System::Single MiniGameScoreMultiplierAddInterval; // 0x18
    ::System::Single MiniGameScoreMultiplierAddValue; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F769B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCollectionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F760DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiniGameCollectionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCollectionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiniGameCollectionConfig) == 0x20, "FiveDimMiniGameCollectionConfig size mismatch");
static_assert(offsetof(FiveDimMiniGameCollectionConfig, CoinDelayDestroyTimeOutEvent) == 0x10, "FiveDimMiniGameCollectionConfig.CoinDelayDestroyTimeOutEvent offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectionConfig, MiniGameScoreMultiplierAddInterval) == 0x18, "FiveDimMiniGameCollectionConfig.MiniGameScoreMultiplierAddInterval offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectionConfig, MiniGameScoreMultiplierAddValue) == 0x1C, "FiveDimMiniGameCollectionConfig.MiniGameScoreMultiplierAddValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
