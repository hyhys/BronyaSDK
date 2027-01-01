#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFAAE560)

namespace RPG::GameCore {
namespace offsets {
struct CumulativeScoreBoardConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54307u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ChangeValues = 0x18u;
    static constexpr ::std::size_t kField_ExtraDurationTime = 0x20u;
    static constexpr ::std::size_t kField_StartValue = 0x28u;
    static constexpr ::std::size_t kField_TargetValue = 0x30u;
    static constexpr ::std::size_t kField_EndValue = 0x38u;
    static constexpr ::std::size_t kField_ProgressBarStartValue = 0x40u;
    static constexpr ::std::size_t kField_ConfigID = 0x48u;
    static constexpr ::std::size_t kField_MaxDigit = 0x4Cu;
    static constexpr ::std::size_t kField_TotalChangeValue = 0x50u;
    static constexpr ::std::size_t kField_TotalChangeTimes = 0x58u;
    static constexpr ::std::size_t kField_IsShowProgressBar = 0x5Cu;
    static constexpr ::std::size_t kField_IsDecrease = 0x5Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAAE560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeScoreBoardConfigData_TypeDefinitionIndex = 54307u;
#pragma pack(push, 1)
class CumulativeScoreBoardConfigData : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt64>* ChangeValues; // 0x18
    ::System::Single ExtraDurationTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 StartValue; // 0x28
    ::System::UInt64 TargetValue; // 0x30
    ::System::UInt64 EndValue; // 0x38
    ::System::UInt64 ProgressBarStartValue; // 0x40
    ::System::UInt32 ConfigID; // 0x48
    ::System::Int32 MaxDigit; // 0x4C
    ::System::UInt64 TotalChangeValue; // 0x50
    ::System::Int32 TotalChangeTimes; // 0x58
    ::System::Boolean IsShowProgressBar; // 0x5C
    ::System::Boolean IsDecrease; // 0x5D
    ::std::uint8_t _tail_pad_0x5E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAAE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeScoreBoardConfigData) == 0x60, "CumulativeScoreBoardConfigData size mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, IconPath) == 0x10, "CumulativeScoreBoardConfigData.IconPath offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, ChangeValues) == 0x18, "CumulativeScoreBoardConfigData.ChangeValues offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, ExtraDurationTime) == 0x20, "CumulativeScoreBoardConfigData.ExtraDurationTime offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, StartValue) == 0x28, "CumulativeScoreBoardConfigData.StartValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, TargetValue) == 0x30, "CumulativeScoreBoardConfigData.TargetValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, EndValue) == 0x38, "CumulativeScoreBoardConfigData.EndValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, ProgressBarStartValue) == 0x40, "CumulativeScoreBoardConfigData.ProgressBarStartValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, ConfigID) == 0x48, "CumulativeScoreBoardConfigData.ConfigID offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, MaxDigit) == 0x4C, "CumulativeScoreBoardConfigData.MaxDigit offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, TotalChangeValue) == 0x50, "CumulativeScoreBoardConfigData.TotalChangeValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, TotalChangeTimes) == 0x58, "CumulativeScoreBoardConfigData.TotalChangeTimes offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, IsShowProgressBar) == 0x5C, "CumulativeScoreBoardConfigData.IsShowProgressBar offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigData, IsDecrease) == 0x5D, "CumulativeScoreBoardConfigData.IsDecrease offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
