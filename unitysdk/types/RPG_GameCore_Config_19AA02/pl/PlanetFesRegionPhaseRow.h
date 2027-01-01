#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESREGIONPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EE880)
#define RPG_GAMECORE_PLANETFESREGIONPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EE500)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesRegionPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12675u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PicPath = 0x10u;
    static constexpr ::std::size_t kField_Description = 0x18u;
    static constexpr ::std::size_t kField_EffectDesc = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_RewardID = 0x48u;
    static constexpr ::std::size_t kField_PhaseID = 0x4Cu;
    static constexpr ::std::size_t kField_ProgressValue = 0x50u;
    static constexpr ::std::size_t kField_BuffID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EE880u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EE500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRegionPhaseRow_TypeDefinitionIndex = 12675u;
#pragma pack(push, 1)
class PlanetFesRegionPhaseRow : public ::Il2CppObject {
public:
    ::System::String* PicPath; // 0x10
    ::RPG::Client::TextID Description; // 0x18
    ::RPG::Client::TextID EffectDesc; // 0x28
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 RewardID; // 0x48
    ::System::UInt32 PhaseID; // 0x4C
    ::System::UInt32 ProgressValue; // 0x50
    ::System::UInt32 BuffID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESREGIONPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESREGIONPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesRegionPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesRegionPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESREGIONPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesRegionPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESREGIONPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRegionPhaseRow) == 0x58, "PlanetFesRegionPhaseRow size mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, PicPath) == 0x10, "PlanetFesRegionPhaseRow.PicPath offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, Description) == 0x18, "PlanetFesRegionPhaseRow.Description offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, EffectDesc) == 0x28, "PlanetFesRegionPhaseRow.EffectDesc offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, Name) == 0x38, "PlanetFesRegionPhaseRow.Name offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, RewardID) == 0x48, "PlanetFesRegionPhaseRow.RewardID offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, PhaseID) == 0x4C, "PlanetFesRegionPhaseRow.PhaseID offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, ProgressValue) == 0x50, "PlanetFesRegionPhaseRow.ProgressValue offset mismatch");
static_assert(offsetof(PlanetFesRegionPhaseRow, BuffID) == 0x54, "PlanetFesRegionPhaseRow.BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
