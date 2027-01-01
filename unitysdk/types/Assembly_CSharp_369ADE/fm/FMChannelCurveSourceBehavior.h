#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BED80)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE1BDD60)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE1BE270)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE1BE2D0)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE1BE330)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xE1BE6B0)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xE1BE6C0)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_AUTOACTIVE_OFFSET UNITYSDK_OFFSET(0xE1BE6D0)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xE1BE770)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELACTIVE_OFFSET UNITYSDK_OFFSET(0xE1BE810)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELDEACTIVE_OFFSET UNITYSDK_OFFSET(0xE1BE8C0)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELUPDATE_OFFSET UNITYSDK_OFFSET(0xE1BE900)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_SAMPLE_OFFSET UNITYSDK_OFFSET(0xE1BEA40)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_LDEKMPKANLB_OFFSET UNITYSDK_OFFSET(0xE1BEAA0)
#define RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE1BDF30)

namespace RPG::Client {
namespace offsets {
struct FMChannelCurveSourceBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73467u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Timer = 0x40u;
    static constexpr ::std::size_t kField_m_CompositeValue = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BED80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE1BDD60u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE1BE270u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE1BE2D0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE1BE330u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xE1BE6B0u;
    static constexpr int kSlot_get_OwnerFMSystem = 32;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xE1BE6C0u;
    static constexpr int kSlot_set_OwnerFMSystem = 33;
    static constexpr ::std::uintptr_t kRva_AutoActive = 0xE1BE6D0u;
    static constexpr int kSlot_AutoActive = 39;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xE1BE770u;
    static constexpr int kSlot_ChannelName = 34;
    static constexpr ::std::uintptr_t kRva_OnChannelActive = 0xE1BE810u;
    static constexpr int kSlot_OnChannelActive = 35;
    static constexpr ::std::uintptr_t kRva_OnChannelDeactive = 0xE1BE8C0u;
    static constexpr int kSlot_OnChannelDeactive = 36;
    static constexpr ::std::uintptr_t kRva_OnChannelUpdate = 0xE1BE900u;
    static constexpr int kSlot_OnChannelUpdate = 37;
    static constexpr ::std::uintptr_t kRva_Sample = 0xE1BEA40u;
    static constexpr int kSlot_Sample = 38;
    static constexpr ::std::uintptr_t kRva_LDEKMPKANLB = 0xE1BEAA0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE1BDF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMChannelCurveSourceBehavior_TypeDefinitionIndex = 73467u;
#pragma pack(push, 1)
class FMChannelCurveSourceBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x38
    ::System::Single m_Timer; // 0x40
    ::System::Single m_CompositeValue; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE1BDD60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE1BE270u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE1BE2D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE1BE330u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xE1BE6B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xE1BE6C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_AutoActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AutoActive { static constexpr ::std::uintptr_t rva = 0xE1BE6D0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "AutoActive"; using Fn = Fn_AutoActive; };
    ::System::Boolean AutoActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_AUTOACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_AUTOACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AutoActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xE1BE770u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_OnChannelActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelActive { static constexpr ::std::uintptr_t rva = 0xE1BE810u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnChannelActive"; using Fn = Fn_OnChannelActive; };
    ::System::Void OnChannelActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnChannelDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelDeactive { static constexpr ::std::uintptr_t rva = 0xE1BE8C0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnChannelDeactive"; using Fn = Fn_OnChannelDeactive; };
    ::System::Void OnChannelDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_OnChannelUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnChannelUpdate { static constexpr ::std::uintptr_t rva = 0xE1BE900u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnChannelUpdate"; using Fn = Fn_OnChannelUpdate; };
    ::System::Void OnChannelUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_ONCHANNELUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_Sample = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0xE1BEA40u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Single Sample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_SAMPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Sample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_LDEKMPKANLB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LDEKMPKANLB { static constexpr ::std::uintptr_t rva = 0xE1BEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDEKMPKANLB"; using Fn = Fn_LDEKMPKANLB; };
    ::System::Single LDEKMPKANLB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_LDEKMPKANLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_LDEKMPKANLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FMChannelCurveSourceMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE1BDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FMChannelCurveSourceMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FMChannelCurveSourceMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCURVESOURCEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMChannelCurveSourceBehavior) == 0x48, "FMChannelCurveSourceBehavior size mismatch");
static_assert(offsetof(FMChannelCurveSourceBehavior, m_OwnerFMSystem_k_u_BackingField) == 0x38, "FMChannelCurveSourceBehavior.m_OwnerFMSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(FMChannelCurveSourceBehavior, m_Timer) == 0x40, "FMChannelCurveSourceBehavior.m_Timer offset mismatch");
static_assert(offsetof(FMChannelCurveSourceBehavior, m_CompositeValue) == 0x44, "FMChannelCurveSourceBehavior.m_CompositeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
