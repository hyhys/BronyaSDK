#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAreaPositionPolicy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTagTargetSelectorConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB670)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB620)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FB680)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingDiamondTargetSelectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x20u;
    static constexpr ::std::size_t kField_PositionPolicy = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FB670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FB620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FB680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingDiamondTargetSelectorConfig_TypeDefinitionIndex = 17248u;
#pragma pack(push, 1)
class BangbooVsChenlingDiamondTargetSelectorConfig : public ::RPG::GameCore::BangbooVsChenlingTagTargetSelectorConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x18
    ::System::UInt32 Scale; // 0x20
    ::RPG::GameCore::BangbooVsChenlingAreaPositionPolicy PositionPolicy; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDiamondTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGDIAMONDTARGETSELECTORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingDiamondTargetSelectorConfig) == 0x28, "BangbooVsChenlingDiamondTargetSelectorConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingDiamondTargetSelectorConfig, Target) == 0x18, "BangbooVsChenlingDiamondTargetSelectorConfig.Target offset mismatch");
static_assert(offsetof(BangbooVsChenlingDiamondTargetSelectorConfig, Scale) == 0x20, "BangbooVsChenlingDiamondTargetSelectorConfig.Scale offset mismatch");
static_assert(offsetof(BangbooVsChenlingDiamondTargetSelectorConfig, PositionPolicy) == 0x24, "BangbooVsChenlingDiamondTargetSelectorConfig.PositionPolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
