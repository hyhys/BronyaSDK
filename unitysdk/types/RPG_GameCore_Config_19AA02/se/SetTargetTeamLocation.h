#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"

#define RPG_GAMECORE_SETTARGETTEAMLOCATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7F500)
#define RPG_GAMECORE_SETTARGETTEAMLOCATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7F4C0)
#define RPG_GAMECORE_SETTARGETTEAMLOCATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7F510)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetTeamLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23989u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Row = 0x20u;
    static constexpr ::std::size_t kField_Col = 0x28u;
    static constexpr ::std::size_t kField_Location = 0x30u;
    static constexpr ::std::size_t kField_RefreshImmediately = 0x34u;
    static constexpr ::std::size_t kField_CustomCaster = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7F500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7F4C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7F510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetTeamLocation_TypeDefinitionIndex = 23989u;
#pragma pack(push, 1)
class SetTargetTeamLocation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* Row; // 0x20
    ::RPG::GameCore::DynamicFloat* Col; // 0x28
    ::RPG::GameCore::TeamLocationType Location; // 0x30
    ::System::Boolean RefreshImmediately; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::TargetEvaluator* CustomCaster; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETTEAMLOCATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETTEAMLOCATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTeamLocation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetTeamLocation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETTEAMLOCATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTeamLocation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETTEAMLOCATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTeamLocation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetTeamLocation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETTEAMLOCATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTeamLocation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETTEAMLOCATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetTeamLocation) == 0x40, "SetTargetTeamLocation size mismatch");
static_assert(offsetof(SetTargetTeamLocation, TargetType) == 0x18, "SetTargetTeamLocation.TargetType offset mismatch");
static_assert(offsetof(SetTargetTeamLocation, Row) == 0x20, "SetTargetTeamLocation.Row offset mismatch");
static_assert(offsetof(SetTargetTeamLocation, Col) == 0x28, "SetTargetTeamLocation.Col offset mismatch");
static_assert(offsetof(SetTargetTeamLocation, Location) == 0x30, "SetTargetTeamLocation.Location offset mismatch");
static_assert(offsetof(SetTargetTeamLocation, RefreshImmediately) == 0x34, "SetTargetTeamLocation.RefreshImmediately offset mismatch");
static_assert(offsetof(SetTargetTeamLocation, CustomCaster) == 0x38, "SetTargetTeamLocation.CustomCaster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
