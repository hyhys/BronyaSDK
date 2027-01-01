#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETUPPROPANCHORINRADIUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB87140)
#define RPG_GAMECORE_SETUPPROPANCHORINRADIUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB87100)
#define RPG_GAMECORE_SETUPPROPANCHORINRADIUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB87160)

namespace RPG::GameCore {
namespace offsets {
struct SetupPropAnchorInRadius_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21329u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_AnchorRotOffset = 0x28u;
    static constexpr ::std::size_t kField_CentreAnchorArea = 0x30u;
    static constexpr ::std::size_t kField_CentreAnchorName = 0x38u;
    static constexpr ::std::size_t kField_RadiusMin = 0x40u;
    static constexpr ::std::size_t kField_RadiusMax = 0x44u;
    static constexpr ::std::size_t kField_AngleMin = 0x48u;
    static constexpr ::std::size_t kField_AngleMax = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB87140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB87100u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB87160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupPropAnchorInRadius_TypeDefinitionIndex = 21329u;
#pragma pack(push, 1)
class SetupPropAnchorInRadius : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AnchorName; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 GroupID; // 0x24
    ::System::Single AnchorRotOffset; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* CentreAnchorArea; // 0x30
    ::System::String* CentreAnchorName; // 0x38
    ::System::Single RadiusMin; // 0x40
    ::System::Single RadiusMax; // 0x44
    ::System::Single AngleMin; // 0x48
    ::System::Single AngleMax; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB87140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPPROPANCHORINRADIUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPPROPANCHORINRADIUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropAnchorInRadius**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB87100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupPropAnchorInRadius** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPPROPANCHORINRADIUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropAnchorInRadius**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPPROPANCHORINRADIUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropAnchorInRadius*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB87160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupPropAnchorInRadius* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPPROPANCHORINRADIUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropAnchorInRadius*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPPROPANCHORINRADIUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupPropAnchorInRadius) == 0x50, "SetupPropAnchorInRadius size mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, AnchorName) == 0x18, "SetupPropAnchorInRadius.AnchorName offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, ID) == 0x20, "SetupPropAnchorInRadius.ID offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, GroupID) == 0x24, "SetupPropAnchorInRadius.GroupID offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, AnchorRotOffset) == 0x28, "SetupPropAnchorInRadius.AnchorRotOffset offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, CentreAnchorArea) == 0x30, "SetupPropAnchorInRadius.CentreAnchorArea offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, CentreAnchorName) == 0x38, "SetupPropAnchorInRadius.CentreAnchorName offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, RadiusMin) == 0x40, "SetupPropAnchorInRadius.RadiusMin offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, RadiusMax) == 0x44, "SetupPropAnchorInRadius.RadiusMax offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, AngleMin) == 0x48, "SetupPropAnchorInRadius.AngleMin offset mismatch");
static_assert(offsetof(SetupPropAnchorInRadius, AngleMax) == 0x4C, "SetupPropAnchorInRadius.AngleMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
