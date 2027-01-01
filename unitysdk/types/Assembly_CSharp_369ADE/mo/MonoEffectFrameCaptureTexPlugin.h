#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAD040)
#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_APPLYFRAMECAPTURE_OFFSET UNITYSDK_OFFSET(0xEBACDD0)
#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBACE20)
#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBACF00)
#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBACF50)
#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBACFA0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectFrameCaptureTexPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73207u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MatTexMapping = 0x28u;
    static constexpr ::std::size_t kField_CaptureUI = 0x30u;
    static constexpr ::std::size_t kField_TargetCamera = 0x38u;
    static constexpr ::std::size_t kField_DontApplyOnActive = 0x40u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAD040u;
    static constexpr ::std::uintptr_t kRva_ApplyFrameCapture = 0xEBACDD0u;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBACE20u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBACF00u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBACF50u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBACFA0u;
    static constexpr int kSlot_DestroyPlugin = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectFrameCaptureTexPlugin_TypeDefinitionIndex = 73207u;
#pragma pack(push, 1)
class MonoEffectFrameCaptureTexPlugin : public ::RPG::Client::MonoEffectPluginBase {
public:
    using MatTexItem = ::RPG::Client::MonoEffectFrameCaptureTexPlugin__MatTexItem;
    ::Il2CppArray<::RPG::Client::MonoEffectFrameCaptureTexPlugin__MatTexItem*>* MatTexMapping; // 0x28
    ::System::Boolean CaptureUI; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Camera* TargetCamera; // 0x38
    ::System::Boolean DontApplyOnActive; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::MANCCEALJCK* KADDKEGNCHE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyFrameCapture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyFrameCapture { static constexpr ::std::uintptr_t rva = 0xEBACDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyFrameCapture"; using Fn = Fn_ApplyFrameCapture; };
    ::System::Void ApplyFrameCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_APPLYFRAMECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_APPLYFRAMECAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBACE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBACF00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBACF50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBACFA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectFrameCaptureTexPlugin) == 0x50, "MonoEffectFrameCaptureTexPlugin size mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin, MatTexMapping) == 0x28, "MonoEffectFrameCaptureTexPlugin.MatTexMapping offset mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin, CaptureUI) == 0x30, "MonoEffectFrameCaptureTexPlugin.CaptureUI offset mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin, TargetCamera) == 0x38, "MonoEffectFrameCaptureTexPlugin.TargetCamera offset mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin, DontApplyOnActive) == 0x40, "MonoEffectFrameCaptureTexPlugin.DontApplyOnActive offset mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin, KADDKEGNCHE) == 0x48, "MonoEffectFrameCaptureTexPlugin.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
