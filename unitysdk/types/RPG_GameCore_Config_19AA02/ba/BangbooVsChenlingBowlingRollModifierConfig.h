#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8960)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8910)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8970)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingBowlingRollModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17353u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Damages = 0x18u;
    static constexpr ::std::size_t kField_BounceAngle = 0x20u;
    static constexpr ::std::size_t kField_VerticalBoundMargin = 0x28u;
    static constexpr ::std::size_t kField_IncludeTag = 0x30u;
    static constexpr ::std::size_t kField_ExcludeTag = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F8960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F8910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F8970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingBowlingRollModifierConfig_TypeDefinitionIndex = 17353u;
#pragma pack(push, 1)
class BangbooVsChenlingBowlingRollModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x18
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* BounceAngle; // 0x20
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* VerticalBoundMargin; // 0x28
    ::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x30
    ::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x32
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBowlingRollModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBOWLINGROLLMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingBowlingRollModifierConfig) == 0x38, "BangbooVsChenlingBowlingRollModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingBowlingRollModifierConfig, Damages) == 0x18, "BangbooVsChenlingBowlingRollModifierConfig.Damages offset mismatch");
static_assert(offsetof(BangbooVsChenlingBowlingRollModifierConfig, BounceAngle) == 0x20, "BangbooVsChenlingBowlingRollModifierConfig.BounceAngle offset mismatch");
static_assert(offsetof(BangbooVsChenlingBowlingRollModifierConfig, VerticalBoundMargin) == 0x28, "BangbooVsChenlingBowlingRollModifierConfig.VerticalBoundMargin offset mismatch");
static_assert(offsetof(BangbooVsChenlingBowlingRollModifierConfig, IncludeTag) == 0x30, "BangbooVsChenlingBowlingRollModifierConfig.IncludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingBowlingRollModifierConfig, ExcludeTag) == 0x32, "BangbooVsChenlingBowlingRollModifierConfig.ExcludeTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
