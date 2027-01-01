#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1BF00)
#define RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC1B950)
#define RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_FIOEFKBHKJF_OFFSET UNITYSDK_OFFSET(0xEC1BA00)
#define RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC1BDC0)
#define RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC1BEA0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectSpecialVisionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73933u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scannerRenderer1 = 0x18u;
    static constexpr ::std::size_t kField_scannerRenderer2 = 0x20u;
    static constexpr ::std::size_t kField_scannerRenderer3 = 0x28u;
    static constexpr ::std::size_t kField_scannedSceneColor = 0x30u;
    static constexpr ::std::size_t kField_scannedDoorSwitchColor = 0x40u;
    static constexpr ::std::size_t kField_scannedTreasureBoxColor = 0x50u;
    static constexpr ::std::size_t kField_scannedReadingsColor = 0x60u;
    static constexpr ::std::size_t kField_scannedPuzzleColor = 0x70u;
    static constexpr ::std::size_t kField_scannedLineColor = 0x80u;
    static constexpr ::std::size_t kField_scannedIntensity = 0x90u;
    static constexpr ::std::size_t kField_FFOFHKFFPBJ = 0x98u;
    static constexpr ::std::size_t kField_DHBPIKDKGON = 0xA0u;
    static constexpr ::std::size_t kField_CKIFFJIBCHB = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1BF00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC1B950u;
    static constexpr ::std::uintptr_t kRva_FIOEFKBHKJF = 0xEC1BA00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC1BDC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC1BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectSpecialVisionControl_TypeDefinitionIndex = 73933u;
#pragma pack(push, 1)
class MonoEffectSpecialVisionControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* scannerRenderer1; // 0x18
    ::UnityEngine::Renderer* scannerRenderer2; // 0x20
    ::UnityEngine::Renderer* scannerRenderer3; // 0x28
    ::UnityEngine::Color scannedSceneColor; // 0x30
    ::UnityEngine::Color scannedDoorSwitchColor; // 0x40
    ::UnityEngine::Color scannedTreasureBoxColor; // 0x50
    ::UnityEngine::Color scannedReadingsColor; // 0x60
    ::UnityEngine::Color scannedPuzzleColor; // 0x70
    ::UnityEngine::Color scannedLineColor; // 0x80
    ::System::Single scannedIntensity; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::MaterialPropertyBlock* FFOFHKFFPBJ; // 0x98
    ::UnityEngine::MaterialPropertyBlock* DHBPIKDKGON; // 0xA0
    ::UnityEngine::MaterialPropertyBlock* CKIFFJIBCHB; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC1B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIOEFKBHKJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOEFKBHKJF { static constexpr ::std::uintptr_t rva = 0xEC1BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOEFKBHKJF"; using Fn = Fn_FIOEFKBHKJF; };
    ::System::Void FIOEFKBHKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_FIOEFKBHKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_FIOEFKBHKJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC1BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC1BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTSPECIALVISIONCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectSpecialVisionControl) == 0xB0, "MonoEffectSpecialVisionControl size mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannerRenderer1) == 0x18, "MonoEffectSpecialVisionControl.scannerRenderer1 offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannerRenderer2) == 0x20, "MonoEffectSpecialVisionControl.scannerRenderer2 offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannerRenderer3) == 0x28, "MonoEffectSpecialVisionControl.scannerRenderer3 offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedSceneColor) == 0x30, "MonoEffectSpecialVisionControl.scannedSceneColor offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedDoorSwitchColor) == 0x40, "MonoEffectSpecialVisionControl.scannedDoorSwitchColor offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedTreasureBoxColor) == 0x50, "MonoEffectSpecialVisionControl.scannedTreasureBoxColor offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedReadingsColor) == 0x60, "MonoEffectSpecialVisionControl.scannedReadingsColor offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedPuzzleColor) == 0x70, "MonoEffectSpecialVisionControl.scannedPuzzleColor offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedLineColor) == 0x80, "MonoEffectSpecialVisionControl.scannedLineColor offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, scannedIntensity) == 0x90, "MonoEffectSpecialVisionControl.scannedIntensity offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, FFOFHKFFPBJ) == 0x98, "MonoEffectSpecialVisionControl.FFOFHKFFPBJ offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, DHBPIKDKGON) == 0xA0, "MonoEffectSpecialVisionControl.DHBPIKDKGON offset mismatch");
static_assert(offsetof(MonoEffectSpecialVisionControl, CKIFFJIBCHB) == 0xA8, "MonoEffectSpecialVisionControl.CKIFFJIBCHB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
