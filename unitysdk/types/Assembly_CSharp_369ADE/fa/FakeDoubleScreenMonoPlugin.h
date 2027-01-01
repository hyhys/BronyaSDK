#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C24D0)
#define RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_FORCEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xE1C23F0)
#define RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE1C2480)

namespace RPG::Client {
namespace offsets {
struct FakeDoubleScreenMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73782u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviewCamera = 0x30u;
    static constexpr ::std::size_t kField_Target = 0x38u;
    static constexpr ::std::size_t kField_bias = 0x40u;
    static constexpr ::std::size_t kField_ScreenBias = 0x4Cu;
    static constexpr ::std::size_t kField_VirtualCam1 = 0x58u;
    static constexpr ::std::size_t kField_Stencil = 0x60u;
    static constexpr ::std::size_t kField_Target2 = 0x68u;
    static constexpr ::std::size_t kField_bias2 = 0x70u;
    static constexpr ::std::size_t kField_ScreenBias2 = 0x7Cu;
    static constexpr ::std::size_t kField_VirtualCam2 = 0x88u;
    static constexpr ::std::size_t kField_Stencil2 = 0x90u;
    static constexpr ::std::size_t kField_FOV = 0x94u;
    static constexpr ::std::size_t kField_ShakeScreen = 0x98u;
    static constexpr ::std::size_t kField_CinemachineVCam = 0xA0u;
    static constexpr ::std::size_t kField_BackGround = 0xA8u;
    static constexpr ::std::size_t kField_SplitRange = 0xB0u;
    static constexpr ::std::size_t kField_UseAutoBackMove = 0xB4u;
    static constexpr ::std::size_t kField_BackgroundBias = 0xB8u;
    static constexpr ::std::size_t kField_Darken = 0xC8u;
    static constexpr ::std::size_t kField_DarkenLeft = 0xCCu;
    static constexpr ::std::size_t kField_DarkenRight = 0xCDu;
    static constexpr ::std::size_t kField_SplitSlope = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C24D0u;
    static constexpr ::std::uintptr_t kRva_ForceOverride = 0xE1C23F0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE1C2480u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FakeDoubleScreenMonoPlugin_TypeDefinitionIndex = 73782u;
#pragma pack(push, 1)
class FakeDoubleScreenMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Camera* PreviewCamera; // 0x30
    ::UnityEngine::GameObject* Target; // 0x38
    ::UnityEngine::Vector3 bias; // 0x40
    ::UnityEngine::Vector2 ScreenBias; // 0x4C
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Transform* VirtualCam1; // 0x58
    ::System::Int32 Stencil; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::GameObject* Target2; // 0x68
    ::UnityEngine::Vector3 bias2; // 0x70
    ::UnityEngine::Vector2 ScreenBias2; // 0x7C
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::Transform* VirtualCam2; // 0x88
    ::System::Int32 Stencil2; // 0x90
    ::System::Single FOV; // 0x94
    ::UnityEngine::Vector2 ShakeScreen; // 0x98
    ::Cinemachine::CinemachineVirtualCamera* CinemachineVCam; // 0xA0
    ::UnityEngine::Renderer* BackGround; // 0xA8
    ::System::Single SplitRange; // 0xB0
    ::System::Boolean UseAutoBackMove; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::UnityEngine::Vector4 BackgroundBias; // 0xB8
    ::System::Single Darken; // 0xC8
    ::System::Boolean DarkenLeft; // 0xCC
    ::System::Boolean DarkenRight; // 0xCD
    ::std::uint8_t _pad_0xCE[0x2];
    ::System::Single SplitSlope; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceOverride = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceOverride { static constexpr ::std::uintptr_t rva = 0xE1C23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceOverride"; using Fn = Fn_ForceOverride; };
    ::System::Void ForceOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_FORCEOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_FORCEOVERRIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE1C2480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FAKEDOUBLESCREENMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FakeDoubleScreenMonoPlugin) == 0xD8, "FakeDoubleScreenMonoPlugin size mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, PreviewCamera) == 0x30, "FakeDoubleScreenMonoPlugin.PreviewCamera offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, Target) == 0x38, "FakeDoubleScreenMonoPlugin.Target offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, bias) == 0x40, "FakeDoubleScreenMonoPlugin.bias offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, ScreenBias) == 0x4C, "FakeDoubleScreenMonoPlugin.ScreenBias offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, VirtualCam1) == 0x58, "FakeDoubleScreenMonoPlugin.VirtualCam1 offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, Stencil) == 0x60, "FakeDoubleScreenMonoPlugin.Stencil offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, Target2) == 0x68, "FakeDoubleScreenMonoPlugin.Target2 offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, bias2) == 0x70, "FakeDoubleScreenMonoPlugin.bias2 offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, ScreenBias2) == 0x7C, "FakeDoubleScreenMonoPlugin.ScreenBias2 offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, VirtualCam2) == 0x88, "FakeDoubleScreenMonoPlugin.VirtualCam2 offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, Stencil2) == 0x90, "FakeDoubleScreenMonoPlugin.Stencil2 offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, FOV) == 0x94, "FakeDoubleScreenMonoPlugin.FOV offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, ShakeScreen) == 0x98, "FakeDoubleScreenMonoPlugin.ShakeScreen offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, CinemachineVCam) == 0xA0, "FakeDoubleScreenMonoPlugin.CinemachineVCam offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, BackGround) == 0xA8, "FakeDoubleScreenMonoPlugin.BackGround offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, SplitRange) == 0xB0, "FakeDoubleScreenMonoPlugin.SplitRange offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, UseAutoBackMove) == 0xB4, "FakeDoubleScreenMonoPlugin.UseAutoBackMove offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, BackgroundBias) == 0xB8, "FakeDoubleScreenMonoPlugin.BackgroundBias offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, Darken) == 0xC8, "FakeDoubleScreenMonoPlugin.Darken offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, DarkenLeft) == 0xCC, "FakeDoubleScreenMonoPlugin.DarkenLeft offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, DarkenRight) == 0xCD, "FakeDoubleScreenMonoPlugin.DarkenRight offset mismatch");
static_assert(offsetof(FakeDoubleScreenMonoPlugin, SplitSlope) == 0xD0, "FakeDoubleScreenMonoPlugin.SplitSlope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
