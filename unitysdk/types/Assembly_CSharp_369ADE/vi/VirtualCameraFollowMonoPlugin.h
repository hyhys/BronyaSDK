#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF906730)
#define RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_CLEAR_OFFSET UNITYSDK_OFFSET(0xF906680)
#define RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF9066E0)

namespace RPG::Client {
namespace offsets {
struct VirtualCameraFollowMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73530u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuadRatio = 0x30u;
    static constexpr ::std::size_t kField_UseCameraFollow = 0x34u;
    static constexpr ::std::size_t kField_VC = 0x38u;
    static constexpr ::std::size_t kField_targetObject = 0x40u;
    static constexpr ::std::size_t kField_ScreenObject = 0x48u;
    static constexpr ::std::size_t kField_useRotateVC = 0x50u;
    static constexpr ::std::size_t kField_useAnimateBlend = 0x51u;
    static constexpr ::std::size_t kField_ReferrenceCameraTrans = 0x58u;
    static constexpr ::std::size_t kField_MainCamera = 0x60u;
    static constexpr ::std::size_t kField_UseFOVCorrection = 0x68u;
    static constexpr ::std::size_t kField_DefaultFOV = 0x6Cu;
    static constexpr ::std::size_t kField_UseFakeRT = 0x70u;
    static constexpr ::std::size_t kField_ScreenCornerA = 0x78u;
    static constexpr ::std::size_t kField_ScreenCornerB = 0x80u;
    static constexpr ::std::size_t kField_ScreenCornerC = 0x88u;
    static constexpr ::std::size_t kField_ScreenCornerD = 0x90u;
    static constexpr ::std::size_t kField_Volumn = 0x98u;
    static constexpr ::std::size_t kField_VCIndex = 0xA0u;
    static constexpr ::std::size_t kField_fadeRate = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF906730u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF906680u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF9066E0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraFollowMonoPlugin_TypeDefinitionIndex = 73530u;
#pragma pack(push, 1)
class VirtualCameraFollowMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single QuadRatio; // 0x30
    ::System::Boolean UseCameraFollow; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Rendering::CRPVirtualCamera* VC; // 0x38
    ::UnityEngine::Transform* targetObject; // 0x40
    ::UnityEngine::Transform* ScreenObject; // 0x48
    ::System::Boolean useRotateVC; // 0x50
    ::System::Boolean useAnimateBlend; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::UnityEngine::Transform* ReferrenceCameraTrans; // 0x58
    ::UnityEngine::Transform* MainCamera; // 0x60
    ::System::Boolean UseFOVCorrection; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single DefaultFOV; // 0x6C
    ::System::Boolean UseFakeRT; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Transform* ScreenCornerA; // 0x78
    ::UnityEngine::Transform* ScreenCornerB; // 0x80
    ::UnityEngine::Transform* ScreenCornerC; // 0x88
    ::UnityEngine::Transform* ScreenCornerD; // 0x90
    ::RPG::CustomRP::CRPVirtualCameraVolumn* Volumn; // 0x98
    ::System::Int32 VCIndex; // 0xA0
    ::System::Single fadeRate; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF906730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF906680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF9066E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAFOLLOWMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraFollowMonoPlugin) == 0xA8, "VirtualCameraFollowMonoPlugin size mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, QuadRatio) == 0x30, "VirtualCameraFollowMonoPlugin.QuadRatio offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, UseCameraFollow) == 0x34, "VirtualCameraFollowMonoPlugin.UseCameraFollow offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, VC) == 0x38, "VirtualCameraFollowMonoPlugin.VC offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, targetObject) == 0x40, "VirtualCameraFollowMonoPlugin.targetObject offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, ScreenObject) == 0x48, "VirtualCameraFollowMonoPlugin.ScreenObject offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, useRotateVC) == 0x50, "VirtualCameraFollowMonoPlugin.useRotateVC offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, useAnimateBlend) == 0x51, "VirtualCameraFollowMonoPlugin.useAnimateBlend offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, ReferrenceCameraTrans) == 0x58, "VirtualCameraFollowMonoPlugin.ReferrenceCameraTrans offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, MainCamera) == 0x60, "VirtualCameraFollowMonoPlugin.MainCamera offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, UseFOVCorrection) == 0x68, "VirtualCameraFollowMonoPlugin.UseFOVCorrection offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, DefaultFOV) == 0x6C, "VirtualCameraFollowMonoPlugin.DefaultFOV offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, UseFakeRT) == 0x70, "VirtualCameraFollowMonoPlugin.UseFakeRT offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, ScreenCornerA) == 0x78, "VirtualCameraFollowMonoPlugin.ScreenCornerA offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, ScreenCornerB) == 0x80, "VirtualCameraFollowMonoPlugin.ScreenCornerB offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, ScreenCornerC) == 0x88, "VirtualCameraFollowMonoPlugin.ScreenCornerC offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, ScreenCornerD) == 0x90, "VirtualCameraFollowMonoPlugin.ScreenCornerD offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, Volumn) == 0x98, "VirtualCameraFollowMonoPlugin.Volumn offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, VCIndex) == 0xA0, "VirtualCameraFollowMonoPlugin.VCIndex offset mismatch");
static_assert(offsetof(VirtualCameraFollowMonoPlugin, fadeRate) == 0xA4, "VirtualCameraFollowMonoPlugin.fadeRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
