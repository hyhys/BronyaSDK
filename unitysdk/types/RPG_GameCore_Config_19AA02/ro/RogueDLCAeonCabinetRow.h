#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChessRogueCabinetType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAEONCABINETROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA4DF0)
#define RPG_GAMECORE_ROGUEDLCAEONCABINETROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA4960)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAeonCabinetRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15277u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CabinetIcon = 0x10u;
    static constexpr ::std::size_t kField_UnlockCabinetID = 0x18u;
    static constexpr ::std::size_t kField_DescParam = 0x20u;
    static constexpr ::std::size_t kField_FinishAeonDimensionPointList = 0x28u;
    static constexpr ::std::size_t kField_CabinetMissionDesc = 0x30u;
    static constexpr ::std::size_t kField_CabinetName = 0x40u;
    static constexpr ::std::size_t kField_Sort = 0x50u;
    static constexpr ::std::size_t kField_CabinetType = 0x54u;
    static constexpr ::std::size_t kField_CabinetID = 0x58u;
    static constexpr ::std::size_t kField_QuestID = 0x5Cu;
    static constexpr ::std::size_t kField_CabinetDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA4DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA4960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAeonCabinetRow_TypeDefinitionIndex = 15277u;
#pragma pack(push, 1)
class RogueDLCAeonCabinetRow : public ::Il2CppObject {
public:
    ::System::String* CabinetIcon; // 0x10
    ::Il2CppArray<::System::UInt32>* UnlockCabinetID; // 0x18
    ::Il2CppArray<::System::UInt32>* DescParam; // 0x20
    ::Il2CppArray<::RPG::GameCore::DimensionIncrementsConfig*>* FinishAeonDimensionPointList; // 0x28
    ::RPG::Client::TextID CabinetMissionDesc; // 0x30
    ::RPG::Client::TextID CabinetName; // 0x40
    ::System::UInt32 Sort; // 0x50
    ::RPG::GameCore::ChessRogueCabinetType CabinetType; // 0x54
    ::System::UInt32 CabinetID; // 0x58
    ::System::UInt32 QuestID; // 0x5C
    ::RPG::Client::TextID CabinetDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONCABINETROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONCABINETROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonCabinetRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAeonCabinetRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONCABINETROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonCabinetRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONCABINETROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAeonCabinetRow) == 0x70, "RogueDLCAeonCabinetRow size mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, CabinetIcon) == 0x10, "RogueDLCAeonCabinetRow.CabinetIcon offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, UnlockCabinetID) == 0x18, "RogueDLCAeonCabinetRow.UnlockCabinetID offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, DescParam) == 0x20, "RogueDLCAeonCabinetRow.DescParam offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, FinishAeonDimensionPointList) == 0x28, "RogueDLCAeonCabinetRow.FinishAeonDimensionPointList offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, CabinetMissionDesc) == 0x30, "RogueDLCAeonCabinetRow.CabinetMissionDesc offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, CabinetName) == 0x40, "RogueDLCAeonCabinetRow.CabinetName offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, Sort) == 0x50, "RogueDLCAeonCabinetRow.Sort offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, CabinetType) == 0x54, "RogueDLCAeonCabinetRow.CabinetType offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, CabinetID) == 0x58, "RogueDLCAeonCabinetRow.CabinetID offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, QuestID) == 0x5C, "RogueDLCAeonCabinetRow.QuestID offset mismatch");
static_assert(offsetof(RogueDLCAeonCabinetRow, CabinetDesc) == 0x60, "RogueDLCAeonCabinetRow.CabinetDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
