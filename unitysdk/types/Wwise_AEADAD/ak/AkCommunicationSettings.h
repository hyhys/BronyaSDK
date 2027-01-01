#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCOMMUNICATIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217304B0)
#define AKCOMMUNICATIONSETTINGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21724170)
#define AKCOMMUNICATIONSETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217304C0)
#define AKCOMMUNICATIONSETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21730510)
#define AKCOMMUNICATIONSETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21730680)
#define AKCOMMUNICATIONSETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21730570)
#define AKCOMMUNICATIONSETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21730750)
#define AKCOMMUNICATIONSETTINGS_SET_UPOOLSIZE_OFFSET UNITYSDK_OFFSET(0x2172C850)
#define AKCOMMUNICATIONSETTINGS_GET_UPOOLSIZE_OFFSET UNITYSDK_OFFSET(0x21730920)
#define AKCOMMUNICATIONSETTINGS_SET_UDISCOVERYBROADCASTPORT_OFFSET UNITYSDK_OFFSET(0x2172C910)
#define AKCOMMUNICATIONSETTINGS_GET_UDISCOVERYBROADCASTPORT_OFFSET UNITYSDK_OFFSET(0x217309D0)
#define AKCOMMUNICATIONSETTINGS_SET_UCOMMANDPORT_OFFSET UNITYSDK_OFFSET(0x2172C9D0)
#define AKCOMMUNICATIONSETTINGS_GET_UCOMMANDPORT_OFFSET UNITYSDK_OFFSET(0x21730A80)
#define AKCOMMUNICATIONSETTINGS_SET_UNOTIFICATIONPORT_OFFSET UNITYSDK_OFFSET(0x2172CA90)
#define AKCOMMUNICATIONSETTINGS_GET_UNOTIFICATIONPORT_OFFSET UNITYSDK_OFFSET(0x21730B30)
#define AKCOMMUNICATIONSETTINGS_SET_COMMSYSTEM_OFFSET UNITYSDK_OFFSET(0x2172CC10)
#define AKCOMMUNICATIONSETTINGS_GET_COMMSYSTEM_OFFSET UNITYSDK_OFFSET(0x21730BE0)
#define AKCOMMUNICATIONSETTINGS_SET_BINITSYSTEMLIB_OFFSET UNITYSDK_OFFSET(0x2172CB50)
#define AKCOMMUNICATIONSETTINGS_GET_BINITSYSTEMLIB_OFFSET UNITYSDK_OFFSET(0x21730C90)
#define AKCOMMUNICATIONSETTINGS_SET_SZAPPNETWORKNAME_OFFSET UNITYSDK_OFFSET(0x2172CCD0)
#define AKCOMMUNICATIONSETTINGS_GET_SZAPPNETWORKNAME_OFFSET UNITYSDK_OFFSET(0x21730D40)

