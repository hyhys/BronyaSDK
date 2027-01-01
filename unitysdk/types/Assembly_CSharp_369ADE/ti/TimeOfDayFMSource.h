#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeOfDayFMSource__SignalMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17045850)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x170450F0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17045280)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_UPDATE_OFFSET UNITYSDK_OFFSET(0x170453C0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_REGISTERSOURCE_OFFSET UNITYSDK_OFFSET(0x17045140)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_UNREGISTERSOURCE_OFFSET UNITYSDK_OFFSET(0x170452D0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x17045510)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0x17045570)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_DPFAKFJPPEL_OFFSET UNITYSDK_OFFSET(0x17045420)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0x170455D0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0x170455E0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_AUTOACTIVE_OFFSET UNITYSDK_OFFSET(0x170455F0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0x17045630)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELACTIVE_OFFSET UNITYSDK_OFFSET(0x17045670)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELDEACTIVE_OFFSET UNITYSDK_OFFSET(0x170456C0)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELUPDATE_OFFSET UNITYSDK_OFFSET(0x17045700)
#define ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_SAMPLE_OFFSET UNITYSDK_OFFSET(0x17045760)

namespace EnviromentSystemV2Space {
namespace offsets {
struct TimeOfDayFMSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51491u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__channelName = 0x18u;
    static constexpr ::std::size_t kField__signalMode = 0x20u;
    static constexpr ::std::size_t kField__manualValue = 0x24u;
    static constexpr ::std::size_t kField__cycleDuration = 0x28u;
    static constexpr ::std::size_t kField__speedMultiplier = 0x2Cu;
    static constexpr ::std::size_t kField__signalCurve = 0x30u;
    static constexpr ::std::size_t kField__autoActivate = 0x38u;
    static constexpr ::std::size_t kField__currentTime = 0x3Cu;
    static constexpr ::std::size_t kField__currentValue = 0x40u;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17045850u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x170450F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17045280u;
    static constexpr ::std::uintptr_t kRva_Update = 0x170453C0u;
    static constexpr ::std::uintptr_t kRva_RegisterSource = 0x17045140u;
    static constexpr ::std::uintptr_t kRva_UnregisterSource = 0x170452D0u;
    static constexpr ::std::uintptr_t kRva_Activate = 0x17045510u;
    static constexpr ::std::uintptr_t kRva_Deactivate = 0x17045570u;
    static constexpr ::std::uintptr_t kRva_DPFAKFJPPEL = 0x17045420u;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0x170455D0u;
    static constexpr int kSlot_get_OwnerFMSystem = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0x170455E0u;
    static constexpr int kSlot_set_OwnerFMSystem = 5;
    static constexpr ::std::uintptr_t kRva_AutoActive = 0x170455F0u;
    static constexpr int kSlot_AutoActive = 11;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0x17045630u;
    static constexpr int kSlot_ChannelName = 6;
    static constexpr ::std::uintptr_t kRva_OnChannelActive = 0x17045670u;
    static constexpr int kSlot_OnChannelActive = 7;
    static constexpr ::std::uintptr_t kRva_OnChannelDeactive = 0x170456C0u;
    static constexpr int kSlot_OnChannelDeactive = 8;
    static constexpr ::std::uintptr_t kRva_OnChannelUpdate = 0x17045700u;
    static constexpr int kSlot_OnChannelUpdate = 9;
    static constexpr ::std::uintptr_t kRva_Sample = 0x17045760u;
    static constexpr int kSlot_Sample = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeOfDayFMSource_TypeDefinitionIndex = 51491u;
#pragma pack(push, 1)
class TimeOfDayFMSource : public ::UnityEngine::MonoBehaviour {
public:
    using SignalMode = ::EnviromentSystemV2Space::TimeOfDayFMSource__SignalMode;
    ::System::String* _channelName; // 0x18
    ::EnviromentSystemV2Space::TimeOfDayFMSource__SignalMode _signalMode; // 0x20
    ::System::Single _manualValue; // 0x24
    ::System::Single _cycleDuration; // 0x28
    ::System::Single _speedMultiplier; // 0x2C
    ::UnityEngine::AnimationCurve* _signalCurve; // 0x30
    ::System::Boolean _autoActivate; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single _currentTime; // 0x3C
    ::System::Single _currentValue; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17045850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x170450F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17045280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x170453C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterSource { static constexpr ::std::uintptr_t rva = 0x17045140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSource"; using Fn = Fn_RegisterSource; };
    ::System::Void RegisterSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_REGISTERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_REGISTERSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterSource { static constexpr ::std::uintptr_t rva = 0x170452D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterSource"; using Fn = Fn_UnregisterSource; };
    ::System::Void UnregisterSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_UNREGISTERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_UNREGISTERSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Activate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0x17045510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    ::System::Void Activate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Deactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deactivate { static constexpr ::std::uintptr_t rva = 0x17045570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deactivate"; using Fn = Fn_Deactivate; };
    ::System::Void Deactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_DEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_DEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPFAKFJPPEL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DPFAKFJPPEL { static constexpr ::std::uintptr_t rva = 0x17045420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFAKFJPPEL"; using Fn = Fn_DPFAKFJPPEL; };
    ::System::Void DPFAKFJPPEL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_DPFAKFJPPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_DPFAKFJPPEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0x170455D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0x170455E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AutoActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AutoActive { static constexpr ::std::uintptr_t rva = 0x170455F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AutoActive"; using Fn = Fn_AutoActive; };
    ::System::Boolean AutoActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_AUTOACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_AUTOACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AutoActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0x17045630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnChannelActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelActive { static constexpr ::std::uintptr_t rva = 0x17045670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnChannelActive"; using Fn = Fn_OnChannelActive; };
    ::System::Void OnChannelActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnChannelDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelDeactive { static constexpr ::std::uintptr_t rva = 0x170456C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnChannelDeactive"; using Fn = Fn_OnChannelDeactive; };
    ::System::Void OnChannelDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnChannelUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnChannelUpdate { static constexpr ::std::uintptr_t rva = 0x17045700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnChannelUpdate"; using Fn = Fn_OnChannelUpdate; };
    ::System::Void OnChannelUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_ONCHANNELUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Sample = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0x17045760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Single Sample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TIMEOFDAYFMSOURCE_SAMPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Sample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeOfDayFMSource) == 0x50, "TimeOfDayFMSource size mismatch");
static_assert(offsetof(TimeOfDayFMSource, _channelName) == 0x18, "TimeOfDayFMSource._channelName offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _signalMode) == 0x20, "TimeOfDayFMSource._signalMode offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _manualValue) == 0x24, "TimeOfDayFMSource._manualValue offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _cycleDuration) == 0x28, "TimeOfDayFMSource._cycleDuration offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _speedMultiplier) == 0x2C, "TimeOfDayFMSource._speedMultiplier offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _signalCurve) == 0x30, "TimeOfDayFMSource._signalCurve offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _autoActivate) == 0x38, "TimeOfDayFMSource._autoActivate offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _currentTime) == 0x3C, "TimeOfDayFMSource._currentTime offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, _currentValue) == 0x40, "TimeOfDayFMSource._currentValue offset mismatch");
static_assert(offsetof(TimeOfDayFMSource, m_OwnerFMSystem_k_u_BackingField) == 0x48, "TimeOfDayFMSource.m_OwnerFMSystem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
