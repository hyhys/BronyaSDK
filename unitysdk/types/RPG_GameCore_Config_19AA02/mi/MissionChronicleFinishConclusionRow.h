#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MISSIONCHRONICLEFINISHCONCLUSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F948DD0)
#define RPG_GAMECORE_MISSIONCHRONICLEFINISHCONCLUSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F948C70)

namespace RPG::GameCore {
namespace offsets {
struct MissionChronicleFinishConclusionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14648u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissionID = 0x10u;
    static constexpr ::std::size_t kField_MissionConclusion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F948DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F948C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleFinishConclusionRow_TypeDefinitionIndex = 14648u;
#pragma pack(push, 1)
class MissionChronicleFinishConclusionRow : public ::Il2CppObject {
public:
    ::System::UInt32 MissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID MissionConclusion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F948DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCHRONICLEFINISHCONCLUSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCHRONICLEFINISHCONCLUSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionChronicleFinishConclusionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F948C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionChronicleFinishConclusionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCHRONICLEFINISHCONCLUSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionChronicleFinishConclusionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCHRONICLEFINISHCONCLUSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleFinishConclusionRow) == 0x28, "MissionChronicleFinishConclusionRow size mismatch");
static_assert(offsetof(MissionChronicleFinishConclusionRow, MissionID) == 0x10, "MissionChronicleFinishConclusionRow.MissionID offset mismatch");
static_assert(offsetof(MissionChronicleFinishConclusionRow, MissionConclusion) == 0x18, "MissionChronicleFinishConclusionRow.MissionConclusion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
