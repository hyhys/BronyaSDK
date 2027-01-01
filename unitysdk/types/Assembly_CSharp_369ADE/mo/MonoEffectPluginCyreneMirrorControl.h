#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF9D20)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF79C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7A80)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7C60)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_TICK_OFFSET UNITYSDK_OFFSET(0xEBF7E40)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_MANUALLYUPDATECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xEBF86F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_SETUP_OFFSET UNITYSDK_OFFSET(0xEBF8740)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_SETUPFORMODELCAPTURE_OFFSET UNITYSDK_OFFSET(0xEBF8F10)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_PMJLLIKLBCA_OFFSET UNITYSDK_OFFSET(0xEBF88C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GFCOBDBPABM_OFFSET UNITYSDK_OFFSET(0xEBF9330)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_LIFPANEHFKI_OFFSET UNITYSDK_OFFSET(0xEBF8340)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_LBFDIGLCFNI_OFFSET UNITYSDK_OFFSET(0xEBF90F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_ABODONEKKCF_OFFSET UNITYSDK_OFFSET(0xEBF9AD0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GET_MIRRORFOLLOWTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEBF9CC0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GETAIMTARGET_G_GETPOS_8_0_OFFSET UNITYSDK_OFFSET(0xEBF9650)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCyreneMirrorControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73160u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MirrorRootTrans = 0x28u;
    static constexpr ::std::size_t kField_CameraTrans = 0x30u;
    static constexpr ::std::size_t kField_PJMMBJOPBDE = 0x38u;
    static constexpr ::std::size_t kField_ADCKHGHLCDI = 0x40u;
    static constexpr ::std::size_t kField_MBKFLIJJOJE = 0x48u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x50u;
    static constexpr ::std::size_t kField_LLGKKKFKBBC = 0x58u;
    static constexpr ::std::size_t kField_ILBBOIMDLBE = 0x5Cu;
    static constexpr ::std::size_t kField_KPJCJGABOBH = 0x68u;
    static constexpr ::std::size_t kField_PLLIKLIIAFL = 0x74u;
    static constexpr ::std::size_t kField_NPAOLJOJIHK = 0x78u;
    static constexpr ::std::size_t kField_KFOEKMIMFNK = 0x7Cu;
    static constexpr ::std::size_t kField_HNMGEMHKDGL = 0x80u;
    static constexpr ::std::size_t kField_BMDODOHHFFF = 0x88u;
    static constexpr ::std::size_t kField_JPBCIIHMLAO = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF9D20u;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBF79C0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBF7A80u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBF7C60u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBF7E40u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_ManuallyUpdateCameraPosition = 0xEBF86F0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xEBF8740u;
    static constexpr ::std::uintptr_t kRva_SetupForModelCapture = 0xEBF8F10u;
    static constexpr ::std::uintptr_t kRva_PMJLLIKLBCA = 0xEBF88C0u;
    static constexpr ::std::uintptr_t kRva_GFCOBDBPABM = 0xEBF9330u;
    static constexpr ::std::uintptr_t kRva_LIFPANEHFKI = 0xEBF8340u;
    static constexpr ::std::uintptr_t kRva_LBFDIGLCFNI = 0xEBF90F0u;
    static constexpr ::std::uintptr_t kRva_ABODONEKKCF = 0xEBF9AD0u;
    static constexpr ::std::uintptr_t kRva_get_MirrorFollowTransform = 0xEBF9CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAimTarget_g_u_GetPos_8_0 = 0xEBF9650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCyreneMirrorControl_TypeDefinitionIndex = 73160u;
