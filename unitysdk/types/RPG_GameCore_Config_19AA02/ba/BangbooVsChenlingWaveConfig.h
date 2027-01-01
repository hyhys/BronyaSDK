#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F507770)
#define RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F507580)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingWaveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17362u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delay = 0x10u;
    static constexpr ::std::size_t kField_IsHugeWave = 0x14u;
    static constexpr ::std::size_t kField_BossEnemyID = 0x18u;
    static constexpr ::std::size_t kField_Routines = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F507770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F507580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingWaveConfig_TypeDefinitionIndex = 17362u;
#pragma pack(push, 1)
class BangbooVsChenlingWaveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Delay; // 0x10
    ::System::Boolean IsHugeWave; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 BossEnemyID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BangbooVsChenlingRoutineSequenceConfig* Routines; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F507770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWaveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F507580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingWaveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingWaveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGWAVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingWaveConfig) == 0x28, "BangbooVsChenlingWaveConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingWaveConfig, Delay) == 0x10, "BangbooVsChenlingWaveConfig.Delay offset mismatch");
static_assert(offsetof(BangbooVsChenlingWaveConfig, IsHugeWave) == 0x14, "BangbooVsChenlingWaveConfig.IsHugeWave offset mismatch");
static_assert(offsetof(BangbooVsChenlingWaveConfig, BossEnemyID) == 0x18, "BangbooVsChenlingWaveConfig.BossEnemyID offset mismatch");
static_assert(offsetof(BangbooVsChenlingWaveConfig, Routines) == 0x20, "BangbooVsChenlingWaveConfig.Routines offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
