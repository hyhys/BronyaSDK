#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_UIPOSTPROCESSCMD_CTOR_OFFSET UNITYSDK_OFFSET(0xF94D130)
#define RPG_CUSTOMRP_UIPOSTPROCESSCMD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF94C700)
#define RPG_CUSTOMRP_UIPOSTPROCESSCMD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF94C840)
#define RPG_CUSTOMRP_UIPOSTPROCESSCMD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF94C9C0)
#define RPG_CUSTOMRP_UIPOSTPROCESSCMD_GET_KEY_OFFSET UNITYSDK_OFFSET(0xF94CA80)
#define RPG_CUSTOMRP_UIPOSTPROCESSCMD_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF94CA90)

namespace RPG::CustomRP {
namespace offsets {
struct UIPostProcessCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54064u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_postProcessShader = 0x18u;
    static constexpr ::std::size_t kField_postProcessMat = 0x20u;
    static constexpr ::std::size_t kField_xRange = 0x28u;
    static constexpr ::std::size_t kField_amount = 0x38u;
    static constexpr ::std::size_t kField_threshold = 0x3Cu;
    static constexpr ::std::size_t kField_frequency = 0x40u;
    static constexpr ::std::size_t kField_useGrayColor = 0x44u;
    static constexpr ::std::size_t kField_colorScale = 0x48u;
    static constexpr ::std::size_t kField_BOCOPMCBMOI = 0x50u;
    static constexpr ::std::size_t kField_GELKFADFLAJ = 0x58u;
    static constexpr ::std::size_t kField_FBFJGMKFDCC = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94D130u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF94C700u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF94C840u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF94C9C0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xF94CA80u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF94CA90u;
    static constexpr int kSlot_Execute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPostProcessCmd_TypeDefinitionIndex = 54064u;
#pragma pack(push, 1)
class UIPostProcessCmd : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Shader* postProcessShader; // 0x18
    ::UnityEngine::Material* postProcessMat; // 0x20
    ::UnityEngine::Vector4 xRange; // 0x28
    ::System::Single amount; // 0x38
    ::System::Single threshold; // 0x3C
    ::System::Single frequency; // 0x40
    ::System::Single useGrayColor; // 0x44
    ::System::Single colorScale; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::RenderTexture* BOCOPMCBMOI; // 0x50
    ::UnityEngine::RenderTexture* GELKFADFLAJ; // 0x58
    ::UnityEngine::RenderTextureDescriptor FBFJGMKFDCC; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPOSTPROCESSCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPOSTPROCESSCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF94C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPOSTPROCESSCMD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPOSTPROCESSCMD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF94C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPOSTPROCESSCMD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPOSTPROCESSCMD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF94C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPOSTPROCESSCMD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPOSTPROCESSCMD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xF94CA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPOSTPROCESSCMD_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPOSTPROCESSCMD_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF94CA90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPOSTPROCESSCMD_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPOSTPROCESSCMD_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPostProcessCmd) == 0x90, "UIPostProcessCmd size mismatch");
static_assert(offsetof(UIPostProcessCmd, postProcessShader) == 0x18, "UIPostProcessCmd.postProcessShader offset mismatch");
static_assert(offsetof(UIPostProcessCmd, postProcessMat) == 0x20, "UIPostProcessCmd.postProcessMat offset mismatch");
static_assert(offsetof(UIPostProcessCmd, xRange) == 0x28, "UIPostProcessCmd.xRange offset mismatch");
static_assert(offsetof(UIPostProcessCmd, amount) == 0x38, "UIPostProcessCmd.amount offset mismatch");
static_assert(offsetof(UIPostProcessCmd, threshold) == 0x3C, "UIPostProcessCmd.threshold offset mismatch");
static_assert(offsetof(UIPostProcessCmd, frequency) == 0x40, "UIPostProcessCmd.frequency offset mismatch");
static_assert(offsetof(UIPostProcessCmd, useGrayColor) == 0x44, "UIPostProcessCmd.useGrayColor offset mismatch");
static_assert(offsetof(UIPostProcessCmd, colorScale) == 0x48, "UIPostProcessCmd.colorScale offset mismatch");
static_assert(offsetof(UIPostProcessCmd, BOCOPMCBMOI) == 0x50, "UIPostProcessCmd.BOCOPMCBMOI offset mismatch");
static_assert(offsetof(UIPostProcessCmd, GELKFADFLAJ) == 0x58, "UIPostProcessCmd.GELKFADFLAJ offset mismatch");
static_assert(offsetof(UIPostProcessCmd, FBFJGMKFDCC) == 0x60, "UIPostProcessCmd.FBFJGMKFDCC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
