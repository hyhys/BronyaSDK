#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F874F90)
#define RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F874F50)
#define RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F874FA0)

namespace RPG::GameCore {
namespace offsets {
struct InitFlipperLightDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23395u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointList = 0x18u;
    static constexpr ::std::size_t kField_MappingList = 0x20u;
    static constexpr ::std::size_t kField_Static = 0x28u;
    static constexpr ::std::size_t kField_OverrideLightTurnOnTime = 0x30u;
    static constexpr ::std::size_t kField_OverrideLightRotateSpeed = 0x38u;
    static constexpr ::std::size_t kField_OverrideLightBeamRangeDistance = 0x40u;
    static constexpr ::std::size_t kField_OverrideLightBeamFadeStartDistance = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F874F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F874F50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F874FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitFlipperLightDevice_TypeDefinitionIndex = 23395u;
#pragma pack(push, 1)
class InitFlipperLightDevice : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicStringList* PointList; // 0x18
    ::RPG::GameCore::DynamicStringList* MappingList; // 0x20
    ::System::Boolean Static; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicFloat* OverrideLightTurnOnTime; // 0x30
    ::RPG::GameCore::DynamicFloat* OverrideLightRotateSpeed; // 0x38
    ::RPG::GameCore::DynamicFloat* OverrideLightBeamRangeDistance; // 0x40
    ::RPG::GameCore::DynamicFloat* OverrideLightBeamFadeStartDistance; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F874F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitFlipperLightDevice**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F874F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitFlipperLightDevice** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitFlipperLightDevice**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitFlipperLightDevice*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F874FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitFlipperLightDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitFlipperLightDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITFLIPPERLIGHTDEVICE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitFlipperLightDevice) == 0x50, "InitFlipperLightDevice size mismatch");
static_assert(offsetof(InitFlipperLightDevice, PointList) == 0x18, "InitFlipperLightDevice.PointList offset mismatch");
static_assert(offsetof(InitFlipperLightDevice, MappingList) == 0x20, "InitFlipperLightDevice.MappingList offset mismatch");
static_assert(offsetof(InitFlipperLightDevice, Static) == 0x28, "InitFlipperLightDevice.Static offset mismatch");
static_assert(offsetof(InitFlipperLightDevice, OverrideLightTurnOnTime) == 0x30, "InitFlipperLightDevice.OverrideLightTurnOnTime offset mismatch");
static_assert(offsetof(InitFlipperLightDevice, OverrideLightRotateSpeed) == 0x38, "InitFlipperLightDevice.OverrideLightRotateSpeed offset mismatch");
static_assert(offsetof(InitFlipperLightDevice, OverrideLightBeamRangeDistance) == 0x40, "InitFlipperLightDevice.OverrideLightBeamRangeDistance offset mismatch");
static_assert(offsetof(InitFlipperLightDevice, OverrideLightBeamFadeStartDistance) == 0x48, "InitFlipperLightDevice.OverrideLightBeamFadeStartDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
