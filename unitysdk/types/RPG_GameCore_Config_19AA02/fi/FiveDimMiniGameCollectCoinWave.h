#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINWAVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F769B30)
#define RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINWAVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F769940)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiniGameCollectCoinWave_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19586u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FireCoinTemplateIndex = 0x10u;
    static constexpr ::std::size_t kField_CoinSpeed = 0x18u;
    static constexpr ::std::size_t kField_WaveEvent = 0x20u;
    static constexpr ::std::size_t kField_BeforeFireWaitTime = 0x28u;
    static constexpr ::std::size_t kField_FinishWaitTime = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F769B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F769940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiniGameCollectCoinWave_TypeDefinitionIndex = 19586u;
#pragma pack(push, 1)
class FiveDimMiniGameCollectCoinWave : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt32>* FireCoinTemplateIndex; // 0x10
    ::System::Single CoinSpeed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* WaveEvent; // 0x20
    ::System::Single BeforeFireWaitTime; // 0x28
    ::System::Single FinishWaitTime; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F769B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINWAVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINWAVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F769940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINWAVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINWAVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiniGameCollectCoinWave) == 0x30, "FiveDimMiniGameCollectCoinWave size mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinWave, FireCoinTemplateIndex) == 0x10, "FiveDimMiniGameCollectCoinWave.FireCoinTemplateIndex offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinWave, CoinSpeed) == 0x18, "FiveDimMiniGameCollectCoinWave.CoinSpeed offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinWave, WaveEvent) == 0x20, "FiveDimMiniGameCollectCoinWave.WaveEvent offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinWave, BeforeFireWaitTime) == 0x28, "FiveDimMiniGameCollectCoinWave.BeforeFireWaitTime offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinWave, FinishWaitTime) == 0x2C, "FiveDimMiniGameCollectCoinWave.FinishWaitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
