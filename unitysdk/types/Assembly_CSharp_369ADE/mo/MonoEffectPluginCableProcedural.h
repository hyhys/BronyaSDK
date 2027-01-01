#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBCB350)
#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCB060)
#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCB0F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCB180)
#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCB210)
#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBCB2D0)
#define RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEBCB340)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCableProcedural_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73221u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CableProcedural = 0x28u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBCB350u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBCB060u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBCB0F0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBCB180u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBCB210u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBCB2D0u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEBCB340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCableProcedural_TypeDefinitionIndex = 73221u;
#pragma pack(push, 1)
class MonoEffectPluginCableProcedural : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::CableProcedural* CableProcedural; // 0x28
    ::NLBFABOBMFI* KADDKEGNCHE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBCB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBCB060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBCB0F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBCB180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBCB210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBCB2D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Behavior = ::NLBFABOBMFI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEBCB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::NLBFABOBMFI* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLBFABOBMFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCABLEPROCEDURAL_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCableProcedural) == 0x38, "MonoEffectPluginCableProcedural size mismatch");
static_assert(offsetof(MonoEffectPluginCableProcedural, CableProcedural) == 0x28, "MonoEffectPluginCableProcedural.CableProcedural offset mismatch");
static_assert(offsetof(MonoEffectPluginCableProcedural, KADDKEGNCHE) == 0x30, "MonoEffectPluginCableProcedural.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
