#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0BF20)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC0B170)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0B1B0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0B1F0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0B780)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_TICK_OFFSET UNITYSDK_OFFSET(0xEC0B7C0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_INAHLJAPDAM_OFFSET UNITYSDK_OFFSET(0xEC0B250)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_HFOIDBJPGIL_OFFSET UNITYSDK_OFFSET(0xEC0B670)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xEC0BC70)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_BMCNDFBCCJG_OFFSET UNITYSDK_OFFSET(0xEC0BDB0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginParticleRewind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73269u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rewindParticleSystems = 0x28u;
    static constexpr ::std::size_t kField_FNLMDNHHPIE = 0x30u;
    static constexpr ::std::size_t kField_CHPIPIFPGHG = 0x38u;
    static constexpr ::std::size_t kField_KDNIIDOBHML = 0x40u;
    static constexpr ::std::size_t kField_BPMGFODJKLK = 0x41u;
    static constexpr ::std::size_t kField_KJGPBILGDHK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0BF20u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC0B170u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC0B1B0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC0B1F0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC0B780u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC0B7C0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_INAHLJAPDAM = 0xEC0B250u;
    static constexpr ::std::uintptr_t kRva_HFOIDBJPGIL = 0xEC0B670u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xEC0BC70u;
    static constexpr ::std::uintptr_t kRva_BMCNDFBCCJG = 0xEC0BDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginParticleRewind_TypeDefinitionIndex = 73269u;
#pragma pack(push, 1)
class MonoEffectPluginParticleRewind : public ::RPG::Client::MonoEffectPluginBase {
public:
    using ParticleSystemItem = ::RPG::Client::MonoEffectPluginParticleRewind__ParticleSystemItem;
    ::Il2CppArray<::RPG::Client::MonoEffectPluginParticleRewind__ParticleSystemItem*>* rewindParticleSystems; // 0x28
    ::Il2CppList<::RPG::Client::MonoEffectPluginParticleRewind__ParticleSystemItem*>* FNLMDNHHPIE; // 0x30
    ::Il2CppArray<::System::Single>* CHPIPIFPGHG; // 0x38
    ::System::Boolean KDNIIDOBHML; // 0x40
    ::System::Boolean BPMGFODJKLK; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single KJGPBILGDHK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC0B170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC0B1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC0B1F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC0B780u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC0B7C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_INAHLJAPDAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INAHLJAPDAM { static constexpr ::std::uintptr_t rva = 0xEC0B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INAHLJAPDAM"; using Fn = Fn_INAHLJAPDAM; };
    ::System::Void INAHLJAPDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_INAHLJAPDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_INAHLJAPDAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFOIDBJPGIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFOIDBJPGIL { static constexpr ::std::uintptr_t rva = 0xEC0B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOIDBJPGIL"; using Fn = Fn_HFOIDBJPGIL; };
    ::System::Void HFOIDBJPGIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_HFOIDBJPGIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_HFOIDBJPGIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::System::Single, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xEC0BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::UnityEngine::ParticleSystem* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMCNDFBCCJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMCNDFBCCJG { static constexpr ::std::uintptr_t rva = 0xEC0BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCNDFBCCJG"; using Fn = Fn_BMCNDFBCCJG; };
    ::System::Void BMCNDFBCCJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_BMCNDFBCCJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_BMCNDFBCCJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginParticleRewind) == 0x48, "MonoEffectPluginParticleRewind size mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind, rewindParticleSystems) == 0x28, "MonoEffectPluginParticleRewind.rewindParticleSystems offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind, FNLMDNHHPIE) == 0x30, "MonoEffectPluginParticleRewind.FNLMDNHHPIE offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind, CHPIPIFPGHG) == 0x38, "MonoEffectPluginParticleRewind.CHPIPIFPGHG offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind, KDNIIDOBHML) == 0x40, "MonoEffectPluginParticleRewind.KDNIIDOBHML offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind, BPMGFODJKLK) == 0x41, "MonoEffectPluginParticleRewind.BPMGFODJKLK offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind, KJGPBILGDHK) == 0x44, "MonoEffectPluginParticleRewind.KJGPBILGDHK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
