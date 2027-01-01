#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEAMPHOREUSCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F864D10)
#define RPG_GAMECORE_IDLELIVEAMPHOREUSCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F864910)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAmphoreusCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12162u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x10u;
    static constexpr ::std::size_t kField_CardFigure = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_MiniIcon = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_GenderLimit = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Desc = 0x48u;
    static constexpr ::std::size_t kField_TriggerNode = 0x58u;
    static constexpr ::std::size_t kField_TriggerChapter = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F864D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F864910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAmphoreusCardRow_TypeDefinitionIndex = 12162u;
#pragma pack(push, 1)
class IdleLiveAmphoreusCardRow : public ::Il2CppObject {
public:
    ::System::String* AbilityName; // 0x10
    ::System::String* CardFigure; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Param; // 0x20
    ::System::String* MiniIcon; // 0x28
    ::System::UInt32 ID; // 0x30
    ::RPG::GameCore::GenderType GenderLimit; // 0x34
    ::RPG::Client::TextID Name; // 0x38
    ::RPG::Client::TextID Desc; // 0x48
    ::System::UInt32 TriggerNode; // 0x58
    ::System::UInt32 TriggerChapter; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F864D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAMPHOREUSCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAMPHOREUSCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAmphoreusCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F864910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveAmphoreusCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAMPHOREUSCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAmphoreusCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAMPHOREUSCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAmphoreusCardRow) == 0x60, "IdleLiveAmphoreusCardRow size mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, AbilityName) == 0x10, "IdleLiveAmphoreusCardRow.AbilityName offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, CardFigure) == 0x18, "IdleLiveAmphoreusCardRow.CardFigure offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, Param) == 0x20, "IdleLiveAmphoreusCardRow.Param offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, MiniIcon) == 0x28, "IdleLiveAmphoreusCardRow.MiniIcon offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, ID) == 0x30, "IdleLiveAmphoreusCardRow.ID offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, GenderLimit) == 0x34, "IdleLiveAmphoreusCardRow.GenderLimit offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, Name) == 0x38, "IdleLiveAmphoreusCardRow.Name offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, Desc) == 0x48, "IdleLiveAmphoreusCardRow.Desc offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, TriggerNode) == 0x58, "IdleLiveAmphoreusCardRow.TriggerNode offset mismatch");
static_assert(offsetof(IdleLiveAmphoreusCardRow, TriggerChapter) == 0x5C, "IdleLiveAmphoreusCardRow.TriggerChapter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
