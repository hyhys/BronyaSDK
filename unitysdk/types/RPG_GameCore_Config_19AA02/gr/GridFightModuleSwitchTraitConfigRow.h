#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTMODULESWITCHTRAITCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D5660)
#define RPG_GAMECORE_GRIDFIGHTMODULESWITCHTRAITCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D54F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightModuleSwitchTraitConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideTraitID = 0x10u;
    static constexpr ::std::size_t kField_TraitID = 0x14u;
    static constexpr ::std::size_t kField_ModuleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D5660u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D54F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModuleSwitchTraitConfigRow_TypeDefinitionIndex = 13923u;
#pragma pack(push, 1)
class GridFightModuleSwitchTraitConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 OverrideTraitID; // 0x10
    ::System::UInt32 TraitID; // 0x14
    ::System::UInt32 ModuleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODULESWITCHTRAITCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODULESWITCHTRAITCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModuleSwitchTraitConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModuleSwitchTraitConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODULESWITCHTRAITCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModuleSwitchTraitConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODULESWITCHTRAITCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModuleSwitchTraitConfigRow) == 0x20, "GridFightModuleSwitchTraitConfigRow size mismatch");
static_assert(offsetof(GridFightModuleSwitchTraitConfigRow, OverrideTraitID) == 0x10, "GridFightModuleSwitchTraitConfigRow.OverrideTraitID offset mismatch");
static_assert(offsetof(GridFightModuleSwitchTraitConfigRow, TraitID) == 0x14, "GridFightModuleSwitchTraitConfigRow.TraitID offset mismatch");
static_assert(offsetof(GridFightModuleSwitchTraitConfigRow, ModuleID) == 0x18, "GridFightModuleSwitchTraitConfigRow.ModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