#pragma pack(push, 1)
class MonoEffectPluginCyreneMirrorControl : public ::RPG::Client::MonoEffectPluginBase {
public:
    using CCKCMKHKOAN = ::RPG::Client::MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN;
    ::UnityEngine::Transform* MirrorRootTrans; // 0x28
    ::UnityEngine::Transform* CameraTrans; // 0x30
    ::TransformVersionTracker* PJMMBJOPBDE; // 0x38
    ::System::UInt32 ADCKHGHLCDI; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::RPG::Client::MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN*>* MBKFLIJJOJE; // 0x48
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x50
    ::RPG::GameCore::EntityType LLGKKKFKBBC; // 0x58
    ::UnityEngine::Vector3 ILBBOIMDLBE; // 0x5C
    ::UnityEngine::Vector3 KPJCJGABOBH; // 0x68
    ::System::Boolean PLLIKLIIAFL; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single NPAOLJOJIHK; // 0x78
    ::System::Single KFOEKMIMFNK; // 0x7C
    ::ONLEDCCMHBL* HNMGEMHKDGL; // 0x80
    ::POKLKMOKPJC* BMDODOHHFFF; // 0x88
    ::NKOFFFBEBFG* JPBCIIHMLAO; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBF79C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBF7A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBF7C60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBF7E40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ManuallyUpdateCameraPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManuallyUpdateCameraPosition { static constexpr ::std::uintptr_t rva = 0xEBF86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManuallyUpdateCameraPosition"; using Fn = Fn_ManuallyUpdateCameraPosition; };
    ::System::Void ManuallyUpdateCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_MANUALLYUPDATECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_MANUALLYUPDATECAMERAPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xEBF8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Transform* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_SETUP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetupForModelCapture = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupForModelCapture { static constexpr ::std::uintptr_t rva = 0xEBF8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupForModelCapture"; using Fn = Fn_SetupForModelCapture; };
    ::System::Void SetupForModelCapture(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::MVector3 a4, ::RPG::MVector3 a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_SETUPFORMODELCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_SETUPFORMODELCAPTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PMJLLIKLBCA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::ONLEDCCMHBL*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMJLLIKLBCA { static constexpr ::std::uintptr_t rva = 0xEBF88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMJLLIKLBCA"; using Fn = Fn_PMJLLIKLBCA; };
    ::System::Void PMJLLIKLBCA(::UnityEngine::Transform* a1, ::ONLEDCCMHBL* a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_PMJLLIKLBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::ONLEDCCMHBL*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_PMJLLIKLBCA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GFCOBDBPABM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GFCOBDBPABM { static constexpr ::std::uintptr_t rva = 0xEBF9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCOBDBPABM"; using Fn = Fn_GFCOBDBPABM; };
    ::Il2CppObject* GFCOBDBPABM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GFCOBDBPABM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GFCOBDBPABM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIFPANEHFKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIFPANEHFKI { static constexpr ::std::uintptr_t rva = 0xEBF8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFPANEHFKI"; using Fn = Fn_LIFPANEHFKI; };
    ::System::Void LIFPANEHFKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_LIFPANEHFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_LIFPANEHFKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBFDIGLCFNI = ::RPG::GameCore::VCameraConfigChange* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LBFDIGLCFNI { static constexpr ::std::uintptr_t rva = 0xEBF90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFDIGLCFNI"; using Fn = Fn_LBFDIGLCFNI; };
    ::RPG::GameCore::VCameraConfigChange* LBFDIGLCFNI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_LBFDIGLCFNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraConfigChange* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_LBFDIGLCFNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABODONEKKCF = ::RPG::GameCore::VCameraConfigChange* (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_ABODONEKKCF { static constexpr ::std::uintptr_t rva = 0xEBF9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABODONEKKCF"; using Fn = Fn_ABODONEKKCF; };
    ::RPG::GameCore::VCameraConfigChange* ABODONEKKCF(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_ABODONEKKCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraConfigChange* (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_ABODONEKKCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MirrorFollowTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MirrorFollowTransform { static constexpr ::std::uintptr_t rva = 0xEBF9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MirrorFollowTransform"; using Fn = Fn_get_MirrorFollowTransform; };
    ::UnityEngine::Transform* get_MirrorFollowTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GET_MIRRORFOLLOWTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GET_MIRRORFOLLOWTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetAimTarget_g_u_GetPos_8_0 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_u_u_GetAimTarget_g_u_GetPos_8_0 { static constexpr ::std::uintptr_t rva = 0xEBF9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAimTarget>g___GetPos|8_0"; using Fn = Fn_u_u_GetAimTarget_g_u_GetPos_8_0; };
    ::UnityEngine::Vector3 u_u_GetAimTarget_g_u_GetPos_8_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GETAIMTARGET_G_GETPOS_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_GETAIMTARGET_G_GETPOS_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCyreneMirrorControl) == 0x98, "MonoEffectPluginCyreneMirrorControl size mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, MirrorRootTrans) == 0x28, "MonoEffectPluginCyreneMirrorControl.MirrorRootTrans offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, CameraTrans) == 0x30, "MonoEffectPluginCyreneMirrorControl.CameraTrans offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, PJMMBJOPBDE) == 0x38, "MonoEffectPluginCyreneMirrorControl.PJMMBJOPBDE offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, ADCKHGHLCDI) == 0x40, "MonoEffectPluginCyreneMirrorControl.ADCKHGHLCDI offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, MBKFLIJJOJE) == 0x48, "MonoEffectPluginCyreneMirrorControl.MBKFLIJJOJE offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, IEMGKEFBPCG) == 0x50, "MonoEffectPluginCyreneMirrorControl.IEMGKEFBPCG offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, LLGKKKFKBBC) == 0x58, "MonoEffectPluginCyreneMirrorControl.LLGKKKFKBBC offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, ILBBOIMDLBE) == 0x5C, "MonoEffectPluginCyreneMirrorControl.ILBBOIMDLBE offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, KPJCJGABOBH) == 0x68, "MonoEffectPluginCyreneMirrorControl.KPJCJGABOBH offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, PLLIKLIIAFL) == 0x74, "MonoEffectPluginCyreneMirrorControl.PLLIKLIIAFL offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, NPAOLJOJIHK) == 0x78, "MonoEffectPluginCyreneMirrorControl.NPAOLJOJIHK offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, KFOEKMIMFNK) == 0x7C, "MonoEffectPluginCyreneMirrorControl.KFOEKMIMFNK offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, HNMGEMHKDGL) == 0x80, "MonoEffectPluginCyreneMirrorControl.HNMGEMHKDGL offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, BMDODOHHFFF) == 0x88, "MonoEffectPluginCyreneMirrorControl.BMDODOHHFFF offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl, JPBCIIHMLAO) == 0x90, "MonoEffectPluginCyreneMirrorControl.JPBCIIHMLAO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
