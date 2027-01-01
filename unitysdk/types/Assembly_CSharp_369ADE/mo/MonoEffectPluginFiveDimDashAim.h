#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC038E0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC02DF0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC02E40)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_INIT_OFFSET UNITYSDK_OFFSET(0xEC02EB0)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_TICK_OFFSET UNITYSDK_OFFSET(0xEC03880)
#define RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_KEKOEDAJIFC_OFFSET UNITYSDK_OFFSET(0xEC02FF0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFiveDimDashAim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73200u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJGKBDLCMF = 0x28u;
    static constexpr ::std::size_t kField_JHGFHAFJLPC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC038E0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC02DF0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC02E40u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC02EB0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC03880u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_KEKOEDAJIFC = 0xEC02FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFiveDimDashAim_TypeDefinitionIndex = 73200u;
#pragma pack(push, 1)
class MonoEffectPluginFiveDimDashAim : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::HIOEAKHGILF* ACJGKBDLCMF; // 0x28
    ::FMBPAEBCDLE* JHGFHAFJLPC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC038E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC02DF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC02E40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Init = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC02EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC03880u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_KEKOEDAJIFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEKOEDAJIFC { static constexpr ::std::uintptr_t rva = 0xEC02FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKOEDAJIFC"; using Fn = Fn_KEKOEDAJIFC; };
    ::System::Void KEKOEDAJIFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_KEKOEDAJIFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFIVEDIMDASHAIM_KEKOEDAJIFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFiveDimDashAim) == 0x38, "MonoEffectPluginFiveDimDashAim size mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDashAim, ACJGKBDLCMF) == 0x28, "MonoEffectPluginFiveDimDashAim.ACJGKBDLCMF offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDashAim, JHGFHAFJLPC) == 0x30, "MonoEffectPluginFiveDimDashAim.JHGFHAFJLPC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
