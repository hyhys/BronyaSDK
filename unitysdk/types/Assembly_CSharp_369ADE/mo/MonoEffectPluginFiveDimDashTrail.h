#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC03C50)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC038F0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC03B90)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFiveDimDashTrail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73201u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitLengthIndex = 0x28u;
    static constexpr ::std::size_t kField_BMADEIDMGAL = 0x30u;
    static constexpr ::std::size_t kField_JIMIHBOAMMH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC03C50u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC038F0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC03B90u;
    static constexpr int kSlot_DisposePlugin = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFiveDimDashTrail_TypeDefinitionIndex = 73201u;
#pragma pack(push, 1)
class MonoEffectPluginFiveDimDashTrail : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::UInt32 UnitLengthIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::UnityEngine::TrailRenderer*>* BMADEIDMGAL; // 0x30
    ::Il2CppArray<::System::Single>* JIMIHBOAMMH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC03C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC038F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC03B90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHTRAIL_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFiveDimDashTrail) == 0x40, "MonoEffectPluginFiveDimDashTrail size mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDashTrail, UnitLengthIndex) == 0x28, "MonoEffectPluginFiveDimDashTrail.UnitLengthIndex offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDashTrail, BMADEIDMGAL) == 0x30, "MonoEffectPluginFiveDimDashTrail.BMADEIDMGAL offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDashTrail, JIMIHBOAMMH) == 0x38, "MonoEffectPluginFiveDimDashTrail.JIMIHBOAMMH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
