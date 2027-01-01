#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BOXINGCLUBSTAGEGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53DFD0)
#define RPG_GAMECORE_BOXINGCLUBSTAGEGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F53D890)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubStageGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13354u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventIDList = 0x10u;
    static constexpr ::std::size_t kField_DisplayEventIDList = 0x18u;
    static constexpr ::std::size_t kField_DisplayIndexList = 0x20u;
    static constexpr ::std::size_t kField_MonsterIDList = 0x28u;
    static constexpr ::std::size_t kField_StageGroupID = 0x30u;
    static constexpr ::std::size_t kField_Weight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53DFD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F53D890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubStageGroupConfigRow_TypeDefinitionIndex = 13354u;
#pragma pack(push, 1)
class BoxingClubStageGroupConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EventIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* DisplayEventIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* DisplayIndexList; // 0x20
    ::Il2CppArray<::System::UInt32>* MonsterIDList; // 0x28
    ::System::UInt32 StageGroupID; // 0x30
    ::System::UInt32 Weight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBSTAGEGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBSTAGEGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubStageGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F53D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubStageGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBSTAGEGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubStageGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBSTAGEGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubStageGroupConfigRow) == 0x38, "BoxingClubStageGroupConfigRow size mismatch");
static_assert(offsetof(BoxingClubStageGroupConfigRow, EventIDList) == 0x10, "BoxingClubStageGroupConfigRow.EventIDList offset mismatch");
static_assert(offsetof(BoxingClubStageGroupConfigRow, DisplayEventIDList) == 0x18, "BoxingClubStageGroupConfigRow.DisplayEventIDList offset mismatch");
static_assert(offsetof(BoxingClubStageGroupConfigRow, DisplayIndexList) == 0x20, "BoxingClubStageGroupConfigRow.DisplayIndexList offset mismatch");
static_assert(offsetof(BoxingClubStageGroupConfigRow, MonsterIDList) == 0x28, "BoxingClubStageGroupConfigRow.MonsterIDList offset mismatch");
static_assert(offsetof(BoxingClubStageGroupConfigRow, StageGroupID) == 0x30, "BoxingClubStageGroupConfigRow.StageGroupID offset mismatch");
static_assert(offsetof(BoxingClubStageGroupConfigRow, Weight) == 0x34, "BoxingClubStageGroupConfigRow.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
