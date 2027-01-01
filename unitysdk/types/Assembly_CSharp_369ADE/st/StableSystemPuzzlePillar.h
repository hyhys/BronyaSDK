#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StableSystemPuzzlePillarStatus.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D5520)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_INITPILLAR_OFFSET UNITYSDK_OFFSET(0xF1D5280)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_SETCOLORSTATUS_OFFSET UNITYSDK_OFFSET(0xF1D53E0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_REFRESHCOLORSTATUSBYANIM_OFFSET UNITYSDK_OFFSET(0xF1D5350)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzlePillar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83554u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color0Obj = 0x18u;
    static constexpr ::std::size_t kField_Color1Obj = 0x20u;
    static constexpr ::std::size_t kField_Color2Obj = 0x28u;
    static constexpr ::std::size_t kField_ColorStatus = 0x30u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D5520u;
    static constexpr ::std::uintptr_t kRva_InitPillar = 0xF1D5280u;
    static constexpr ::std::uintptr_t kRva_SetColorStatus = 0xF1D53E0u;
    static constexpr ::std::uintptr_t kRva_RefreshColorStatusByAnim = 0xF1D5350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzlePillar_TypeDefinitionIndex = 83554u;
#pragma pack(push, 1)
class StableSystemPuzzlePillar : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* Color0Obj; // 0x18
    ::UnityEngine::GameObject* Color1Obj; // 0x20
    ::UnityEngine::GameObject* Color2Obj; // 0x28
    ::RPG::Client::Prop::StableSystemPuzzlePillarStatus ColorStatus; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPillar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPillar { static constexpr ::std::uintptr_t rva = 0xF1D5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPillar"; using Fn = Fn_InitPillar; };
    ::System::Void InitPillar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_INITPILLAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_INITPILLAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColorStatus = ::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarStatus, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorStatus { static constexpr ::std::uintptr_t rva = 0xF1D53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorStatus"; using Fn = Fn_SetColorStatus; };
    ::System::Void SetColorStatus(::RPG::Client::Prop::StableSystemPuzzlePillarStatus a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_SETCOLORSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarStatus, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_SETCOLORSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshColorStatusByAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshColorStatusByAnim { static constexpr ::std::uintptr_t rva = 0xF1D5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshColorStatusByAnim"; using Fn = Fn_RefreshColorStatusByAnim; };
    ::System::Void RefreshColorStatusByAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_REFRESHCOLORSTATUSBYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPILLAR_REFRESHCOLORSTATUSBYANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzlePillar) == 0x40, "StableSystemPuzzlePillar size mismatch");
static_assert(offsetof(StableSystemPuzzlePillar, Color0Obj) == 0x18, "StableSystemPuzzlePillar.Color0Obj offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillar, Color1Obj) == 0x20, "StableSystemPuzzlePillar.Color1Obj offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillar, Color2Obj) == 0x28, "StableSystemPuzzlePillar.Color2Obj offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillar, ColorStatus) == 0x30, "StableSystemPuzzlePillar.ColorStatus offset mismatch");
static_assert(offsetof(StableSystemPuzzlePillar, APPGGMLEPLN) == 0x38, "StableSystemPuzzlePillar.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
