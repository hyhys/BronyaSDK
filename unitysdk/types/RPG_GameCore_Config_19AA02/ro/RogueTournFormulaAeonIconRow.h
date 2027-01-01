#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNFORMULAAEONICONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF29D0)
#define RPG_GAMECORE_ROGUETOURNFORMULAAEONICONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF27F0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournFormulaAeonIconRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15533u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormulaSubIcon = 0x10u;
    static constexpr ::std::size_t kField_FormulaIcon = 0x18u;
    static constexpr ::std::size_t kField_UltraFormulaIcon = 0x20u;
    static constexpr ::std::size_t kField_UltraFormulaCardIcon = 0x28u;
    static constexpr ::std::size_t kField_BuffTypeID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF29D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF27F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournFormulaAeonIconRow_TypeDefinitionIndex = 15533u;
#pragma pack(push, 1)
class RogueTournFormulaAeonIconRow : public ::Il2CppObject {
public:
    ::System::String* FormulaSubIcon; // 0x10
    ::System::String* FormulaIcon; // 0x18
    ::System::String* UltraFormulaIcon; // 0x20
    ::System::String* UltraFormulaCardIcon; // 0x28
    ::System::UInt32 BuffTypeID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNFORMULAAEONICONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNFORMULAAEONICONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournFormulaAeonIconRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournFormulaAeonIconRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNFORMULAAEONICONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournFormulaAeonIconRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNFORMULAAEONICONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournFormulaAeonIconRow) == 0x38, "RogueTournFormulaAeonIconRow size mismatch");
static_assert(offsetof(RogueTournFormulaAeonIconRow, FormulaSubIcon) == 0x10, "RogueTournFormulaAeonIconRow.FormulaSubIcon offset mismatch");
static_assert(offsetof(RogueTournFormulaAeonIconRow, FormulaIcon) == 0x18, "RogueTournFormulaAeonIconRow.FormulaIcon offset mismatch");
static_assert(offsetof(RogueTournFormulaAeonIconRow, UltraFormulaIcon) == 0x20, "RogueTournFormulaAeonIconRow.UltraFormulaIcon offset mismatch");
static_assert(offsetof(RogueTournFormulaAeonIconRow, UltraFormulaCardIcon) == 0x28, "RogueTournFormulaAeonIconRow.UltraFormulaCardIcon offset mismatch");
static_assert(offsetof(RogueTournFormulaAeonIconRow, BuffTypeID) == 0x30, "RogueTournFormulaAeonIconRow.BuffTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
