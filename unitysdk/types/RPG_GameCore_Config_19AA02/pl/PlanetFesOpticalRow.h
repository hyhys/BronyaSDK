#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESOPTICALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EDC60)
#define RPG_GAMECORE_PLANETFESOPTICALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9ED9C0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesOpticalRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12702u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainMissionID = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x14u;
    static constexpr ::std::size_t kField_RealProgress = 0x18u;
    static constexpr ::std::size_t kField_GotoConfig = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_QuestID = 0x24u;
    static constexpr ::std::size_t kField_Progress = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EDC60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9ED9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesOpticalRow_TypeDefinitionIndex = 12702u;
#pragma pack(push, 1)
class PlanetFesOpticalRow : public ::Il2CppObject {
public:
    ::System::UInt32 MainMissionID; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x14
    ::System::UInt32 RealProgress; // 0x18
    ::System::UInt32 GotoConfig; // 0x1C
    ::System::UInt32 Type; // 0x20
    ::System::UInt32 QuestID; // 0x24
    ::RPG::Client::TextID Progress; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESOPTICALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESOPTICALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesOpticalRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9ED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesOpticalRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESOPTICALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesOpticalRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESOPTICALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesOpticalRow) == 0x38, "PlanetFesOpticalRow size mismatch");
static_assert(offsetof(PlanetFesOpticalRow, MainMissionID) == 0x10, "PlanetFesOpticalRow.MainMissionID offset mismatch");
static_assert(offsetof(PlanetFesOpticalRow, ActivityModuleID) == 0x14, "PlanetFesOpticalRow.ActivityModuleID offset mismatch");
static_assert(offsetof(PlanetFesOpticalRow, RealProgress) == 0x18, "PlanetFesOpticalRow.RealProgress offset mismatch");
static_assert(offsetof(PlanetFesOpticalRow, GotoConfig) == 0x1C, "PlanetFesOpticalRow.GotoConfig offset mismatch");
static_assert(offsetof(PlanetFesOpticalRow, Type) == 0x20, "PlanetFesOpticalRow.Type offset mismatch");
static_assert(offsetof(PlanetFesOpticalRow, QuestID) == 0x24, "PlanetFesOpticalRow.QuestID offset mismatch");
static_assert(offsetof(PlanetFesOpticalRow, Progress) == 0x28, "PlanetFesOpticalRow.Progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
