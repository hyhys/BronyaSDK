#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EXPEDITIONREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F735920)
#define RPG_GAMECORE_EXPEDITIONREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F735210)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13701u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraRewardID = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_AvatarNum = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x1Cu;
    static constexpr ::std::size_t kField_ExpeditionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F735920u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F735210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionRewardRow_TypeDefinitionIndex = 13701u;
#pragma pack(push, 1)
class ExpeditionRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 ExtraRewardID; // 0x10
    ::System::UInt32 Duration; // 0x14
    ::System::UInt32 AvatarNum; // 0x18
    ::System::UInt32 RewardID; // 0x1C
    ::System::UInt32 ExpeditionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F735920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F735210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionRewardRow) == 0x28, "ExpeditionRewardRow size mismatch");
static_assert(offsetof(ExpeditionRewardRow, ExtraRewardID) == 0x10, "ExpeditionRewardRow.ExtraRewardID offset mismatch");
static_assert(offsetof(ExpeditionRewardRow, Duration) == 0x14, "ExpeditionRewardRow.Duration offset mismatch");
static_assert(offsetof(ExpeditionRewardRow, AvatarNum) == 0x18, "ExpeditionRewardRow.AvatarNum offset mismatch");
static_assert(offsetof(ExpeditionRewardRow, RewardID) == 0x1C, "ExpeditionRewardRow.RewardID offset mismatch");
static_assert(offsetof(ExpeditionRewardRow, ExpeditionID) == 0x20, "ExpeditionRewardRow.ExpeditionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
