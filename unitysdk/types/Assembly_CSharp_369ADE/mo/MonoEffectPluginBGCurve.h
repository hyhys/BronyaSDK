#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBCA750)
#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC9590)
#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC95E0)
#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET UNITYSDK_OFFSET(0xEBC9620)
#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET_2 UNITYSDK_OFFSET(0xEBCA2C0)
#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET_3 UNITYSDK_OFFSET(0xEBCA4E0)
#define RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_EIBCDACOEMC_OFFSET UNITYSDK_OFFSET(0xEBC96F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginBGCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73216u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x28u;
    static constexpr ::std::size_t kField_StartPoint = 0x30u;
    static constexpr ::std::size_t kField_EndPoint = 0x38u;
    static constexpr ::std::size_t kField_PointScale = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBCA750u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBC9590u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBC95E0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Setup = 0xEBC9620u;
    static constexpr ::std::uintptr_t kRva_Setup_2 = 0xEBCA2C0u;
    static constexpr ::std::uintptr_t kRva_Setup_3 = 0xEBCA4E0u;
    static constexpr ::std::uintptr_t kRva_EIBCDACOEMC = 0xEBC96F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginBGCurve_TypeDefinitionIndex = 73216u;
#pragma pack(push, 1)
class MonoEffectPluginBGCurve : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* Curve; // 0x28
    ::UnityEngine::Transform* StartPoint; // 0x30
    ::UnityEngine::Transform* EndPoint; // 0x38
    ::System::Single PointScale; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBCA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBC9590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBC95E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameBezierCurveInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xEBC9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPG::GameCore::LittleGameBezierCurveInfo* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameBezierCurveInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Setup_2 = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameCircleCurveInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_Setup_2 { static constexpr ::std::uintptr_t rva = 0xEBCA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup_2; };
    ::System::Void Setup_2(::RPG::GameCore::LittleGameCircleCurveInfo* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameCircleCurveInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Setup_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Setup_3 { static constexpr ::std::uintptr_t rva = 0xEBCA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup_3; };
    ::System::Void Setup_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_SETUP_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EIBCDACOEMC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EIBCDACOEMC { static constexpr ::std::uintptr_t rva = 0xEBC96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBCDACOEMC"; using Fn = Fn_EIBCDACOEMC; };
    ::System::Void EIBCDACOEMC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_EIBCDACOEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBGCURVE_EIBCDACOEMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginBGCurve) == 0x48, "MonoEffectPluginBGCurve size mismatch");
static_assert(offsetof(MonoEffectPluginBGCurve, Curve) == 0x28, "MonoEffectPluginBGCurve.Curve offset mismatch");
static_assert(offsetof(MonoEffectPluginBGCurve, StartPoint) == 0x30, "MonoEffectPluginBGCurve.StartPoint offset mismatch");
static_assert(offsetof(MonoEffectPluginBGCurve, EndPoint) == 0x38, "MonoEffectPluginBGCurve.EndPoint offset mismatch");
static_assert(offsetof(MonoEffectPluginBGCurve, PointScale) == 0x40, "MonoEffectPluginBGCurve.PointScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
