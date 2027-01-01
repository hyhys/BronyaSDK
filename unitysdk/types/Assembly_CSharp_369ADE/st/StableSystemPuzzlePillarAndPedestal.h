#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D5640)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_INITPILLARANDPEDESTAL_OFFSET UNITYSDK_OFFSET(0xF1D2630)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SETCOLORSTATUS_OFFSET UNITYSDK_OFFSET(0xF1D5530)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SELECTPILLAR_OFFSET UNITYSDK_OFFSET(0xF1D4E30)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_ONPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1D3EC0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_GET_COLORSTATUS_OFFSET UNITYSDK_OFFSET(0xF1D3F40)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SET_COLORSTATUS_OFFSET UNITYSDK_OFFSET(0xF1D55D0)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzlePillarAndPedestal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83555u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pillar = 0x18u;
    static constexpr ::std::size_t kField_Light = 0x20u;
    static constexpr ::std::size_t kField_Pedestal = 0x28u;
    static constexpr ::std::size_t kField_CanInteract = 0x30u;
    static constexpr ::std::size_t kField_x = 0x34u;
    static constexpr ::std::size_t kField_y = 0x38u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x40u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D5640u;
    static constexpr ::std::uintptr_t kRva_InitPillarAndPedestal = 0xF1D2630u;
    static constexpr ::std::uintptr_t kRva_SetColorStatus = 0xF1D5530u;
    static constexpr ::std::uintptr_t kRva_SelectPillar = 0xF1D4E30u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinish = 0xF1D3EC0u;
    static constexpr ::std::uintptr_t kRva_get_ColorStatus = 0xF1D3F40u;
    static constexpr ::std::uintptr_t kRva_set_ColorStatus = 0xF1D55D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzlePillarAndPedestal_TypeDefinitionIndex = 83555u;
#pragma pack(push, 1)
class StableSystemPuzzlePillarAndPedestal : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::StableSystemPuzzlePillar* Pillar; // 0x18
    ::RPG::Client::Prop::StableSystemPuzzleLight* Light; // 0x20
    ::RPG::Client::Prop::StableSystemPuzzlePedestal* Pedestal; // 0x28
    ::System::Boolean CanInteract; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 x; // 0x34
    ::System::Int32 y; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x40
    ::RPG::Client::Prop::StableSystemPuzzleBoard* MIPPNCGOJNM; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPillarAndPedestal = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::StableSystemPuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitPillarAndPedestal { static constexpr ::std::uintptr_t rva = 0xF1D2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPillarAndPedestal"; using Fn = Fn_InitPillarAndPedestal; };
    ::System::Void InitPillarAndPedestal(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::StableSystemPuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_INITPILLARANDPEDESTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::StableSystemPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_INITPILLARANDPEDESTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColorStatus = ::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarStatus, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorStatus { static constexpr ::std::uintptr_t rva = 0xF1D5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorStatus"; using Fn = Fn_SetColorStatus; };
    ::System::Void SetColorStatus(::RPG::Client::Prop::StableSystemPuzzlePillarStatus a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SETCOLORSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarStatus, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SETCOLORSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectPillar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectPillar { static constexpr ::std::uintptr_t rva = 0xF1D4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPillar"; using Fn = Fn_SelectPillar; };
    ::System::Void SelectPillar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SELECTPILLAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SELECTPILLAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1D3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleFinish"; using Fn = Fn_OnPuzzleFinish; };
    ::System::Void OnPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_ONPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_ONPUZZLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColorStatus = ::RPG::Client::Prop::StableSystemPuzzlePillarStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorStatus { static constexpr ::std::uintptr_t rva = 0xF1D3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorStatus"; using Fn = Fn_get_ColorStatus; };
    ::RPG::Client::Prop::StableSystemPuzzlePillarStatus get_ColorStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_GET_COLORSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::StableSystemPuzzlePillarStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_GET_COLORSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColorStatus = ::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarStatus, const ::MethodInfo*);
    struct Hook_set_ColorStatus { static constexpr ::std::uintptr_t rva = 0xF1D55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColorStatus"; using Fn = Fn_set_ColorStatus; };
    ::System::Void set_ColorStatus(::RPG::Client::Prop::StableSystemPuzzlePillarStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SET_COLORSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLARANDPEDESTAL_SET_COLORSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzlePillarAndPedestal) == 0x50, "StableSystemPuzzlePillarAndPedestal size mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, Pillar) == 0x18, "StableSystemPuzzlePillarAndPedestal.Pillar offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, Light) == 0x20, "StableSystemPuzzlePillarAndPedestal.Light offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, Pedestal) == 0x28, "StableSystemPuzzlePillarAndPedestal.Pedestal offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, CanInteract) == 0x30, "StableSystemPuzzlePillarAndPedestal.CanInteract offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, x) == 0x34, "StableSystemPuzzlePillarAndPedestal.x offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, y) == 0x38, "StableSystemPuzzlePillarAndPedestal.y offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, CFKHNPGEAJA) == 0x40, "StableSystemPuzzlePillarAndPedestal.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillarAndPedestal, MIPPNCGOJNM) == 0x48, "StableSystemPuzzlePillarAndPedestal.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
