#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C5A30)
#define RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9C4D20)
#define RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F9C4D80)
#define RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F9C4DB0)
#define RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C53D0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceReplayLogicOverrideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14866u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideDeactiveGroup = 0x10u;
    static constexpr ::std::size_t kField_OverrideMissionAudioState = 0x18u;
    static constexpr ::std::size_t kField_PatchLevelGraph = 0x20u;
    static constexpr ::std::size_t kField_OverridePropState = 0x28u;
    static constexpr ::std::size_t kField_OverrideActiveGroup = 0x30u;
    static constexpr ::std::size_t kField_IsOverrideMissionLGDisableFlag = 0x38u;
    static constexpr ::std::size_t kField_OverrideMissionLGDisable = 0x3Cu;
    static constexpr ::std::size_t kField_IsOverrideEndBlackTypeFlag = 0x40u;
    static constexpr ::std::size_t kField_OverridePerformancePriority = 0x44u;
    static constexpr ::std::size_t kField_OverrideEndBlackType = 0x48u;
    static constexpr ::std::size_t kField_IsOverrideMissionAudioStateFlag = 0x4Cu;
    static constexpr ::std::size_t kField_PerformanceType = 0x50u;
    static constexpr ::std::size_t kField_IsOverridePerformancePriorityFlag = 0x54u;
    static constexpr ::std::size_t kField_IsOverrideDeactiveGroupFlag = 0x58u;
    static constexpr ::std::size_t kField_IsOverrideActiveGroupFlag = 0x5Cu;
    static constexpr ::std::size_t kField_OverrideIntent = 0x60u;
    static constexpr ::std::size_t kField_PerformanceID = 0x64u;
    static constexpr ::std::size_t kField_IsOverridePropStateFlag = 0x68u;
    static constexpr ::std::size_t kField_IsOverrideBranchFlag = 0x6Cu;
    static constexpr ::std::size_t kField_OverrideIsBranch = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C5A30u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F9C4D20u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F9C4D80u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F9C4DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C53D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceReplayLogicOverrideRow_TypeDefinitionIndex = 14866u;
#pragma pack(push, 1)
class PerformanceReplayLogicOverrideRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* OverrideDeactiveGroup; // 0x10
    ::System::String* OverrideMissionAudioState; // 0x18
    ::System::String* PatchLevelGraph; // 0x20
    ::Il2CppArray<::EPPMJHGHPGA*>* OverridePropState; // 0x28
    ::Il2CppArray<::System::UInt32>* OverrideActiveGroup; // 0x30
    ::System::UInt32 IsOverrideMissionLGDisableFlag; // 0x38
    ::System::UInt32 OverrideMissionLGDisable; // 0x3C
    ::System::UInt32 IsOverrideEndBlackTypeFlag; // 0x40
    ::System::Int32 OverridePerformancePriority; // 0x44
    ::System::Int32 OverrideEndBlackType; // 0x48
    ::System::UInt32 IsOverrideMissionAudioStateFlag; // 0x4C
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x50
    ::System::UInt32 IsOverridePerformancePriorityFlag; // 0x54
    ::System::UInt32 IsOverrideDeactiveGroupFlag; // 0x58
    ::System::UInt32 IsOverrideActiveGroupFlag; // 0x5C
    ::System::UInt32 OverrideIntent; // 0x60
    ::System::UInt32 PerformanceID; // 0x64
    ::System::UInt32 IsOverridePropStateFlag; // 0x68
    ::System::UInt32 IsOverrideBranchFlag; // 0x6C
    ::System::UInt32 OverrideIsBranch; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F9C4D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F9C4D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplayLogicOverrideRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F9C4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceReplayLogicOverrideRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplayLogicOverrideRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplayLogicOverrideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceReplayLogicOverrideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceReplayLogicOverrideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREPLAYLOGICOVERRIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceReplayLogicOverrideRow) == 0x78, "PerformanceReplayLogicOverrideRow size mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideDeactiveGroup) == 0x10, "PerformanceReplayLogicOverrideRow.OverrideDeactiveGroup offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideMissionAudioState) == 0x18, "PerformanceReplayLogicOverrideRow.OverrideMissionAudioState offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, PatchLevelGraph) == 0x20, "PerformanceReplayLogicOverrideRow.PatchLevelGraph offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverridePropState) == 0x28, "PerformanceReplayLogicOverrideRow.OverridePropState offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideActiveGroup) == 0x30, "PerformanceReplayLogicOverrideRow.OverrideActiveGroup offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverrideMissionLGDisableFlag) == 0x38, "PerformanceReplayLogicOverrideRow.IsOverrideMissionLGDisableFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideMissionLGDisable) == 0x3C, "PerformanceReplayLogicOverrideRow.OverrideMissionLGDisable offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverrideEndBlackTypeFlag) == 0x40, "PerformanceReplayLogicOverrideRow.IsOverrideEndBlackTypeFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverridePerformancePriority) == 0x44, "PerformanceReplayLogicOverrideRow.OverridePerformancePriority offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideEndBlackType) == 0x48, "PerformanceReplayLogicOverrideRow.OverrideEndBlackType offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverrideMissionAudioStateFlag) == 0x4C, "PerformanceReplayLogicOverrideRow.IsOverrideMissionAudioStateFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, PerformanceType) == 0x50, "PerformanceReplayLogicOverrideRow.PerformanceType offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverridePerformancePriorityFlag) == 0x54, "PerformanceReplayLogicOverrideRow.IsOverridePerformancePriorityFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverrideDeactiveGroupFlag) == 0x58, "PerformanceReplayLogicOverrideRow.IsOverrideDeactiveGroupFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverrideActiveGroupFlag) == 0x5C, "PerformanceReplayLogicOverrideRow.IsOverrideActiveGroupFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideIntent) == 0x60, "PerformanceReplayLogicOverrideRow.OverrideIntent offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, PerformanceID) == 0x64, "PerformanceReplayLogicOverrideRow.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverridePropStateFlag) == 0x68, "PerformanceReplayLogicOverrideRow.IsOverridePropStateFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, IsOverrideBranchFlag) == 0x6C, "PerformanceReplayLogicOverrideRow.IsOverrideBranchFlag offset mismatch");
static_assert(offsetof(PerformanceReplayLogicOverrideRow, OverrideIsBranch) == 0x70, "PerformanceReplayLogicOverrideRow.OverrideIsBranch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
