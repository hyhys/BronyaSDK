#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LOCATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DC580)
#define RPG_GAMECORE_LOCATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DBF60)
#define RPG_GAMECORE_LOCATIONCONFIG_JKBPFEMKNHL_OFFSET UNITYSDK_OFFSET(0x1F8DC590)
#define RPG_GAMECORE_LOCATIONCONFIG_FEPNMNINDPB_OFFSET UNITYSDK_OFFSET(0x1F8DC5C0)
#define RPG_GAMECORE_LOCATIONCONFIG_SHAREBYCOPY_OFFSET UNITYSDK_OFFSET(0x1F8DC5E0)

namespace RPG::GameCore {
namespace offsets {
struct LocationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17095u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x10u;
    static constexpr ::std::size_t kField_WidthMin = 0x14u;
    static constexpr ::std::size_t kField_LocalZOffsetFixed = 0x18u;
    static constexpr ::std::size_t kField_LocalZOffsetMin = 0x1Cu;
    static constexpr ::std::size_t kField_LocalZOffsetMax = 0x20u;
    static constexpr ::std::size_t kField_CentralXOffset = 0x24u;
    static constexpr ::std::size_t kField_TeamDistanceOffset = 0x28u;
    static constexpr ::std::size_t kField_DisableEnemyFaceTo = 0x2Cu;
    static constexpr ::std::size_t kField_DisableFaceToActionEntity = 0x2Du;
    static constexpr ::std::size_t kField_RotateWithOtherTeammate = 0x2Eu;
    static constexpr ::std::size_t kField_RootOffset = 0x30u;
    static constexpr ::std::size_t kField_RotateByRootOffset = 0x3Cu;
    static constexpr ::std::size_t kField_AlignTeamCenter = 0x3Du;
    static constexpr ::std::size_t kField_FormationFollowOffset = 0x40u;
    static constexpr ::std::size_t kField_FormationFollowAngleOffset = 0x4Cu;
    static constexpr ::std::size_t kField_CloseToSummonerRatio = 0x50u;
    static constexpr ::std::size_t kField_PreferLowerFormationIndex = 0x54u;
    static constexpr ::std::size_t kField_PuppetCustomFormationOffset = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DC580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DBF60u;
    static constexpr ::std::uintptr_t kRva_JKBPFEMKNHL = 0x1F8DC590u;
    static constexpr ::std::uintptr_t kRva_FEPNMNINDPB = 0x1F8DC5C0u;
    static constexpr ::std::uintptr_t kRva_ShareByCopy = 0x1F8DC5E0u;
    static constexpr int kSlot_ShareByCopy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocationConfig_TypeDefinitionIndex = 17095u;
#pragma pack(push, 1)
class LocationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Width; // 0x10
    ::System::Single WidthMin; // 0x14
    ::System::Single LocalZOffsetFixed; // 0x18
    ::System::Single LocalZOffsetMin; // 0x1C
    ::System::Single LocalZOffsetMax; // 0x20
    ::System::Single CentralXOffset; // 0x24
    ::System::Single TeamDistanceOffset; // 0x28
    ::System::Boolean DisableEnemyFaceTo; // 0x2C
    ::System::Boolean DisableFaceToActionEntity; // 0x2D
    ::System::Boolean RotateWithOtherTeammate; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::RPG::MVector3 RootOffset; // 0x30
    ::System::Boolean RotateByRootOffset; // 0x3C
    ::System::Boolean AlignTeamCenter; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::RPG::MVector3 FormationFollowOffset; // 0x40
    ::System::Single FormationFollowAngleOffset; // 0x4C
    ::System::Single CloseToSummonerRatio; // 0x50
    ::System::Boolean PreferLowerFormationIndex; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::MVector3 PuppetCustomFormationOffset; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LocationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKBPFEMKNHL = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKBPFEMKNHL { static constexpr ::std::uintptr_t rva = 0x1F8DC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBPFEMKNHL"; using Fn = Fn_JKBPFEMKNHL; };
    ::System::Single JKBPFEMKNHL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONCONFIG_JKBPFEMKNHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONCONFIG_JKBPFEMKNHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEPNMNINDPB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FEPNMNINDPB { static constexpr ::std::uintptr_t rva = 0x1F8DC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPNMNINDPB"; using Fn = Fn_FEPNMNINDPB; };
    ::System::Single FEPNMNINDPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONCONFIG_FEPNMNINDPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONCONFIG_FEPNMNINDPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShareByCopy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShareByCopy { static constexpr ::std::uintptr_t rva = 0x1F8DC5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ShareByCopy"; using Fn = Fn_ShareByCopy; };
    ::Il2CppObject* ShareByCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONCONFIG_SHAREBYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONCONFIG_SHAREBYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ShareByCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocationConfig) == 0x68, "LocationConfig size mismatch");
static_assert(offsetof(LocationConfig, Width) == 0x10, "LocationConfig.Width offset mismatch");
static_assert(offsetof(LocationConfig, WidthMin) == 0x14, "LocationConfig.WidthMin offset mismatch");
static_assert(offsetof(LocationConfig, LocalZOffsetFixed) == 0x18, "LocationConfig.LocalZOffsetFixed offset mismatch");
static_assert(offsetof(LocationConfig, LocalZOffsetMin) == 0x1C, "LocationConfig.LocalZOffsetMin offset mismatch");
static_assert(offsetof(LocationConfig, LocalZOffsetMax) == 0x20, "LocationConfig.LocalZOffsetMax offset mismatch");
static_assert(offsetof(LocationConfig, CentralXOffset) == 0x24, "LocationConfig.CentralXOffset offset mismatch");
static_assert(offsetof(LocationConfig, TeamDistanceOffset) == 0x28, "LocationConfig.TeamDistanceOffset offset mismatch");
static_assert(offsetof(LocationConfig, DisableEnemyFaceTo) == 0x2C, "LocationConfig.DisableEnemyFaceTo offset mismatch");
static_assert(offsetof(LocationConfig, DisableFaceToActionEntity) == 0x2D, "LocationConfig.DisableFaceToActionEntity offset mismatch");
static_assert(offsetof(LocationConfig, RotateWithOtherTeammate) == 0x2E, "LocationConfig.RotateWithOtherTeammate offset mismatch");
static_assert(offsetof(LocationConfig, RootOffset) == 0x30, "LocationConfig.RootOffset offset mismatch");
static_assert(offsetof(LocationConfig, RotateByRootOffset) == 0x3C, "LocationConfig.RotateByRootOffset offset mismatch");
static_assert(offsetof(LocationConfig, AlignTeamCenter) == 0x3D, "LocationConfig.AlignTeamCenter offset mismatch");
static_assert(offsetof(LocationConfig, FormationFollowOffset) == 0x40, "LocationConfig.FormationFollowOffset offset mismatch");
static_assert(offsetof(LocationConfig, FormationFollowAngleOffset) == 0x4C, "LocationConfig.FormationFollowAngleOffset offset mismatch");
static_assert(offsetof(LocationConfig, CloseToSummonerRatio) == 0x50, "LocationConfig.CloseToSummonerRatio offset mismatch");
static_assert(offsetof(LocationConfig, PreferLowerFormationIndex) == 0x54, "LocationConfig.PreferLowerFormationIndex offset mismatch");
static_assert(offsetof(LocationConfig, PuppetCustomFormationOffset) == 0x58, "LocationConfig.PuppetCustomFormationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
