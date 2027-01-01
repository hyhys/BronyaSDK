#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RAIDNPCMONSTEROVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5A040)
#define RPG_GAMECORE_RAIDNPCMONSTEROVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA59DD0)

namespace RPG::GameCore {
namespace offsets {
struct RaidNpcMonsterOverrideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15126u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NpcMonsterIDList = 0x10u;
    static constexpr ::std::size_t kField_ConfigIDList = 0x18u;
    static constexpr ::std::size_t kField_PlaneEventIDList = 0x20u;
    static constexpr ::std::size_t kField_HardLevel = 0x28u;
    static constexpr ::std::size_t kField_GroupID = 0x2Cu;
    static constexpr ::std::size_t kField_RaidID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5A040u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA59DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidNpcMonsterOverrideRow_TypeDefinitionIndex = 15126u;
#pragma pack(push, 1)
class RaidNpcMonsterOverrideRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NpcMonsterIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* ConfigIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* PlaneEventIDList; // 0x20
    ::System::UInt32 HardLevel; // 0x28
    ::System::UInt32 GroupID; // 0x2C
    ::System::UInt32 RaidID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDNPCMONSTEROVERRIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDNPCMONSTEROVERRIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidNpcMonsterOverrideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA59DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidNpcMonsterOverrideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDNPCMONSTEROVERRIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidNpcMonsterOverrideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDNPCMONSTEROVERRIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidNpcMonsterOverrideRow) == 0x38, "RaidNpcMonsterOverrideRow size mismatch");
static_assert(offsetof(RaidNpcMonsterOverrideRow, NpcMonsterIDList) == 0x10, "RaidNpcMonsterOverrideRow.NpcMonsterIDList offset mismatch");
static_assert(offsetof(RaidNpcMonsterOverrideRow, ConfigIDList) == 0x18, "RaidNpcMonsterOverrideRow.ConfigIDList offset mismatch");
static_assert(offsetof(RaidNpcMonsterOverrideRow, PlaneEventIDList) == 0x20, "RaidNpcMonsterOverrideRow.PlaneEventIDList offset mismatch");
static_assert(offsetof(RaidNpcMonsterOverrideRow, HardLevel) == 0x28, "RaidNpcMonsterOverrideRow.HardLevel offset mismatch");
static_assert(offsetof(RaidNpcMonsterOverrideRow, GroupID) == 0x2C, "RaidNpcMonsterOverrideRow.GroupID offset mismatch");
static_assert(offsetof(RaidNpcMonsterOverrideRow, RaidID) == 0x30, "RaidNpcMonsterOverrideRow.RaidID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
