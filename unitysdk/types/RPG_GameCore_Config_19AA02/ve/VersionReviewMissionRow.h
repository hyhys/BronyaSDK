#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_VERSIONREVIEWMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4B1F0)
#define RPG_GAMECORE_VERSIONREVIEWMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD4AC00)

namespace RPG::GameCore {
namespace offsets {
struct VersionReviewMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreMainMissionID = 0x10u;
    static constexpr ::std::size_t kField_ReviewMainMissionID = 0x14u;
    static constexpr ::std::size_t kField_StoryPerformanceID = 0x18u;
    static constexpr ::std::size_t kField_StoryStartEntranceID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4B1F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD4AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionReviewMissionRow_TypeDefinitionIndex = 14689u;
#pragma pack(push, 1)
class VersionReviewMissionRow : public ::Il2CppObject {
public:
    ::System::UInt32 PreMainMissionID; // 0x10
    ::System::UInt32 ReviewMainMissionID; // 0x14
    ::System::UInt32 StoryPerformanceID; // 0x18
    ::System::UInt32 StoryStartEntranceID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONREVIEWMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONREVIEWMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VersionReviewMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD4AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::VersionReviewMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONREVIEWMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VersionReviewMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONREVIEWMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionReviewMissionRow) == 0x20, "VersionReviewMissionRow size mismatch");
static_assert(offsetof(VersionReviewMissionRow, PreMainMissionID) == 0x10, "VersionReviewMissionRow.PreMainMissionID offset mismatch");
static_assert(offsetof(VersionReviewMissionRow, ReviewMainMissionID) == 0x14, "VersionReviewMissionRow.ReviewMainMissionID offset mismatch");
static_assert(offsetof(VersionReviewMissionRow, StoryPerformanceID) == 0x18, "VersionReviewMissionRow.StoryPerformanceID offset mismatch");
static_assert(offsetof(VersionReviewMissionRow, StoryStartEntranceID) == 0x1C, "VersionReviewMissionRow.StoryStartEntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
