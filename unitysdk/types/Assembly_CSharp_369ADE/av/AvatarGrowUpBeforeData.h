#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_AVATARGROWUPBEFOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD93E180)
#define RPG_CLIENT_AVATARGROWUPBEFOREDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xD93E100)

namespace RPG::Client {
namespace offsets {
struct AvatarGrowUpBeforeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65055u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefenseBefore = 0x10u;
    static constexpr ::std::size_t kField_HpMaxBefore = 0x18u;
    static constexpr ::std::size_t kField_AttackBefore = 0x20u;
    static constexpr ::std::size_t kField_SpeedBefore = 0x28u;
    static constexpr ::std::size_t kField_LevelBefore = 0x30u;
    static constexpr ::std::size_t kField_ExpBefore = 0x34u;
    static constexpr ::std::size_t kField_MaxLevelBefore = 0x38u;
    static constexpr ::std::size_t kField_PromotionBefore = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93E180u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xD93E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGrowUpBeforeData_TypeDefinitionIndex = 65055u;
#pragma pack(push, 1)
class AvatarGrowUpBeforeData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint DefenseBefore; // 0x10
    ::RPG::GameCore::FixPoint HpMaxBefore; // 0x18
    ::RPG::GameCore::FixPoint AttackBefore; // 0x20
    ::RPG::GameCore::FixPoint SpeedBefore; // 0x28
    ::System::UInt32 LevelBefore; // 0x30
    ::System::UInt32 ExpBefore; // 0x34
    ::System::UInt32 MaxLevelBefore; // 0x38
    ::System::UInt32 PromotionBefore; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWUPBEFOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWUPBEFOREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::AvatarGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xD93E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::AvatarGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWUPBEFOREDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWUPBEFOREDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGrowUpBeforeData) == 0x40, "AvatarGrowUpBeforeData size mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, DefenseBefore) == 0x10, "AvatarGrowUpBeforeData.DefenseBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, HpMaxBefore) == 0x18, "AvatarGrowUpBeforeData.HpMaxBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, AttackBefore) == 0x20, "AvatarGrowUpBeforeData.AttackBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, SpeedBefore) == 0x28, "AvatarGrowUpBeforeData.SpeedBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, LevelBefore) == 0x30, "AvatarGrowUpBeforeData.LevelBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, ExpBefore) == 0x34, "AvatarGrowUpBeforeData.ExpBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, MaxLevelBefore) == 0x38, "AvatarGrowUpBeforeData.MaxLevelBefore offset mismatch");
static_assert(offsetof(AvatarGrowUpBeforeData, PromotionBefore) == 0x3C, "AvatarGrowUpBeforeData.PromotionBefore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
