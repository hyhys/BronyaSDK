#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C6750)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEBUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0xF0C67D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheA = 0x10u;
    static constexpr ::std::size_t kField_m_CacheB = 0x18u;
    static constexpr ::std::size_t kField_TargetSlot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C6750u;
    static constexpr ::std::uintptr_t kRva_Build = 0xF0C67D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder_TypeDefinitionIndex = 83006u;
#pragma pack(push, 1)
class ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameSessionChimera* m_CacheA; // 0x10
    ::RPG::Client::ChimeraDuelGameSessionChimera* m_CacheB; // 0x18
    ::System::Int32 TargetSlot; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::RPG::Client::ChimeraDuelGameSessionChimera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEBUILDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Build = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0xF0C67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* Build(::RPG::Client::ChimeraDuelGameSessionChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEBUILDER_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_UPGRADEBUILDER_BUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder) == 0x28, "ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder size mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder, m_CacheA) == 0x10, "ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder.m_CacheA offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder, m_CacheB) == 0x18, "ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder.m_CacheB offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder, TargetSlot) == 0x20, "ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder.TargetSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
