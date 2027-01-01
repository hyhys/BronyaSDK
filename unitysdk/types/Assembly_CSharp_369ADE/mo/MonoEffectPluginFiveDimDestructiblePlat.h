#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC044E0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC03C60)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC042B0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFiveDimDestructiblePlat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73202u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnoredParticles = 0x28u;
    static constexpr ::std::size_t kField_DFDAHNAEBEC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC044E0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC03C60u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC042B0u;
    static constexpr int kSlot_DisposePlugin = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFiveDimDestructiblePlat_TypeDefinitionIndex = 73202u;
#pragma pack(push, 1)
class MonoEffectPluginFiveDimDestructiblePlat : public ::RPG::Client::MonoEffectPluginBase {
public:
    using PFDFGGOCLGC = ::RPG::Client::MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC;
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* IgnoredParticles; // 0x28
    ::Il2CppObject* DFDAHNAEBEC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC044E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC03C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC042B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDESTRUCTIBLEPLAT_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFiveDimDestructiblePlat) == 0x38, "MonoEffectPluginFiveDimDestructiblePlat size mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDestructiblePlat, IgnoredParticles) == 0x28, "MonoEffectPluginFiveDimDestructiblePlat.IgnoredParticles offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDestructiblePlat, DFDAHNAEBEC) == 0x30, "MonoEffectPluginFiveDimDestructiblePlat.DFDAHNAEBEC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
