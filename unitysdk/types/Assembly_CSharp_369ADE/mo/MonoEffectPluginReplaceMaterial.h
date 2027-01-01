#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0EE30)
#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC0E2D0)
#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0E310)
#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0E390)
#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_TICK_OFFSET UNITYSDK_OFFSET(0xEC0E5D0)
#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_EOAGOJPHJDE_OFFSET UNITYSDK_OFFSET(0xEC0EAC0)
#define RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_BIKMNNHGKMA_OFFSET UNITYSDK_OFFSET(0xEC0E3F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginReplaceMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73282u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableMaterialReplace = 0x28u;
    static constexpr ::std::size_t kField_ReplaceUnits = 0x30u;
    static constexpr ::std::size_t kField_GPJODGBCCBE = 0x38u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x40u;
    static constexpr ::std::size_t kField_HMBAAFHNFDH = 0x48u;
    static constexpr ::std::size_t kField_IOBIICPBOIH = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0EE30u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC0E2D0u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC0E310u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC0E390u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC0E5D0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_EOAGOJPHJDE = 0xEC0EAC0u;
    static constexpr ::std::uintptr_t kRva_BIKMNNHGKMA = 0xEC0E3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginReplaceMaterial_TypeDefinitionIndex = 73282u;
#pragma pack(push, 1)
class MonoEffectPluginReplaceMaterial : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::Boolean EnableMaterialReplace; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::Client::MaterialReplaceUnit>* ReplaceUnits; // 0x30
    ::System::Boolean GPJODGBCCBE; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x40
    ::Il2CppList<::UnityEngine::Material*>* HMBAAFHNFDH; // 0x48
    ::System::Boolean IOBIICPBOIH; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC0E2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC0E310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC0E390u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC0E5D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EOAGOJPHJDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOAGOJPHJDE { static constexpr ::std::uintptr_t rva = 0xEC0EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOAGOJPHJDE"; using Fn = Fn_EOAGOJPHJDE; };
    ::System::Void EOAGOJPHJDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_EOAGOJPHJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_EOAGOJPHJDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIKMNNHGKMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKMNNHGKMA { static constexpr ::std::uintptr_t rva = 0xEC0E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKMNNHGKMA"; using Fn = Fn_BIKMNNHGKMA; };
    ::System::Void BIKMNNHGKMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_BIKMNNHGKMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINREPLACEMATERIAL_BIKMNNHGKMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginReplaceMaterial) == 0x58, "MonoEffectPluginReplaceMaterial size mismatch");
static_assert(offsetof(MonoEffectPluginReplaceMaterial, EnableMaterialReplace) == 0x28, "MonoEffectPluginReplaceMaterial.EnableMaterialReplace offset mismatch");
static_assert(offsetof(MonoEffectPluginReplaceMaterial, ReplaceUnits) == 0x30, "MonoEffectPluginReplaceMaterial.ReplaceUnits offset mismatch");
static_assert(offsetof(MonoEffectPluginReplaceMaterial, GPJODGBCCBE) == 0x38, "MonoEffectPluginReplaceMaterial.GPJODGBCCBE offset mismatch");
static_assert(offsetof(MonoEffectPluginReplaceMaterial, MOECGMPCECP) == 0x40, "MonoEffectPluginReplaceMaterial.MOECGMPCECP offset mismatch");
static_assert(offsetof(MonoEffectPluginReplaceMaterial, HMBAAFHNFDH) == 0x48, "MonoEffectPluginReplaceMaterial.HMBAAFHNFDH offset mismatch");
static_assert(offsetof(MonoEffectPluginReplaceMaterial, IOBIICPBOIH) == 0x50, "MonoEffectPluginReplaceMaterial.IOBIICPBOIH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
