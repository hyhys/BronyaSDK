#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MINIGAMECOLLECTCOIN_CURVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9453A0)
#define RPG_GAMECORE_MINIGAMECOLLECTCOIN_CURVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F945050)

namespace RPG::GameCore {
namespace offsets {
struct MiniGameCollectCoin_CurveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19583u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurveID = 0x10u;
    static constexpr ::std::size_t kField_CoinPresetName = 0x18u;
    static constexpr ::std::size_t kField_CoinTriggerName = 0x20u;
    static constexpr ::std::size_t kField_CoinMoveEndDestroyDelay = 0x28u;
    static constexpr ::std::size_t kField_SlotID = 0x2Cu;
    static constexpr ::std::size_t kField_MoveUpwardTime = 0x30u;
    static constexpr ::std::size_t kField_BakedInitVerticalSpeed = 0x34u;
    static constexpr ::std::size_t kField_BakedInitHorizontalSpeed = 0x38u;
    static constexpr ::std::size_t kField_BakedGravity = 0x3Cu;
    static constexpr ::std::size_t kField_BakedMoveTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9453A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F945050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniGameCollectCoin_CurveConfig_TypeDefinitionIndex = 19583u;
#pragma pack(push, 1)
class MiniGameCollectCoin_CurveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CurveID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* CoinPresetName; // 0x18
    ::System::String* CoinTriggerName; // 0x20
    ::System::Single CoinMoveEndDestroyDelay; // 0x28
    ::System::UInt32 SlotID; // 0x2C
    ::System::Single MoveUpwardTime; // 0x30
    ::System::Single BakedInitVerticalSpeed; // 0x34
    ::System::Single BakedInitHorizontalSpeed; // 0x38
    ::System::Single BakedGravity; // 0x3C
    ::System::Single BakedMoveTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9453A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMECOLLECTCOIN_CURVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMECOLLECTCOIN_CURVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameCollectCoin_CurveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F945050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameCollectCoin_CurveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMECOLLECTCOIN_CURVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameCollectCoin_CurveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMECOLLECTCOIN_CURVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniGameCollectCoin_CurveConfig) == 0x48, "MiniGameCollectCoin_CurveConfig size mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, CurveID) == 0x10, "MiniGameCollectCoin_CurveConfig.CurveID offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, CoinPresetName) == 0x18, "MiniGameCollectCoin_CurveConfig.CoinPresetName offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, CoinTriggerName) == 0x20, "MiniGameCollectCoin_CurveConfig.CoinTriggerName offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, CoinMoveEndDestroyDelay) == 0x28, "MiniGameCollectCoin_CurveConfig.CoinMoveEndDestroyDelay offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, SlotID) == 0x2C, "MiniGameCollectCoin_CurveConfig.SlotID offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, MoveUpwardTime) == 0x30, "MiniGameCollectCoin_CurveConfig.MoveUpwardTime offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, BakedInitVerticalSpeed) == 0x34, "MiniGameCollectCoin_CurveConfig.BakedInitVerticalSpeed offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, BakedInitHorizontalSpeed) == 0x38, "MiniGameCollectCoin_CurveConfig.BakedInitHorizontalSpeed offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, BakedGravity) == 0x3C, "MiniGameCollectCoin_CurveConfig.BakedGravity offset mismatch");
static_assert(offsetof(MiniGameCollectCoin_CurveConfig, BakedMoveTime) == 0x40, "MiniGameCollectCoin_CurveConfig.BakedMoveTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
