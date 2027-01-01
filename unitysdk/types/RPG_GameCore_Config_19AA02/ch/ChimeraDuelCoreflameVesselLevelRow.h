#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERADUELCOREFLAMEVESSELLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65D810)
#define RPG_GAMECORE_CHIMERADUELCOREFLAMEVESSELLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F65D6C0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelCoreflameVesselLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillIDList = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_ChimeraID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65D810u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F65D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelCoreflameVesselLevelRow_TypeDefinitionIndex = 11465u;
#pragma pack(push, 1)
class ChimeraDuelCoreflameVesselLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 ChimeraID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCOREFLAMEVESSELLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCOREFLAMEVESSELLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F65D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCOREFLAMEVESSELLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCOREFLAMEVESSELLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelCoreflameVesselLevelRow) == 0x20, "ChimeraDuelCoreflameVesselLevelRow size mismatch");
static_assert(offsetof(ChimeraDuelCoreflameVesselLevelRow, SkillIDList) == 0x10, "ChimeraDuelCoreflameVesselLevelRow.SkillIDList offset mismatch");
static_assert(offsetof(ChimeraDuelCoreflameVesselLevelRow, Level) == 0x18, "ChimeraDuelCoreflameVesselLevelRow.Level offset mismatch");
static_assert(offsetof(ChimeraDuelCoreflameVesselLevelRow, ChimeraID) == 0x1C, "ChimeraDuelCoreflameVesselLevelRow.ChimeraID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
