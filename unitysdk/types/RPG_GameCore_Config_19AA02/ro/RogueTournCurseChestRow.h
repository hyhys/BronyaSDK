#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournCurseChestType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ROGUETOURNCURSECHESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF1620)
#define RPG_GAMECORE_ROGUETOURNCURSECHESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF0CE0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournCurseChestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15570u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ChestID = 0x18u;
    static constexpr ::std::size_t kField_SubTitleDisplayID = 0x1Cu;
    static constexpr ::std::size_t kField_MainDescDisplayID = 0x20u;
    static constexpr ::std::size_t kField_SubDescDisplayID = 0x24u;
    static constexpr ::std::size_t kField_MainTitleDisplayID = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::size_t kField_ParamValue2 = 0x30u;
    static constexpr ::std::size_t kField_ParamValue3 = 0x38u;
    static constexpr ::std::size_t kField_ParamValue1 = 0x40u;
    static constexpr ::std::size_t kField_ParamValue4 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF1620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF0CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournCurseChestRow_TypeDefinitionIndex = 15570u;
#pragma pack(push, 1)
class RogueTournCurseChestRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 ChestID; // 0x18
    ::System::UInt32 SubTitleDisplayID; // 0x1C
    ::System::UInt32 MainDescDisplayID; // 0x20
    ::System::UInt32 SubDescDisplayID; // 0x24
    ::System::UInt32 MainTitleDisplayID; // 0x28
    ::RPG::GameCore::RogueTournCurseChestType Type; // 0x2C
    ::RPG::GameCore::FixPoint ParamValue2; // 0x30
    ::RPG::GameCore::FixPoint ParamValue3; // 0x38
    ::RPG::GameCore::FixPoint ParamValue1; // 0x40
    ::RPG::GameCore::FixPoint ParamValue4; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCURSECHESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCURSECHESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournCurseChestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournCurseChestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCURSECHESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournCurseChestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCURSECHESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournCurseChestRow) == 0x50, "RogueTournCurseChestRow size mismatch");
static_assert(offsetof(RogueTournCurseChestRow, IconPath) == 0x10, "RogueTournCurseChestRow.IconPath offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, ChestID) == 0x18, "RogueTournCurseChestRow.ChestID offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, SubTitleDisplayID) == 0x1C, "RogueTournCurseChestRow.SubTitleDisplayID offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, MainDescDisplayID) == 0x20, "RogueTournCurseChestRow.MainDescDisplayID offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, SubDescDisplayID) == 0x24, "RogueTournCurseChestRow.SubDescDisplayID offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, MainTitleDisplayID) == 0x28, "RogueTournCurseChestRow.MainTitleDisplayID offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, Type) == 0x2C, "RogueTournCurseChestRow.Type offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, ParamValue2) == 0x30, "RogueTournCurseChestRow.ParamValue2 offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, ParamValue3) == 0x38, "RogueTournCurseChestRow.ParamValue3 offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, ParamValue1) == 0x40, "RogueTournCurseChestRow.ParamValue1 offset mismatch");
static_assert(offsetof(RogueTournCurseChestRow, ParamValue4) == 0x48, "RogueTournCurseChestRow.ParamValue4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
