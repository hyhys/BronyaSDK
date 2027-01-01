#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC16500)
#define RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC15B60)
#define RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC15ED0)
#define RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_DANPJIKCHBK_OFFSET UNITYSDK_OFFSET(0xEC16100)
#define RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xEC16340)
#define RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_LEPDDFMAIKH_OFFSET UNITYSDK_OFFSET(0xEC162E0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTriggerEffectModiferListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73309u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModiferEffectMapping = 0x28u;
    static constexpr ::std::size_t kField_AttachPointList = 0x30u;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x38u;
    static constexpr ::std::size_t kField_LKDNEEIKNGN = 0x40u;
    static constexpr ::std::size_t kField_NNIOCPHFNNG = 0x48u;
    static constexpr ::std::size_t kField_AANBAEBCAPM = 0x50u;
    static constexpr ::std::size_t kField_COKDDDGLNGO = 0x58u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x60u;
    static constexpr ::std::size_t kField_BBKCIBAJKGC = 0x68u;
    static constexpr ::std::size_t kField_EBOCGAJBGPG = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC16500u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC15B60u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC15ED0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_DANPJIKCHBK = 0xEC16100u;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xEC16340u;
    static constexpr ::std::uintptr_t kRva_LEPDDFMAIKH = 0xEC162E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTriggerEffectModiferListener_TypeDefinitionIndex = 73309u;
#pragma pack(push, 1)
class MonoEffectPluginTriggerEffectModiferListener : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::Il2CppArray<::RPG::Client::ModiferEffectMapItem*>* ModiferEffectMapping; // 0x28
    ::Il2CppArray<::System::String*>* AttachPointList; // 0x30
    ::System::Int32 NOIEMNLMACN; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* LKDNEEIKNGN; // 0x40
    ::System::String* NNIOCPHFNNG; // 0x48
    ::Il2CppList<::System::String*>* AANBAEBCAPM; // 0x50
    ::Il2CppDictionary<::System::String*, ::System::String*>* COKDDDGLNGO; // 0x58
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x60
    ::RPG::Client::MonoEffectManager* BBKCIBAJKGC; // 0x68
    ::RPG::GameCore::EventManager* EBOCGAJBGPG; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC16500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC15B60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC15ED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DANPJIKCHBK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DANPJIKCHBK { static constexpr ::std::uintptr_t rva = 0xEC16100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANPJIKCHBK"; using Fn = Fn_DANPJIKCHBK; };
    ::System::Void DANPJIKCHBK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_DANPJIKCHBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_DANPJIKCHBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xEC16340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEPDDFMAIKH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LEPDDFMAIKH { static constexpr ::std::uintptr_t rva = 0xEC162E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPDDFMAIKH"; using Fn = Fn_LEPDDFMAIKH; };
    ::System::Int32 LEPDDFMAIKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_LEPDDFMAIKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRIGGEREFFECTMODIFERLISTENER_LEPDDFMAIKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTriggerEffectModiferListener) == 0x78, "MonoEffectPluginTriggerEffectModiferListener size mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, ModiferEffectMapping) == 0x28, "MonoEffectPluginTriggerEffectModiferListener.ModiferEffectMapping offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, AttachPointList) == 0x30, "MonoEffectPluginTriggerEffectModiferListener.AttachPointList offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, NOIEMNLMACN) == 0x38, "MonoEffectPluginTriggerEffectModiferListener.NOIEMNLMACN offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, LKDNEEIKNGN) == 0x40, "MonoEffectPluginTriggerEffectModiferListener.LKDNEEIKNGN offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, NNIOCPHFNNG) == 0x48, "MonoEffectPluginTriggerEffectModiferListener.NNIOCPHFNNG offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, AANBAEBCAPM) == 0x50, "MonoEffectPluginTriggerEffectModiferListener.AANBAEBCAPM offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, COKDDDGLNGO) == 0x58, "MonoEffectPluginTriggerEffectModiferListener.COKDDDGLNGO offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, KCKEHDGBGGG) == 0x60, "MonoEffectPluginTriggerEffectModiferListener.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, BBKCIBAJKGC) == 0x68, "MonoEffectPluginTriggerEffectModiferListener.BBKCIBAJKGC offset mismatch");
static_assert(offsetof(MonoEffectPluginTriggerEffectModiferListener, EBOCGAJBGPG) == 0x70, "MonoEffectPluginTriggerEffectModiferListener.EBOCGAJBGPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
