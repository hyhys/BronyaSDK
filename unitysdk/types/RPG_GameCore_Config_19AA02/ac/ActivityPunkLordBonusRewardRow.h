#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYPUNKLORDBONUSREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41A690)
#define RPG_GAMECORE_ACTIVITYPUNKLORDBONUSREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41A010)

namespace RPG::GameCore {
namespace offsets {
struct ActivityPunkLordBonusRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12715u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DropList = 0x10u;
    static constexpr ::std::size_t kField_BonusType = 0x18u;
    static constexpr ::std::size_t kField_DisplayItemID = 0x1Cu;
    static constexpr ::std::size_t kField_BonusID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41A690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41A010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPunkLordBonusRewardRow_TypeDefinitionIndex = 12715u;
#pragma pack(push, 1)
class ActivityPunkLordBonusRewardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DropList; // 0x10
    ::System::UInt32 BonusType; // 0x18
    ::System::UInt32 DisplayItemID; // 0x1C
    ::System::UInt32 BonusID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPUNKLORDBONUSREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPUNKLORDBONUSREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPunkLordBonusRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPunkLordBonusRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPUNKLORDBONUSREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPunkLordBonusRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPUNKLORDBONUSREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPunkLordBonusRewardRow) == 0x28, "ActivityPunkLordBonusRewardRow size mismatch");
static_assert(offsetof(ActivityPunkLordBonusRewardRow, DropList) == 0x10, "ActivityPunkLordBonusRewardRow.DropList offset mismatch");
static_assert(offsetof(ActivityPunkLordBonusRewardRow, BonusType) == 0x18, "ActivityPunkLordBonusRewardRow.BonusType offset mismatch");
static_assert(offsetof(ActivityPunkLordBonusRewardRow, DisplayItemID) == 0x1C, "ActivityPunkLordBonusRewardRow.DisplayItemID offset mismatch");
static_assert(offsetof(ActivityPunkLordBonusRewardRow, BonusID) == 0x20, "ActivityPunkLordBonusRewardRow.BonusID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
