#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesLandType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesStandType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESLANDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EA7A0)
#define RPG_GAMECORE_PLANETFESLANDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EA3C0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLandRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12607u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GrantItemList = 0x10u;
    static constexpr ::std::size_t kField_CargoIcon = 0x18u;
    static constexpr ::std::size_t kField_PriceNum = 0x20u;
    static constexpr ::std::size_t kField_Pic = 0x28u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x30u;
    static constexpr ::std::size_t kField_Description = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_PlanetType = 0x58u;
    static constexpr ::std::size_t kField_LandType = 0x5Cu;
    static constexpr ::std::size_t kField_ID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EA7A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EA3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLandRow_TypeDefinitionIndex = 12607u;
#pragma pack(push, 1)
class PlanetFesLandRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GrantItemList; // 0x10
    ::System::String* CargoIcon; // 0x18
    ::RPG::GameCore::PlanetFesBigInt* PriceNum; // 0x20
    ::System::String* Pic; // 0x28
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x30
    ::RPG::Client::TextID Description; // 0x38
    ::RPG::Client::TextID Name; // 0x48
    ::RPG::GameCore::PlanetFesStandType PlanetType; // 0x58
    ::RPG::GameCore::PlanetFesLandType LandType; // 0x5C
    ::System::UInt32 ID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLANDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLANDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLandRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesLandRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLANDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLandRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLANDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLandRow) == 0x68, "PlanetFesLandRow size mismatch");
static_assert(offsetof(PlanetFesLandRow, GrantItemList) == 0x10, "PlanetFesLandRow.GrantItemList offset mismatch");
static_assert(offsetof(PlanetFesLandRow, CargoIcon) == 0x18, "PlanetFesLandRow.CargoIcon offset mismatch");
static_assert(offsetof(PlanetFesLandRow, PriceNum) == 0x20, "PlanetFesLandRow.PriceNum offset mismatch");
static_assert(offsetof(PlanetFesLandRow, Pic) == 0x28, "PlanetFesLandRow.Pic offset mismatch");
static_assert(offsetof(PlanetFesLandRow, UnlockIDList) == 0x30, "PlanetFesLandRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesLandRow, Description) == 0x38, "PlanetFesLandRow.Description offset mismatch");
static_assert(offsetof(PlanetFesLandRow, Name) == 0x48, "PlanetFesLandRow.Name offset mismatch");
static_assert(offsetof(PlanetFesLandRow, PlanetType) == 0x58, "PlanetFesLandRow.PlanetType offset mismatch");
static_assert(offsetof(PlanetFesLandRow, LandType) == 0x5C, "PlanetFesLandRow.LandType offset mismatch");
static_assert(offsetof(PlanetFesLandRow, ID) == 0x60, "PlanetFesLandRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
