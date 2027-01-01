#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTitanType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNTITANTALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFB1C0)
#define RPG_GAMECORE_ROGUETOURNTITANTALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFAD40)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournTitanTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15598u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cost = 0x10u;
    static constexpr ::std::size_t kField_DescParamList = 0x18u;
    static constexpr ::std::size_t kField_TalentIconPath = 0x20u;
    static constexpr ::std::size_t kField_ActJson = 0x28u;
    static constexpr ::std::size_t kField_TalentDesc = 0x30u;
    static constexpr ::std::size_t kField_PreID = 0x40u;
    static constexpr ::std::size_t kField_Level = 0x44u;
    static constexpr ::std::size_t kField_TitanType = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::size_t kField_ActTitle = 0x50u;
    static constexpr ::std::size_t kField_TalentTitle = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFB1C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFAD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanTalentRow_TypeDefinitionIndex = 15598u;
#pragma pack(push, 1)
class RogueTournTitanTalentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* Cost; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParamList; // 0x18
    ::System::String* TalentIconPath; // 0x20
    ::System::String* ActJson; // 0x28
    ::RPG::Client::TextID TalentDesc; // 0x30
    ::System::UInt32 PreID; // 0x40
    ::System::UInt32 Level; // 0x44
    ::RPG::GameCore::RogueTitanType TitanType; // 0x48
    ::System::UInt32 ID; // 0x4C
    ::RPG::Client::TextID ActTitle; // 0x50
    ::RPG::Client::TextID TalentTitle; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNTITANTALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNTITANTALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournTitanTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournTitanTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNTITANTALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournTitanTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNTITANTALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanTalentRow) == 0x70, "RogueTournTitanTalentRow size mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, Cost) == 0x10, "RogueTournTitanTalentRow.Cost offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, DescParamList) == 0x18, "RogueTournTitanTalentRow.DescParamList offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, TalentIconPath) == 0x20, "RogueTournTitanTalentRow.TalentIconPath offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, ActJson) == 0x28, "RogueTournTitanTalentRow.ActJson offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, TalentDesc) == 0x30, "RogueTournTitanTalentRow.TalentDesc offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, PreID) == 0x40, "RogueTournTitanTalentRow.PreID offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, Level) == 0x44, "RogueTournTitanTalentRow.Level offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, TitanType) == 0x48, "RogueTournTitanTalentRow.TitanType offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, ID) == 0x4C, "RogueTournTitanTalentRow.ID offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, ActTitle) == 0x50, "RogueTournTitanTalentRow.ActTitle offset mismatch");
static_assert(offsetof(RogueTournTitanTalentRow, TalentTitle) == 0x60, "RogueTournTitanTalentRow.TalentTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
