#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERADUELCHIMERAPRESETROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65CB30)
#define RPG_GAMECORE_CHIMERADUELCHIMERAPRESETROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F65C8A0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelChimeraPresetRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11487u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialParam = 0x10u;
    static constexpr ::std::size_t kField_EquipmentID = 0x14u;
    static constexpr ::std::size_t kField_ExpGained = 0x18u;
    static constexpr ::std::size_t kField_DeltaAttack = 0x1Cu;
    static constexpr ::std::size_t kField_DeltaHP = 0x20u;
    static constexpr ::std::size_t kField_ChimeraID = 0x24u;
    static constexpr ::std::size_t kField_ChimeraPresetID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65CB30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F65C8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraPresetRow_TypeDefinitionIndex = 11487u;
#pragma pack(push, 1)
class ChimeraDuelChimeraPresetRow : public ::Il2CppObject {
public:
    ::System::UInt32 SpecialParam; // 0x10
    ::System::UInt32 EquipmentID; // 0x14
    ::System::UInt32 ExpGained; // 0x18
    ::System::Int32 DeltaAttack; // 0x1C
    ::System::Int32 DeltaHP; // 0x20
    ::System::UInt32 ChimeraID; // 0x24
    ::System::UInt32 ChimeraPresetID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERAPRESETROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERAPRESETROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraPresetRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F65C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelChimeraPresetRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERAPRESETROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraPresetRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERAPRESETROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraPresetRow) == 0x30, "ChimeraDuelChimeraPresetRow size mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, SpecialParam) == 0x10, "ChimeraDuelChimeraPresetRow.SpecialParam offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, EquipmentID) == 0x14, "ChimeraDuelChimeraPresetRow.EquipmentID offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, ExpGained) == 0x18, "ChimeraDuelChimeraPresetRow.ExpGained offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, DeltaAttack) == 0x1C, "ChimeraDuelChimeraPresetRow.DeltaAttack offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, DeltaHP) == 0x20, "ChimeraDuelChimeraPresetRow.DeltaHP offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, ChimeraID) == 0x24, "ChimeraDuelChimeraPresetRow.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraPresetRow, ChimeraPresetID) == 0x28, "ChimeraDuelChimeraPresetRow.ChimeraPresetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
