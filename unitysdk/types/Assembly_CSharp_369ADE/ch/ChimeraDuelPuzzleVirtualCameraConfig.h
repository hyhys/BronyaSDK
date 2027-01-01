#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"

#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C3030)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_GET_BLENDTARGET_OFFSET UNITYSDK_OFFSET(0xF0BCF10)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_GET_BLENDSOURCE_OFFSET UNITYSDK_OFFSET(0xF0C2B10)
#define RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_CCMFJEKBGKI_OFFSET UNITYSDK_OFFSET(0xF0BF580)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelPuzzleVirtualCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82953u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendTarget = 0x10u;
    static constexpr ::std::size_t kField_BlendType = 0x18u;
    static constexpr ::std::size_t kField_CustomBlendCurve = 0x20u;
    static constexpr ::std::size_t kField_BlendTime = 0x28u;
    static constexpr ::std::size_t kField_m_BlendSource = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C3030u;
    static constexpr ::std::uintptr_t kRva_get_BlendTarget = 0xF0BCF10u;
    static constexpr ::std::uintptr_t kRva_get_BlendSource = 0xF0C2B10u;
    static constexpr ::std::uintptr_t kRva_CCMFJEKBGKI = 0xF0BF580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPuzzleVirtualCameraConfig_TypeDefinitionIndex = 82953u;
#pragma pack(push, 1)
class ChimeraDuelPuzzleVirtualCameraConfig : public ::Il2CppObject {
public:
    using AdaptiveCameraSet = ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet;
    ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet* m_BlendTarget; // 0x10
    ::Cinemachine::CinemachineBlendDefinition__Style BlendType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::CameraBlendCurve* CustomBlendCurve; // 0x20
    ::System::Single BlendTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig__AdaptiveCameraSet* m_BlendSource; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendTarget = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendTarget { static constexpr ::std::uintptr_t rva = 0xF0BCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendTarget"; using Fn = Fn_get_BlendTarget; };
    ::Cinemachine::CinemachineVirtualCamera* get_BlendTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_GET_BLENDTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_GET_BLENDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendSource = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendSource { static constexpr ::std::uintptr_t rva = 0xF0C2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendSource"; using Fn = Fn_get_BlendSource; };
    ::Cinemachine::CinemachineVirtualCamera* get_BlendSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_GET_BLENDSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_GET_BLENDSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCMFJEKBGKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCMFJEKBGKI { static constexpr ::std::uintptr_t rva = 0xF0BF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMFJEKBGKI"; using Fn = Fn_CCMFJEKBGKI; };
    ::System::Void CCMFJEKBGKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_CCMFJEKBGKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELPUZZLEVIRTUALCAMERACONFIG_CCMFJEKBGKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPuzzleVirtualCameraConfig) == 0x38, "ChimeraDuelPuzzleVirtualCameraConfig size mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig, m_BlendTarget) == 0x10, "ChimeraDuelPuzzleVirtualCameraConfig.m_BlendTarget offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig, BlendType) == 0x18, "ChimeraDuelPuzzleVirtualCameraConfig.BlendType offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig, CustomBlendCurve) == 0x20, "ChimeraDuelPuzzleVirtualCameraConfig.CustomBlendCurve offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig, BlendTime) == 0x28, "ChimeraDuelPuzzleVirtualCameraConfig.BlendTime offset mismatch");
static_assert(offsetof(ChimeraDuelPuzzleVirtualCameraConfig, m_BlendSource) == 0x30, "ChimeraDuelPuzzleVirtualCameraConfig.m_BlendSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
