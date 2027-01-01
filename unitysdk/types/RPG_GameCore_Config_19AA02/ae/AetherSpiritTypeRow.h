#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherSpiritType.h"

#define RPG_GAMECORE_AETHERSPIRITTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F499E60)
#define RPG_GAMECORE_AETHERSPIRITTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4996D0)

namespace RPG::GameCore {
namespace offsets {
struct AetherSpiritTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11234u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_SPInfoEffFront = 0x20u;
    static constexpr ::std::size_t kField_Color = 0x28u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x30u;
    static constexpr ::std::size_t kField_IconNatureForWeakActive = 0x38u;
    static constexpr ::std::size_t kField_UnfullColor = 0x40u;
    static constexpr ::std::size_t kField_SpiritType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F499E60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4996D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherSpiritTypeRow_TypeDefinitionIndex = 11234u;
#pragma pack(push, 1)
class AetherSpiritTypeRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* Name; // 0x18
    ::System::String* SPInfoEffFront; // 0x20
    ::System::String* Color; // 0x28
    ::System::String* SmallIconPath; // 0x30
    ::System::String* IconNatureForWeakActive; // 0x38
    ::System::String* UnfullColor; // 0x40
    ::RPG::GameCore::AetherSpiritType SpiritType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F499E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERSPIRITTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERSPIRITTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherSpiritTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4996D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherSpiritTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERSPIRITTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherSpiritTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERSPIRITTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherSpiritTypeRow) == 0x50, "AetherSpiritTypeRow size mismatch");
static_assert(offsetof(AetherSpiritTypeRow, IconPath) == 0x10, "AetherSpiritTypeRow.IconPath offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, Name) == 0x18, "AetherSpiritTypeRow.Name offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, SPInfoEffFront) == 0x20, "AetherSpiritTypeRow.SPInfoEffFront offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, Color) == 0x28, "AetherSpiritTypeRow.Color offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, SmallIconPath) == 0x30, "AetherSpiritTypeRow.SmallIconPath offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, IconNatureForWeakActive) == 0x38, "AetherSpiritTypeRow.IconNatureForWeakActive offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, UnfullColor) == 0x40, "AetherSpiritTypeRow.UnfullColor offset mismatch");
static_assert(offsetof(AetherSpiritTypeRow, SpiritType) == 0x48, "AetherSpiritTypeRow.SpiritType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
