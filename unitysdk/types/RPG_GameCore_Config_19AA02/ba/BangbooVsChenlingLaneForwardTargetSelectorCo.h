#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingLaneForwardDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingRangeCheckMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTagTargetSelectorConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FEC20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FEBD0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FEC30)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLaneForwardTargetSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17241u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x18u;
    static constexpr ::std::size_t kField_Direction = 0x20u;
    static constexpr ::std::size_t kField_RangeCheckMode = 0x24u;
    static constexpr ::std::size_t kField_RequirePlaceableZone = 0x28u;
    static constexpr ::std::size_t kField_PreferExcludeTag = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FEC20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FEBD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FEC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingLaneForwardTargetSelectorConfig_TypeDefinitionIndex = 17241u;
#pragma pack(push, 1)
class BangbooVsChenlingLaneForwardTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Range; // 0x18
    ::RPG::GameCore::BangbooVsChenlingLaneForwardDirection Direction; // 0x20
    ::RPG::GameCore::BangbooVsChenlingRangeCheckMode RangeCheckMode; // 0x24
    ::System::Boolean RequirePlaceableZone; // 0x28
    ::std::uint8_t _pad_0x29[0x1];
    ::RPG::GameCore::BangbooVsChenlingTag PreferExcludeTag; // 0x2A
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneForwardTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLANEFORWARDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingLaneForwardTargetSelectorConfig) == 0x30, "BangbooVsChenlingLaneForwardTargetSelectorConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingLaneForwardTargetSelectorConfig, Range) == 0x18, "BangbooVsChenlingLaneForwardTargetSelectorConfig.Range offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneForwardTargetSelectorConfig, Direction) == 0x20, "BangbooVsChenlingLaneForwardTargetSelectorConfig.Direction offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneForwardTargetSelectorConfig, RangeCheckMode) == 0x24, "BangbooVsChenlingLaneForwardTargetSelectorConfig.RangeCheckMode offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneForwardTargetSelectorConfig, RequirePlaceableZone) == 0x28, "BangbooVsChenlingLaneForwardTargetSelectorConfig.RequirePlaceableZone offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneForwardTargetSelectorConfig, PreferExcludeTag) == 0x2A, "BangbooVsChenlingLaneForwardTargetSelectorConfig.PreferExcludeTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
