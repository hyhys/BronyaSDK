#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TALKREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAE760)
#define RPG_GAMECORE_TALKREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAE450)

namespace RPG::GameCore {
namespace offsets {
struct TalkRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15741u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VerificationID = 0x10u;
    static constexpr ::std::size_t kField_NPCConfigID = 0x14u;
    static constexpr ::std::size_t kField_IsMove = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x20u;
    static constexpr ::std::size_t kField_PropConfigID = 0x24u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::size_t kField_GroupID = 0x2Cu;
    static constexpr ::std::size_t kField_FloorID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCAE760u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCAE450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkRewardRow_TypeDefinitionIndex = 15741u;
#pragma pack(push, 1)
class TalkRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 VerificationID; // 0x10
    ::System::UInt32 NPCConfigID; // 0x14
    ::System::Boolean IsMove; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 PlaneID; // 0x20
    ::System::UInt32 PropConfigID; // 0x24
    ::System::UInt32 RewardID; // 0x28
    ::System::UInt32 GroupID; // 0x2C
    ::System::UInt32 FloorID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCAE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TalkRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkRewardRow) == 0x38, "TalkRewardRow size mismatch");
static_assert(offsetof(TalkRewardRow, VerificationID) == 0x10, "TalkRewardRow.VerificationID offset mismatch");
static_assert(offsetof(TalkRewardRow, NPCConfigID) == 0x14, "TalkRewardRow.NPCConfigID offset mismatch");
static_assert(offsetof(TalkRewardRow, IsMove) == 0x18, "TalkRewardRow.IsMove offset mismatch");
static_assert(offsetof(TalkRewardRow, ID) == 0x1C, "TalkRewardRow.ID offset mismatch");
static_assert(offsetof(TalkRewardRow, PlaneID) == 0x20, "TalkRewardRow.PlaneID offset mismatch");
static_assert(offsetof(TalkRewardRow, PropConfigID) == 0x24, "TalkRewardRow.PropConfigID offset mismatch");
static_assert(offsetof(TalkRewardRow, RewardID) == 0x28, "TalkRewardRow.RewardID offset mismatch");
static_assert(offsetof(TalkRewardRow, GroupID) == 0x2C, "TalkRewardRow.GroupID offset mismatch");
static_assert(offsetof(TalkRewardRow, FloorID) == 0x30, "TalkRewardRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
