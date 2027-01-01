#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD647710)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_GET_PHASETEXT_OFFSET UNITYSDK_OFFSET(0xD647810)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_GET_GRADETEXT_OFFSET UNITYSDK_OFFSET(0xD647880)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenTrailResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79077u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrowthPhaseRow = 0x10u;
    static constexpr ::std::size_t kField_m_GradeRow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD647710u;
    static constexpr ::std::uintptr_t kRva_get_PhaseText = 0xD647810u;
    static constexpr ::std::uintptr_t kRva_get_GradeText = 0xD647880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenTrailResultData_TypeDefinitionIndex = 79077u;
#pragma pack(push, 1)
class ActivityHipplenTrailResultData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityHipplenGrowthPhaseRow* m_GrowthPhaseRow; // 0x10
    ::RPG::GameCore::ActivityHipplenGameGradeRow* m_GradeRow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD647710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PhaseText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseText { static constexpr ::std::uintptr_t rva = 0xD647810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseText"; using Fn = Fn_get_PhaseText; };
    ::RPG::Client::TextID get_PhaseText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_GET_PHASETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_GET_PHASETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GradeText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GradeText { static constexpr ::std::uintptr_t rva = 0xD647880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GradeText"; using Fn = Fn_get_GradeText; };
    ::RPG::Client::TextID get_GradeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_GET_GRADETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAILRESULTDATA_GET_GRADETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenTrailResultData) == 0x20, "ActivityHipplenTrailResultData size mismatch");
static_assert(offsetof(ActivityHipplenTrailResultData, m_GrowthPhaseRow) == 0x10, "ActivityHipplenTrailResultData.m_GrowthPhaseRow offset mismatch");
static_assert(offsetof(ActivityHipplenTrailResultData, m_GradeRow) == 0x18, "ActivityHipplenTrailResultData.m_GradeRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
