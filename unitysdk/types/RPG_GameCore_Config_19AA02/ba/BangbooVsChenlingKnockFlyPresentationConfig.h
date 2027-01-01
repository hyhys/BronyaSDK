#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FE650)
#define RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F9BC0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingKnockFlyPresentationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17267u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_DistanceMin = 0x14u;
    static constexpr ::std::size_t kField_DistanceMax = 0x18u;
    static constexpr ::std::size_t kField_HeightMin = 0x1Cu;
    static constexpr ::std::size_t kField_HeightMax = 0x20u;
    static constexpr ::std::size_t kField_SpinTurnsMin = 0x24u;
    static constexpr ::std::size_t kField_SpinTurnsMax = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FE650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F9BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingKnockFlyPresentationConfig_TypeDefinitionIndex = 17267u;
#pragma pack(push, 1)
class BangbooVsChenlingKnockFlyPresentationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Duration; // 0x10
    ::System::Single DistanceMin; // 0x14
    ::System::Single DistanceMax; // 0x18
    ::System::Single HeightMin; // 0x1C
    ::System::Single HeightMax; // 0x20
    ::System::UInt32 SpinTurnsMin; // 0x24
    ::System::UInt32 SpinTurnsMax; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGKNOCKFLYPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingKnockFlyPresentationConfig) == 0x30, "BangbooVsChenlingKnockFlyPresentationConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, Duration) == 0x10, "BangbooVsChenlingKnockFlyPresentationConfig.Duration offset mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, DistanceMin) == 0x14, "BangbooVsChenlingKnockFlyPresentationConfig.DistanceMin offset mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, DistanceMax) == 0x18, "BangbooVsChenlingKnockFlyPresentationConfig.DistanceMax offset mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, HeightMin) == 0x1C, "BangbooVsChenlingKnockFlyPresentationConfig.HeightMin offset mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, HeightMax) == 0x20, "BangbooVsChenlingKnockFlyPresentationConfig.HeightMax offset mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, SpinTurnsMin) == 0x24, "BangbooVsChenlingKnockFlyPresentationConfig.SpinTurnsMin offset mismatch");
static_assert(offsetof(BangbooVsChenlingKnockFlyPresentationConfig, SpinTurnsMax) == 0x28, "BangbooVsChenlingKnockFlyPresentationConfig.SpinTurnsMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
