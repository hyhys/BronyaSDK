#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MISSIONDISABLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94AE10)
#define RPG_GAMECORE_MISSIONDISABLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F94ABD0)

namespace RPG::GameCore {
namespace offsets {
struct MissionDisableRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14683u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompensateItemList = 0x10u;
    static constexpr ::std::size_t kField_MainMissionIDList = 0x18u;
    static constexpr ::std::size_t kField_MainMissionIDListClientDisplay = 0x20u;
    static constexpr ::std::size_t kField_RecycleItemList = 0x28u;
    static constexpr ::std::size_t kField_SubMissionID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94AE10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F94ABD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionDisableRow_TypeDefinitionIndex = 14683u;
#pragma pack(push, 1)
class MissionDisableRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CompensateItemList; // 0x10
    ::Il2CppArray<::System::UInt32>* MainMissionIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* MainMissionIDListClientDisplay; // 0x20
    ::Il2CppArray<::System::UInt32>* RecycleItemList; // 0x28
    ::System::UInt32 SubMissionID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONDISABLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONDISABLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionDisableRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F94ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionDisableRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONDISABLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionDisableRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONDISABLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionDisableRow) == 0x38, "MissionDisableRow size mismatch");
static_assert(offsetof(MissionDisableRow, CompensateItemList) == 0x10, "MissionDisableRow.CompensateItemList offset mismatch");
static_assert(offsetof(MissionDisableRow, MainMissionIDList) == 0x18, "MissionDisableRow.MainMissionIDList offset mismatch");
static_assert(offsetof(MissionDisableRow, MainMissionIDListClientDisplay) == 0x20, "MissionDisableRow.MainMissionIDListClientDisplay offset mismatch");
static_assert(offsetof(MissionDisableRow, RecycleItemList) == 0x28, "MissionDisableRow.RecycleItemList offset mismatch");
static_assert(offsetof(MissionDisableRow, SubMissionID) == 0x30, "MissionDisableRow.SubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
