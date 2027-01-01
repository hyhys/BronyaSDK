#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesLandType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesStandType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESAVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E6300)
#define RPG_GAMECORE_PLANETFESAVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E5D20)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12609u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MidIcon = 0x10u;
    static constexpr ::std::size_t kField_CargoIcon = 0x18u;
    static constexpr ::std::size_t kField_Description = 0x20u;
    static constexpr ::std::size_t kField_Skill1List = 0x28u;
    static constexpr ::std::size_t kField_GachaUnlockIDList = 0x30u;
    static constexpr ::std::size_t kField_Skill2List = 0x38u;
    static constexpr ::std::size_t kField_HeadIcon = 0x40u;
    static constexpr ::std::size_t kField_Body = 0x48u;
    static constexpr ::std::size_t kField_AnimConfig = 0x50u;
    static constexpr ::std::size_t kField_MiniIcon = 0x58u;
    static constexpr ::std::size_t kField_Name = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x70u;
    static constexpr ::std::size_t kField_Rarity = 0x74u;
    static constexpr ::std::size_t kField_LandType = 0x78u;
    static constexpr ::std::size_t kField_ItemID = 0x7Cu;
    static constexpr ::std::size_t kField_CD = 0x80u;
    static constexpr ::std::size_t kField_PlanetType = 0x84u;
    static constexpr ::std::size_t kField_IncomeParam = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E6300u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E5D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarRow_TypeDefinitionIndex = 12609u;
#pragma pack(push, 1)
class PlanetFesAvatarRow : public ::Il2CppObject {
public:
    ::System::String* MidIcon; // 0x10
    ::System::String* CargoIcon; // 0x18
    ::System::String* Description; // 0x20
    ::Il2CppArray<::System::UInt32>* Skill1List; // 0x28
    ::Il2CppArray<::System::UInt32>* GachaUnlockIDList; // 0x30
    ::Il2CppArray<::System::UInt32>* Skill2List; // 0x38
    ::System::String* HeadIcon; // 0x40
    ::System::String* Body; // 0x48
    ::System::String* AnimConfig; // 0x50
    ::System::String* MiniIcon; // 0x58
    ::RPG::Client::TextID Name; // 0x60
    ::System::UInt32 ID; // 0x70
    ::System::UInt32 Rarity; // 0x74
    ::RPG::GameCore::PlanetFesLandType LandType; // 0x78
    ::System::UInt32 ItemID; // 0x7C
    ::System::UInt32 CD; // 0x80
    ::RPG::GameCore::PlanetFesStandType PlanetType; // 0x84
    ::System::UInt32 IncomeParam; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarRow) == 0x90, "PlanetFesAvatarRow size mismatch");
static_assert(offsetof(PlanetFesAvatarRow, MidIcon) == 0x10, "PlanetFesAvatarRow.MidIcon offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, CargoIcon) == 0x18, "PlanetFesAvatarRow.CargoIcon offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, Description) == 0x20, "PlanetFesAvatarRow.Description offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, Skill1List) == 0x28, "PlanetFesAvatarRow.Skill1List offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, GachaUnlockIDList) == 0x30, "PlanetFesAvatarRow.GachaUnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, Skill2List) == 0x38, "PlanetFesAvatarRow.Skill2List offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, HeadIcon) == 0x40, "PlanetFesAvatarRow.HeadIcon offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, Body) == 0x48, "PlanetFesAvatarRow.Body offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, AnimConfig) == 0x50, "PlanetFesAvatarRow.AnimConfig offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, MiniIcon) == 0x58, "PlanetFesAvatarRow.MiniIcon offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, Name) == 0x60, "PlanetFesAvatarRow.Name offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, ID) == 0x70, "PlanetFesAvatarRow.ID offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, Rarity) == 0x74, "PlanetFesAvatarRow.Rarity offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, LandType) == 0x78, "PlanetFesAvatarRow.LandType offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, ItemID) == 0x7C, "PlanetFesAvatarRow.ItemID offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, CD) == 0x80, "PlanetFesAvatarRow.CD offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, PlanetType) == 0x84, "PlanetFesAvatarRow.PlanetType offset mismatch");
static_assert(offsetof(PlanetFesAvatarRow, IncomeParam) == 0x88, "PlanetFesAvatarRow.IncomeParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
