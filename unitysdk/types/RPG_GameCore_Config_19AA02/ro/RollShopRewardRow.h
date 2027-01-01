#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROLLSHOPREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB000B0)
#define RPG_GAMECORE_ROLLSHOPREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFFFC0)

namespace RPG::GameCore {
namespace offsets {
struct RollShopRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15604u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_RewardID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB000B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFFFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollShopRewardRow_TypeDefinitionIndex = 15604u;
#pragma pack(push, 1)
class RollShopRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 RewardID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB000B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLSHOPREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLSHOPREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollShopRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollShopRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLSHOPREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollShopRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLSHOPREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollShopRewardRow) == 0x18, "RollShopRewardRow size mismatch");
static_assert(offsetof(RollShopRewardRow, GroupID) == 0x10, "RollShopRewardRow.GroupID offset mismatch");
static_assert(offsetof(RollShopRewardRow, RewardID) == 0x14, "RollShopRewardRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