namespace offsets {
struct AkCommunicationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217304B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21724170u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217304C0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21730510u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21730680u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21730570u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21730750u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_uPoolSize = 0x2172C850u;
    static constexpr ::std::uintptr_t kRva_get_uPoolSize = 0x21730920u;
    static constexpr ::std::uintptr_t kRva_set_uDiscoveryBroadcastPort = 0x2172C910u;
    static constexpr ::std::uintptr_t kRva_get_uDiscoveryBroadcastPort = 0x217309D0u;
    static constexpr ::std::uintptr_t kRva_set_uCommandPort = 0x2172C9D0u;
    static constexpr ::std::uintptr_t kRva_get_uCommandPort = 0x21730A80u;
    static constexpr ::std::uintptr_t kRva_set_uNotificationPort = 0x2172CA90u;
    static constexpr ::std::uintptr_t kRva_get_uNotificationPort = 0x21730B30u;
    static constexpr ::std::uintptr_t kRva_set_commSystem = 0x2172CC10u;
    static constexpr ::std::uintptr_t kRva_get_commSystem = 0x21730BE0u;
    static constexpr ::std::uintptr_t kRva_set_bInitSystemLib = 0x2172CB50u;
    static constexpr ::std::uintptr_t kRva_get_bInitSystemLib = 0x21730C90u;
    static constexpr ::std::uintptr_t kRva_set_szAppNetworkName = 0x2172CCD0u;
    static constexpr ::std::uintptr_t kRva_get_szAppNetworkName = 0x21730D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommunicationSettings_TypeDefinitionIndex = 46699u;
#pragma pack(push, 1)
class AkCommunicationSettings : public ::Il2CppObject {
public:
    using AkCommSystem = ::AkCommunicationSettings__AkCommSystem;
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217304B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21724170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkCommunicationSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217304C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkCommunicationSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkCommunicationSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21730510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21730680u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21730570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21730750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_uPoolSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uPoolSize { static constexpr ::std::uintptr_t rva = 0x2172C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uPoolSize"; using Fn = Fn_set_uPoolSize; };
    ::System::Void set_uPoolSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_UPOOLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_UPOOLSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uPoolSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uPoolSize { static constexpr ::std::uintptr_t rva = 0x21730920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uPoolSize"; using Fn = Fn_get_uPoolSize; };
    ::System::UInt32 get_uPoolSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_UPOOLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_UPOOLSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uDiscoveryBroadcastPort = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_uDiscoveryBroadcastPort { static constexpr ::std::uintptr_t rva = 0x2172C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uDiscoveryBroadcastPort"; using Fn = Fn_set_uDiscoveryBroadcastPort; };
    ::System::Void set_uDiscoveryBroadcastPort(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_UDISCOVERYBROADCASTPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_UDISCOVERYBROADCASTPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uDiscoveryBroadcastPort = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uDiscoveryBroadcastPort { static constexpr ::std::uintptr_t rva = 0x217309D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uDiscoveryBroadcastPort"; using Fn = Fn_get_uDiscoveryBroadcastPort; };
    ::System::UInt16 get_uDiscoveryBroadcastPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_UDISCOVERYBROADCASTPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_UDISCOVERYBROADCASTPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uCommandPort = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_uCommandPort { static constexpr ::std::uintptr_t rva = 0x2172C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uCommandPort"; using Fn = Fn_set_uCommandPort; };
    ::System::Void set_uCommandPort(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_UCOMMANDPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_UCOMMANDPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uCommandPort = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uCommandPort { static constexpr ::std::uintptr_t rva = 0x21730A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uCommandPort"; using Fn = Fn_get_uCommandPort; };
    ::System::UInt16 get_uCommandPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_UCOMMANDPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_UCOMMANDPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uNotificationPort = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_uNotificationPort { static constexpr ::std::uintptr_t rva = 0x2172CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uNotificationPort"; using Fn = Fn_set_uNotificationPort; };
    ::System::Void set_uNotificationPort(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_UNOTIFICATIONPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_UNOTIFICATIONPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uNotificationPort = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uNotificationPort { static constexpr ::std::uintptr_t rva = 0x21730B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uNotificationPort"; using Fn = Fn_get_uNotificationPort; };
    ::System::UInt16 get_uNotificationPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_UNOTIFICATIONPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_UNOTIFICATIONPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_commSystem = ::System::Void (*)(void*, ::AkCommunicationSettings__AkCommSystem, const ::MethodInfo*);
    struct Hook_set_commSystem { static constexpr ::std::uintptr_t rva = 0x2172CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_commSystem"; using Fn = Fn_set_commSystem; };
    ::System::Void set_commSystem(::AkCommunicationSettings__AkCommSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_COMMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkCommunicationSettings__AkCommSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_COMMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_commSystem = ::AkCommunicationSettings__AkCommSystem (*)(void*, const ::MethodInfo*);
    struct Hook_get_commSystem { static constexpr ::std::uintptr_t rva = 0x21730BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_commSystem"; using Fn = Fn_get_commSystem; };
    ::AkCommunicationSettings__AkCommSystem get_commSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_COMMSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkCommunicationSettings__AkCommSystem (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_COMMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bInitSystemLib = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bInitSystemLib { static constexpr ::std::uintptr_t rva = 0x2172CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bInitSystemLib"; using Fn = Fn_set_bInitSystemLib; };
    ::System::Void set_bInitSystemLib(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_BINITSYSTEMLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_BINITSYSTEMLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bInitSystemLib = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bInitSystemLib { static constexpr ::std::uintptr_t rva = 0x21730C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bInitSystemLib"; using Fn = Fn_get_bInitSystemLib; };
    ::System::Boolean get_bInitSystemLib(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_BINITSYSTEMLIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_BINITSYSTEMLIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_szAppNetworkName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_szAppNetworkName { static constexpr ::std::uintptr_t rva = 0x2172CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_szAppNetworkName"; using Fn = Fn_set_szAppNetworkName; };
    ::System::Void set_szAppNetworkName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_SET_SZAPPNETWORKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_SET_SZAPPNETWORKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_szAppNetworkName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_szAppNetworkName { static constexpr ::std::uintptr_t rva = 0x21730D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_szAppNetworkName"; using Fn = Fn_get_szAppNetworkName; };
    ::System::String* get_szAppNetworkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMUNICATIONSETTINGS_GET_SZAPPNETWORKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMUNICATIONSETTINGS_GET_SZAPPNETWORKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommunicationSettings) == 0x20, "AkCommunicationSettings size mismatch");
static_assert(offsetof(AkCommunicationSettings, swigCPtr) == 0x10, "AkCommunicationSettings.swigCPtr offset mismatch");
static_assert(offsetof(AkCommunicationSettings, swigCMemOwn) == 0x18, "AkCommunicationSettings.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
