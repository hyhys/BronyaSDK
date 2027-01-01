#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_MONSTERAVATARGROWUPBEFOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC1BC0)
#define RPG_CLIENT_MONSTERAVATARGROWUPBEFOREDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xECC1B40)

namespace RPG::Client {
namespace offsets {
struct MonsterAvatarGrowUpBeforeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64812u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackBefore = 0x10u;
    static constexpr ::std::size_t kField_HpMaxBefore = 0x18u;
    static constexpr ::std::size_t kField_SpeedBefore = 0x20u;
    static constexpr ::std::size_t kField_DefenseBefore = 0x28u;
    static constexpr ::std::size_t kField_ExpBefore = 0x30u;
    static constexpr ::std::size_t kField_PromotionBefore = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC1BC0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xECC1B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterAvatarGrowUpBeforeData_TypeDefinitionIndex = 64812u;
#pragma pack(push, 1)
class MonsterAvatarGrowUpBeforeData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AttackBefore; // 0x10
    ::RPG::GameCore::FixPoint HpMaxBefore; // 0x18
    ::RPG::GameCore::FixPoint SpeedBefore; // 0x20
    ::RPG::GameCore::FixPoint DefenseBefore; // 0x28
    ::System::UInt32 ExpBefore; // 0x30
    ::System::UInt32 PromotionBefore; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERAVATARGROWUPBEFOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERAVATARGROWUPBEFOREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xECC1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::MonsterAvatarGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERAVATARGROWUPBEFOREDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERAVATARGROWUPBEFOREDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterAvatarGrowUpBeforeData) == 0x38, "MonsterAvatarGrowUpBeforeData size mismatch");
static_assert(offsetof(MonsterAvatarGrowUpBeforeData, AttackBefore) == 0x10, "MonsterAvatarGrowUpBeforeData.AttackBefore offset mismatch");
static_assert(offsetof(MonsterAvatarGrowUpBeforeData, HpMaxBefore) == 0x18, "MonsterAvatarGrowUpBeforeData.HpMaxBefore offset mismatch");
static_assert(offsetof(MonsterAvatarGrowUpBeforeData, SpeedBefore) == 0x20, "MonsterAvatarGrowUpBeforeData.SpeedBefore offset mismatch");
static_assert(offsetof(MonsterAvatarGrowUpBeforeData, DefenseBefore) == 0x28, "MonsterAvatarGrowUpBeforeData.DefenseBefore offset mismatch");
static_assert(offsetof(MonsterAvatarGrowUpBeforeData, ExpBefore) == 0x30, "MonsterAvatarGrowUpBeforeData.ExpBefore offset mismatch");
static_assert(offsetof(MonsterAvatarGrowUpBeforeData, PromotionBefore) == 0x34, "MonsterAvatarGrowUpBeforeData.PromotionBefore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
