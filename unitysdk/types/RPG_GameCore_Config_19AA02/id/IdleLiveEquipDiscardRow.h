#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVEEQUIPDISCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8674D0)
#define RPG_GAMECORE_IDLELIVEEQUIPDISCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8672E0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEquipDiscardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12170u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipLevelAddPower = 0x10u;
    static constexpr ::std::size_t kField_SpEquipLevelAddPower = 0x18u;
    static constexpr ::std::size_t kField_EquipLevel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8674D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8672E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipDiscardRow_TypeDefinitionIndex = 12170u;
#pragma pack(push, 1)
class IdleLiveEquipDiscardRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint EquipLevelAddPower; // 0x10
    ::RPG::GameCore::FixPoint SpEquipLevelAddPower; // 0x18
    ::System::UInt32 EquipLevel; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8674D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPDISCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPDISCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipDiscardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8672E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEquipDiscardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPDISCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipDiscardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPDISCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipDiscardRow) == 0x28, "IdleLiveEquipDiscardRow size mismatch");
static_assert(offsetof(IdleLiveEquipDiscardRow, EquipLevelAddPower) == 0x10, "IdleLiveEquipDiscardRow.EquipLevelAddPower offset mismatch");
static_assert(offsetof(IdleLiveEquipDiscardRow, SpEquipLevelAddPower) == 0x18, "IdleLiveEquipDiscardRow.SpEquipLevelAddPower offset mismatch");
static_assert(offsetof(IdleLiveEquipDiscardRow, EquipLevel) == 0x20, "IdleLiveEquipDiscardRow.EquipLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
