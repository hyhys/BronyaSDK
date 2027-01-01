#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WOLFBROPUZZLEREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD65750)
#define RPG_GAMECORE_WOLFBROPUZZLEREPORT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD65720)
#define RPG_GAMECORE_WOLFBROPUZZLEREPORT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD65760)

namespace RPG::GameCore {
namespace offsets {
struct WolfBroPuzzleReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21351u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReportScan = 0x18u;
    static constexpr ::std::size_t kField_ReportScanSkillID = 0x1Cu;
    static constexpr ::std::size_t kField_ReportHit = 0x20u;
    static constexpr ::std::size_t kField_ReportHide = 0x21u;
    static constexpr ::std::size_t kField_ReportTV = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD65750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD65720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD65760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroPuzzleReport_TypeDefinitionIndex = 21351u;
#pragma pack(push, 1)
class WolfBroPuzzleReport : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean ReportScan; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ReportScanSkillID; // 0x1C
    ::System::Boolean ReportHit; // 0x20
    ::System::Boolean ReportHide; // 0x21
    ::System::Boolean ReportTV; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD65750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROPUZZLEREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROPUZZLEREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroPuzzleReport**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD65720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WolfBroPuzzleReport** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROPUZZLEREPORT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroPuzzleReport**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROPUZZLEREPORT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroPuzzleReport*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD65760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WolfBroPuzzleReport* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROPUZZLEREPORT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroPuzzleReport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROPUZZLEREPORT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroPuzzleReport) == 0x28, "WolfBroPuzzleReport size mismatch");
static_assert(offsetof(WolfBroPuzzleReport, ReportScan) == 0x18, "WolfBroPuzzleReport.ReportScan offset mismatch");
static_assert(offsetof(WolfBroPuzzleReport, ReportScanSkillID) == 0x1C, "WolfBroPuzzleReport.ReportScanSkillID offset mismatch");
static_assert(offsetof(WolfBroPuzzleReport, ReportHit) == 0x20, "WolfBroPuzzleReport.ReportHit offset mismatch");
static_assert(offsetof(WolfBroPuzzleReport, ReportHide) == 0x21, "WolfBroPuzzleReport.ReportHide offset mismatch");
static_assert(offsetof(WolfBroPuzzleReport, ReportTV) == 0x22, "WolfBroPuzzleReport.ReportTV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
