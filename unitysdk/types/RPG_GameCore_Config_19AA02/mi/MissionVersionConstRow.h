#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MISSIONVERSIONCONSTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94F530)
#define RPG_GAMECORE_MISSIONVERSIONCONSTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F94EF40)

namespace RPG::GameCore {
namespace offsets {
struct MissionVersionConstRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VersionFinalMainMissionID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_VersionFinalGapMainMissionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94F530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F94EF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionVersionConstRow_TypeDefinitionIndex = 14687u;
#pragma pack(push, 1)
class MissionVersionConstRow : public ::Il2CppObject {
public:
    ::System::UInt32 VersionFinalMainMissionID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 VersionFinalGapMainMissionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONVERSIONCONSTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONVERSIONCONSTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionVersionConstRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F94EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionVersionConstRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONVERSIONCONSTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionVersionConstRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONVERSIONCONSTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionVersionConstRow) == 0x20, "MissionVersionConstRow size mismatch");
static_assert(offsetof(MissionVersionConstRow, VersionFinalMainMissionID) == 0x10, "MissionVersionConstRow.VersionFinalMainMissionID offset mismatch");
static_assert(offsetof(MissionVersionConstRow, ID) == 0x14, "MissionVersionConstRow.ID offset mismatch");
static_assert(offsetof(MissionVersionConstRow, VersionFinalGapMainMissionID) == 0x18, "MissionVersionConstRow.VersionFinalGapMainMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
