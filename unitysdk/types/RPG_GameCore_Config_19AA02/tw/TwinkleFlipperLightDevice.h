#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2B900)
#define RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD2B8A0)
#define RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD2B940)

namespace RPG::GameCore {
namespace offsets {
struct TwinkleFlipperLightDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23396u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DevicePropTarget = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x20u;
    static constexpr ::std::size_t kField_On = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2B900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD2B8A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD2B940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TwinkleFlipperLightDevice_TypeDefinitionIndex = 23396u;
#pragma pack(push, 1)
class TwinkleFlipperLightDevice : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* DevicePropTarget; // 0x18
    ::RPG::GameCore::DynamicFloat* Interval; // 0x20
    ::System::Boolean On; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TwinkleFlipperLightDevice**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD2B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TwinkleFlipperLightDevice** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TwinkleFlipperLightDevice**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TwinkleFlipperLightDevice*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD2B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TwinkleFlipperLightDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TwinkleFlipperLightDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TWINKLEFLIPPERLIGHTDEVICE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TwinkleFlipperLightDevice) == 0x30, "TwinkleFlipperLightDevice size mismatch");
static_assert(offsetof(TwinkleFlipperLightDevice, DevicePropTarget) == 0x18, "TwinkleFlipperLightDevice.DevicePropTarget offset mismatch");
static_assert(offsetof(TwinkleFlipperLightDevice, Interval) == 0x20, "TwinkleFlipperLightDevice.Interval offset mismatch");
static_assert(offsetof(TwinkleFlipperLightDevice, On) == 0x28, "TwinkleFlipperLightDevice.On offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
