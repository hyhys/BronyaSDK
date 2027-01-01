#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_CTOR_OFFSET UNITYSDK_OFFSET(0xEC04D60)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_INIT_OFFSET UNITYSDK_OFFSET(0xEC04960)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_JIJELKLMIBO_OFFSET UNITYSDK_OFFSET(0xEC04AC0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC04C10)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC04CC0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFiveDimGravityFieldRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73204u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RingParticle = 0x28u;
    static constexpr ::std::size_t kField_RingParticleRadius = 0x30u;
    static constexpr ::std::size_t kField_UnitLengthIndex = 0x34u;
    static constexpr ::std::size_t kField_Curve = 0x38u;
    static constexpr ::std::size_t kField_AMHNNDHJNKD = 0x40u;
    static constexpr ::std::size_t kField_KDCGABOBNCE = 0x50u;
    static constexpr ::std::size_t kField_LFGACCIBFBC = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC04D60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC04960u;
    static constexpr ::std::uintptr_t kRva_JIJELKLMIBO = 0xEC04AC0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC04C10u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC04CC0u;
    static constexpr int kSlot_DisposePlugin = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFiveDimGravityFieldRing_TypeDefinitionIndex = 73204u;
#pragma pack(push, 1)
class MonoEffectPluginFiveDimGravityFieldRing : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::GameObject* RingParticle; // 0x28
    ::System::Single RingParticleRadius; // 0x30
    ::System::UInt32 UnitLengthIndex; // 0x34
    ::UnityEngine::LineRenderer* Curve; // 0x38
    ::UnityEngine::Vector3 AMHNNDHJNKD; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::LineRenderer* KDCGABOBNCE; // 0x50
    ::System::Single LFGACCIBFBC; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC04D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC04960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIJELKLMIBO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JIJELKLMIBO { static constexpr ::std::uintptr_t rva = 0xEC04AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIJELKLMIBO"; using Fn = Fn_JIJELKLMIBO; };
    ::System::Void JIJELKLMIBO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_JIJELKLMIBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_JIJELKLMIBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC04C10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC04CC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMGRAVITYFIELDRING_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFiveDimGravityFieldRing) == 0x60, "MonoEffectPluginFiveDimGravityFieldRing size mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, RingParticle) == 0x28, "MonoEffectPluginFiveDimGravityFieldRing.RingParticle offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, RingParticleRadius) == 0x30, "MonoEffectPluginFiveDimGravityFieldRing.RingParticleRadius offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, UnitLengthIndex) == 0x34, "MonoEffectPluginFiveDimGravityFieldRing.UnitLengthIndex offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, Curve) == 0x38, "MonoEffectPluginFiveDimGravityFieldRing.Curve offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, AMHNNDHJNKD) == 0x40, "MonoEffectPluginFiveDimGravityFieldRing.AMHNNDHJNKD offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, KDCGABOBNCE) == 0x50, "MonoEffectPluginFiveDimGravityFieldRing.KDCGABOBNCE offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimGravityFieldRing, LFGACCIBFBC) == 0x58, "MonoEffectPluginFiveDimGravityFieldRing.LFGACCIBFBC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
