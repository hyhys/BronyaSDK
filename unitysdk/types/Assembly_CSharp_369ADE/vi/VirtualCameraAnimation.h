#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define VIRTUALCAMERAANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE5730)
#define VIRTUALCAMERAANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xFEE5300)
#define VIRTUALCAMERAANIMATION_JKHMMKCNMML_OFFSET UNITYSDK_OFFSET(0xFEE5350)
#define VIRTUALCAMERAANIMATION_JPHPDCBEENO_OFFSET UNITYSDK_OFFSET(0xFEE5530)
#define VIRTUALCAMERAANIMATION_CNEMKMKEKDO_OFFSET UNITYSDK_OFFSET(0xFEE5460)
#define VIRTUALCAMERAANIMATION_MPNPPPLPLOA_OFFSET UNITYSDK_OFFSET(0xFEE56A0)

namespace offsets {
struct VirtualCameraAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49472u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationClip = 0x18u;
    static constexpr ::std::size_t kField_SampleTime = 0x20u;
    static constexpr ::std::size_t kField_VirtualCamera = 0x28u;
    static constexpr ::std::size_t kField_SampleCamera = 0x30u;
    static constexpr ::std::size_t kField_TargetMaskRenderer = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE5730u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFEE5300u;
    static constexpr ::std::uintptr_t kRva_JKHMMKCNMML = 0xFEE5350u;
    static constexpr ::std::uintptr_t kRva_JPHPDCBEENO = 0xFEE5530u;
    static constexpr ::std::uintptr_t kRva_CNEMKMKEKDO = 0xFEE5460u;
    static constexpr ::std::uintptr_t kRva_MPNPPPLPLOA = 0xFEE56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraAnimation_TypeDefinitionIndex = 49472u;
#pragma pack(push, 1)
class VirtualCameraAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationClip* AnimationClip; // 0x18
    ::System::Single SampleTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Rendering::CRPVirtualCamera* VirtualCamera; // 0x28
    ::UnityEngine::Camera* SampleCamera; // 0x30
    ::System::String* TargetMaskRenderer; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIRTUALCAMERAANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIRTUALCAMERAANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFEE5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIRTUALCAMERAANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIRTUALCAMERAANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKHMMKCNMML = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKHMMKCNMML { static constexpr ::std::uintptr_t rva = 0xFEE5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHMMKCNMML"; using Fn = Fn_JKHMMKCNMML; };
    ::System::Void JKHMMKCNMML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIRTUALCAMERAANIMATION_JKHMMKCNMML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIRTUALCAMERAANIMATION_JKHMMKCNMML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPHPDCBEENO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JPHPDCBEENO { static constexpr ::std::uintptr_t rva = 0xFEE5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHPDCBEENO"; using Fn = Fn_JPHPDCBEENO; };
    ::System::Void JPHPDCBEENO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIRTUALCAMERAANIMATION_JPHPDCBEENO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIRTUALCAMERAANIMATION_JPHPDCBEENO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNEMKMKEKDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNEMKMKEKDO { static constexpr ::std::uintptr_t rva = 0xFEE5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEMKMKEKDO"; using Fn = Fn_CNEMKMKEKDO; };
    ::System::Void CNEMKMKEKDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIRTUALCAMERAANIMATION_CNEMKMKEKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIRTUALCAMERAANIMATION_CNEMKMKEKDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNPPPLPLOA = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MPNPPPLPLOA { static constexpr ::std::uintptr_t rva = 0xFEE56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNPPPLPLOA"; using Fn = Fn_MPNPPPLPLOA; };
    ::System::Single MPNPPPLPLOA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VIRTUALCAMERAANIMATION_MPNPPPLPLOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VIRTUALCAMERAANIMATION_MPNPPPLPLOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraAnimation) == 0x40, "VirtualCameraAnimation size mismatch");
static_assert(offsetof(VirtualCameraAnimation, AnimationClip) == 0x18, "VirtualCameraAnimation.AnimationClip offset mismatch");
static_assert(offsetof(VirtualCameraAnimation, SampleTime) == 0x20, "VirtualCameraAnimation.SampleTime offset mismatch");
static_assert(offsetof(VirtualCameraAnimation, VirtualCamera) == 0x28, "VirtualCameraAnimation.VirtualCamera offset mismatch");
static_assert(offsetof(VirtualCameraAnimation, SampleCamera) == 0x30, "VirtualCameraAnimation.SampleCamera offset mismatch");
static_assert(offsetof(VirtualCameraAnimation, TargetMaskRenderer) == 0x38, "VirtualCameraAnimation.TargetMaskRenderer offset mismatch");
UNITYSDK_DIAG_POP
