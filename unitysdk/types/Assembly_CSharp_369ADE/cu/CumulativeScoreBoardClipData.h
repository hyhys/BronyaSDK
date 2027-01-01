#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CUMULATIVESCOREBOARDCLIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD867A0)

namespace RPGTools::Timeline {
namespace offsets {
struct CumulativeScoreBoardClipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50179u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigID = 0x10u;
    static constexpr ::std::size_t kField_UseStartValue = 0x14u;
    static constexpr ::std::size_t kField_MCVSubmissionID = 0x18u;
    static constexpr ::std::size_t kField_MCVMissionName = 0x20u;
    static constexpr ::std::size_t kField_StartValue = 0x28u;
    static constexpr ::std::size_t kField_ChangeValues = 0x30u;
    static constexpr ::std::size_t kField_ExtraDurationTime = 0x38u;
    static constexpr ::std::size_t kField_IsShowProgressBar = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD867A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeScoreBoardClipData_TypeDefinitionIndex = 50179u;
#pragma pack(push, 1)
class CumulativeScoreBoardClipData : public ::Il2CppObject {
public:
    ::System::UInt32 ConfigID; // 0x10
    ::System::Boolean UseStartValue; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 MCVSubmissionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* MCVMissionName; // 0x20
    ::System::UInt32 StartValue; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::System::UInt32>* ChangeValues; // 0x30
    ::System::Single ExtraDurationTime; // 0x38
    ::System::Boolean IsShowProgressBar; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD867A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CUMULATIVESCOREBOARDCLIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CUMULATIVESCOREBOARDCLIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeScoreBoardClipData) == 0x40, "CumulativeScoreBoardClipData size mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, ConfigID) == 0x10, "CumulativeScoreBoardClipData.ConfigID offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, UseStartValue) == 0x14, "CumulativeScoreBoardClipData.UseStartValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, MCVSubmissionID) == 0x18, "CumulativeScoreBoardClipData.MCVSubmissionID offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, MCVMissionName) == 0x20, "CumulativeScoreBoardClipData.MCVMissionName offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, StartValue) == 0x28, "CumulativeScoreBoardClipData.StartValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, ChangeValues) == 0x30, "CumulativeScoreBoardClipData.ChangeValues offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, ExtraDurationTime) == 0x38, "CumulativeScoreBoardClipData.ExtraDurationTime offset mismatch");
static_assert(offsetof(CumulativeScoreBoardClipData, IsShowProgressBar) == 0x3C, "CumulativeScoreBoardClipData.IsShowProgressBar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
