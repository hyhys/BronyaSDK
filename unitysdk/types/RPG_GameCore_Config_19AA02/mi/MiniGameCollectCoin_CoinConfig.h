#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MINIGAMECOLLECTCOIN_COINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F945040)
#define RPG_GAMECORE_MINIGAMECOLLECTCOIN_COINCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F944F10)

namespace RPG::GameCore {
namespace offsets {
struct MiniGameCollectCoin_CoinConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19584u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinPresetName = 0x10u;
    static constexpr ::std::size_t kField_CoinTriggerName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F945040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F944F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniGameCollectCoin_CoinConfig_TypeDefinitionIndex = 19584u;
#pragma pack(push, 1)
class MiniGameCollectCoin_CoinConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CoinPresetName; // 0x10
    ::System::String* CoinTriggerName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F945040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMECOLLECTCOIN_COINCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMECOLLECTCOIN_COINCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameCollectCoin_CoinConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F944F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameCollectCoin_CoinConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMECOLLECTCOIN_COINCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameCollectCoin_CoinConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMECOLLECTCOIN_COINCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniGameCollectCoin_CoinConfig) == 0x20, "MiniGameCollectCoin_CoinConfig size mismatch");
static_assert(offsetof(MiniGameCollectCoin_CoinConfig, CoinPresetName) == 0x10, "MiniGameCollectCoin_CoinConfig.CoinPresetName offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CoinConfig, CoinTriggerName) == 0x18, "MiniGameCollectCoin_CoinConfig.CoinTriggerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
