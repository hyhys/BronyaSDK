#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSPEED_CTOR_OFFSET UNITYSDK_OFFSET(0xEC12AF0)
#define RPG_CLIENT_MONOEFFECTPLUGINSPEED_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC12690)
#define RPG_CLIENT_MONOEFFECTPLUGINSPEED_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC126D0)
#define RPG_CLIENT_MONOEFFECTPLUGINSPEED_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC12710)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73291u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeySpeedIsOn = 0x28u;
    static constexpr ::std::size_t kField_Speed = 0x2Cu;
    static constexpr ::std::size_t kField_IsSimulationSpeedSyncMode = 0x30u;
    static constexpr ::std::size_t kField_IsApplyToShaderSimulationSpeed = 0x31u;
    static constexpr ::std::size_t kField_InfluencedBySimulationSpeed = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC12AF0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC12690u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC126D0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC12710u;
    static constexpr int kSlot_DisposePlugin = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSpeed_TypeDefinitionIndex = 73291u;
#pragma pack(push, 1)
class MonoEffectPluginSpeed : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::Boolean KeySpeedIsOn; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single Speed; // 0x2C
    ::System::Boolean IsSimulationSpeedSyncMode; // 0x30
    ::System::Boolean IsApplyToShaderSimulationSpeed; // 0x31
    ::System::Boolean InfluencedBySimulationSpeed; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC12AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC12690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPEED_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPEED_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC126D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPEED_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPEED_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC12710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPEED_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPEED_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSpeed) == 0x38, "MonoEffectPluginSpeed size mismatch");
static_assert(offsetof(MonoEffectPluginSpeed, KeySpeedIsOn) == 0x28, "MonoEffectPluginSpeed.KeySpeedIsOn offset mismatch");
static_assert(offsetof(MonoEffectPluginSpeed, Speed) == 0x2C, "MonoEffectPluginSpeed.Speed offset mismatch");
static_assert(offsetof(MonoEffectPluginSpeed, IsSimulationSpeedSyncMode) == 0x30, "MonoEffectPluginSpeed.IsSimulationSpeedSyncMode offset mismatch");
static_assert(offsetof(MonoEffectPluginSpeed, IsApplyToShaderSimulationSpeed) == 0x31, "MonoEffectPluginSpeed.IsApplyToShaderSimulationSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginSpeed, InfluencedBySimulationSpeed) == 0x32, "MonoEffectPluginSpeed.InfluencedBySimulationSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
