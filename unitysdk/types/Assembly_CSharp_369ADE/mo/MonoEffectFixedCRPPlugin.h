#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEBACCD0)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xEBAC080)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBAC110)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBAC4B0)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBAC6A0)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_JKHMMKCNMML_OFFSET UNITYSDK_OFFSET(0xEBAC3B0)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_JPHPDCBEENO_OFFSET UNITYSDK_OFFSET(0xEBAC7E0)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_EFPBCKGBFBG_OFFSET UNITYSDK_OFFSET(0xEBAC270)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_MPNPPPLPLOA_OFFSET UNITYSDK_OFFSET(0xEBAC950)
#define RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_GOLCAPKLCDB_OFFSET UNITYSDK_OFFSET(0xEBAC1F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectFixedCRPPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73205u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SampleCameraAnimPath = 0x28u;
    static constexpr ::std::size_t kField_CustomRenderMaskEffectUniqueName = 0x30u;
    static constexpr ::std::size_t kField_SampleTime = 0x38u;
    static constexpr ::std::size_t kField_VirtualCamera = 0x40u;
    static constexpr ::std::size_t kField_SampleCamera = 0x48u;
    static constexpr ::std::size_t kField_JHGPEICPMFP = 0x50u;
    static constexpr ::std::size_t kField_IDLCPGDHOEO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBACCD0u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xEBAC080u;
    static constexpr int kSlot_CollectAllRefAssetPath = 15;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBAC110u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBAC4B0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBAC6A0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_JKHMMKCNMML = 0xEBAC3B0u;
    static constexpr ::std::uintptr_t kRva_JPHPDCBEENO = 0xEBAC7E0u;
    static constexpr ::std::uintptr_t kRva_EFPBCKGBFBG = 0xEBAC270u;
    static constexpr ::std::uintptr_t kRva_MPNPPPLPLOA = 0xEBAC950u;
    static constexpr ::std::uintptr_t kRva_GOLCAPKLCDB = 0xEBAC1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectFixedCRPPlugin_TypeDefinitionIndex = 73205u;
#pragma pack(push, 1)
class MonoEffectFixedCRPPlugin : public ::RPG::Client::MonoEffectPluginBase {
public:
    using m_CollectAllRefAssetPath_d_u_8 = ::RPG::Client::MonoEffectFixedCRPPlugin__m_CollectAllRefAssetPath_d_u_8;
    ::System::String* SampleCameraAnimPath; // 0x28
    ::System::String* CustomRenderMaskEffectUniqueName; // 0x30
    ::System::Single SampleTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Rendering::CRPVirtualCamera* VirtualCamera; // 0x40
    ::UnityEngine::Camera* SampleCamera; // 0x48
    ::UnityEngine::MeshRenderer* JHGPEICPMFP; // 0x50
    ::UnityEngine::AnimationClip* IDLCPGDHOEO; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBACCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xEBAC080u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBAC110u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBAC4B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBAC6A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JKHMMKCNMML = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKHMMKCNMML { static constexpr ::std::uintptr_t rva = 0xEBAC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHMMKCNMML"; using Fn = Fn_JKHMMKCNMML; };
    ::System::Void JKHMMKCNMML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_JKHMMKCNMML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_JKHMMKCNMML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPHPDCBEENO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JPHPDCBEENO { static constexpr ::std::uintptr_t rva = 0xEBAC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHPDCBEENO"; using Fn = Fn_JPHPDCBEENO; };
    ::System::Void JPHPDCBEENO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_JPHPDCBEENO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_JPHPDCBEENO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFPBCKGBFBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPBCKGBFBG { static constexpr ::std::uintptr_t rva = 0xEBAC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPBCKGBFBG"; using Fn = Fn_EFPBCKGBFBG; };
    ::System::Void EFPBCKGBFBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_EFPBCKGBFBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_EFPBCKGBFBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNPPPLPLOA = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MPNPPPLPLOA { static constexpr ::std::uintptr_t rva = 0xEBAC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNPPPLPLOA"; using Fn = Fn_MPNPPPLPLOA; };
    ::System::Single MPNPPPLPLOA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_MPNPPPLPLOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_MPNPPPLPLOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOLCAPKLCDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOLCAPKLCDB { static constexpr ::std::uintptr_t rva = 0xEBAC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLCAPKLCDB"; using Fn = Fn_GOLCAPKLCDB; };
    ::System::Void GOLCAPKLCDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_GOLCAPKLCDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFIXEDCRPPLUGIN_GOLCAPKLCDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectFixedCRPPlugin) == 0x60, "MonoEffectFixedCRPPlugin size mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, SampleCameraAnimPath) == 0x28, "MonoEffectFixedCRPPlugin.SampleCameraAnimPath offset mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, CustomRenderMaskEffectUniqueName) == 0x30, "MonoEffectFixedCRPPlugin.CustomRenderMaskEffectUniqueName offset mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, SampleTime) == 0x38, "MonoEffectFixedCRPPlugin.SampleTime offset mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, VirtualCamera) == 0x40, "MonoEffectFixedCRPPlugin.VirtualCamera offset mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, SampleCamera) == 0x48, "MonoEffectFixedCRPPlugin.SampleCamera offset mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, JHGPEICPMFP) == 0x50, "MonoEffectFixedCRPPlugin.JHGPEICPMFP offset mismatch");
static_assert(offsetof(MonoEffectFixedCRPPlugin, IDLCPGDHOEO) == 0x58, "MonoEffectFixedCRPPlugin.IDLCPGDHOEO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
