#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC17E00)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC176A0)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC177C0)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_MANUALLYINVOKE_OFFSET UNITYSDK_OFFSET(0xEC178E0)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_JFNDBOOCBCJ_OFFSET UNITYSDK_OFFSET(0xEC17B40)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_PGLIGPHKLEJ_OFFSET UNITYSDK_OFFSET(0xEC17BA0)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_CBMHAHEIGDM_OFFSET UNITYSDK_OFFSET(0xEC17930)
#define RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_GJGCJFJMKCL_OFFSET UNITYSDK_OFFSET(0xEC17C00)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginViewModeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73194u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONOBOHPOBEE = 0x28u;
    static constexpr ::std::size_t kField_m_PluginList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC17E00u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC176A0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC177C0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_ManuallyInvoke = 0xEC178E0u;
    static constexpr ::std::uintptr_t kRva_JFNDBOOCBCJ = 0xEC17B40u;
    static constexpr ::std::uintptr_t kRva_PGLIGPHKLEJ = 0xEC17BA0u;
    static constexpr ::std::uintptr_t kRva_CBMHAHEIGDM = 0xEC17930u;
    static constexpr ::std::uintptr_t kRva_GJGCJFJMKCL = 0xEC17C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginViewModeControl_TypeDefinitionIndex = 73194u;
#pragma pack(push, 1)
class MonoEffectPluginViewModeControl : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::Boolean ONOBOHPOBEE; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::UnityEngine::Component*>* m_PluginList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC17E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC176A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC177C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ManuallyInvoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManuallyInvoke { static constexpr ::std::uintptr_t rva = 0xEC178E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManuallyInvoke"; using Fn = Fn_ManuallyInvoke; };
    ::System::Void ManuallyInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_MANUALLYINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_MANUALLYINVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFNDBOOCBCJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JFNDBOOCBCJ { static constexpr ::std::uintptr_t rva = 0xEC17B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNDBOOCBCJ"; using Fn = Fn_JFNDBOOCBCJ; };
    ::System::Void JFNDBOOCBCJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_JFNDBOOCBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_JFNDBOOCBCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGLIGPHKLEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PGLIGPHKLEJ { static constexpr ::std::uintptr_t rva = 0xEC17BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLIGPHKLEJ"; using Fn = Fn_PGLIGPHKLEJ; };
    ::System::Void PGLIGPHKLEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_PGLIGPHKLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_PGLIGPHKLEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBMHAHEIGDM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBMHAHEIGDM { static constexpr ::std::uintptr_t rva = 0xEC17930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMHAHEIGDM"; using Fn = Fn_CBMHAHEIGDM; };
    ::System::Void CBMHAHEIGDM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_CBMHAHEIGDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_CBMHAHEIGDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJGCJFJMKCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJGCJFJMKCL { static constexpr ::std::uintptr_t rva = 0xEC17C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGCJFJMKCL"; using Fn = Fn_GJGCJFJMKCL; };
    ::System::Void GJGCJFJMKCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_GJGCJFJMKCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVIEWMODECONTROL_GJGCJFJMKCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginViewModeControl) == 0x38, "MonoEffectPluginViewModeControl size mismatch");
static_assert(offsetof(MonoEffectPluginViewModeControl, ONOBOHPOBEE) == 0x28, "MonoEffectPluginViewModeControl.ONOBOHPOBEE offset mismatch");
static_assert(offsetof(MonoEffectPluginViewModeControl, m_PluginList) == 0x30, "MonoEffectPluginViewModeControl.m_PluginList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
