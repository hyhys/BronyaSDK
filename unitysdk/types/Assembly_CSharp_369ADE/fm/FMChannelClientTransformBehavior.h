#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BDC70)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE1BD320)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE1BD430)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE1BD490)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE1BD4F0)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xE1BD8E0)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xE1BD8F0)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xE1BD900)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_SAMPLEDELAY_OFFSET UNITYSDK_OFFSET(0xE1BDA20)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_ONSAMPLE_OFFSET UNITYSDK_OFFSET(0xE1BDAC0)
#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE1BD9A0)

namespace RPG::Client {
namespace offsets {
struct FMChannelClientTransformBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73464u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BDC70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE1BD320u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE1BD430u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE1BD490u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE1BD4F0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xE1BD8E0u;
    static constexpr int kSlot_get_OwnerFMSystem = 32;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xE1BD8F0u;
    static constexpr int kSlot_set_OwnerFMSystem = 33;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xE1BD900u;
    static constexpr int kSlot_ChannelName = 34;
    static constexpr ::std::uintptr_t kRva_SampleDelay = 0xE1BDA20u;
    static constexpr int kSlot_SampleDelay = 35;
    static constexpr ::std::uintptr_t kRva_OnSample = 0xE1BDAC0u;
    static constexpr int kSlot_OnSample = 36;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE1BD9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMChannelClientTransformBehavior_TypeDefinitionIndex = 73464u;
#pragma pack(push, 1)
class FMChannelClientTransformBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE1BD320u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE1BD430u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE1BD490u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE1BD4F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xE1BD8E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xE1BD8F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xE1BD900u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SampleDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SampleDelay { static constexpr ::std::uintptr_t rva = 0xE1BDA20u; static constexpr int slot = 35; static constexpr ::std::string_view name = "SampleDelay"; using Fn = Fn_SampleDelay; };
    ::System::Single SampleDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_SAMPLEDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_SAMPLEDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_SampleDelay() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnSample = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnSample { static constexpr ::std::uintptr_t rva = 0xE1BDAC0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSample"; using Fn = Fn_OnSample; };
    ::System::Void OnSample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_ONSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_ONSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FMChannelClientTransformMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE1BD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FMChannelClientTransformMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FMChannelClientTransformMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMChannelClientTransformBehavior) == 0x40, "FMChannelClientTransformBehavior size mismatch");
static_assert(offsetof(FMChannelClientTransformBehavior, m_OwnerFMSystem_k_u_BackingField) == 0x38, "FMChannelClientTransformBehavior.m_OwnerFMSystem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
