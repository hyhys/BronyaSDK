#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21242220)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x212422C0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x212422D0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x212422E0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x212422F0)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x21242300)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_BUSY_OFFSET UNITYSDK_OFFSET(0x21242320)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_IDLESINCE_OFFSET UNITYSDK_OFFSET(0x21242330)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_TRYSETBUSY_OFFSET UNITYSDK_OFFSET(0x2123E940)
#define SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SETIDLE_OFFSET UNITYSDK_OFFSET(0x2123F260)

namespace System::Net {
namespace offsets {
struct WebConnectionGroup__ConnectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2887u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Connection_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Group_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_idleSince = 0x20u;
    static constexpr ::std::size_t kField_busy = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21242220u;
    static constexpr ::std::uintptr_t kRva_get_Connection = 0x212422C0u;
    static constexpr ::std::uintptr_t kRva_set_Connection = 0x212422D0u;
    static constexpr ::std::uintptr_t kRva_get_Group = 0x212422E0u;
    static constexpr int kSlot_get_Group = 4;
    static constexpr ::std::uintptr_t kRva_set_Group = 0x212422F0u;
    static constexpr ::std::uintptr_t kRva_get_ServicePoint = 0x21242300u;
    static constexpr int kSlot_get_ServicePoint = 7;
    static constexpr ::std::uintptr_t kRva_get_Busy = 0x21242320u;
    static constexpr int kSlot_get_Busy = 8;
    static constexpr ::std::uintptr_t kRva_get_IdleSince = 0x21242330u;
    static constexpr int kSlot_get_IdleSince = 9;
    static constexpr ::std::uintptr_t kRva_TrySetBusy = 0x2123E940u;
    static constexpr int kSlot_TrySetBusy = 5;
    static constexpr ::std::uintptr_t kRva_SetIdle = 0x2123F260u;
    static constexpr int kSlot_SetIdle = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnectionGroup__ConnectionState_TypeDefinitionIndex = 2887u;
#pragma pack(push, 1)
class WebConnectionGroup__ConnectionState : public ::Il2CppObject {
public:
    ::System::Net::WebConnection* m_Connection_k_u_BackingField; // 0x10
    ::System::Net::WebConnectionGroup* m_Group_k_u_BackingField; // 0x18
    ::System::DateTime idleSince; // 0x20
    ::System::Boolean busy; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::WebConnectionGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21242220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::WebConnectionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnectionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Connection = ::System::Net::WebConnection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connection { static constexpr ::std::uintptr_t rva = 0x212422C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connection"; using Fn = Fn_get_Connection; };
    ::System::Net::WebConnection* get_Connection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_CONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_CONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Connection = ::System::Void (*)(void*, ::System::Net::WebConnection*, const ::MethodInfo*);
    struct Hook_set_Connection { static constexpr ::std::uintptr_t rva = 0x212422D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Connection"; using Fn = Fn_set_Connection; };
    ::System::Void set_Connection(::System::Net::WebConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SET_CONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SET_CONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Group = ::System::Net::WebConnectionGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Group { static constexpr ::std::uintptr_t rva = 0x212422E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Group"; using Fn = Fn_get_Group; };
    ::System::Net::WebConnectionGroup* get_Group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_GROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnectionGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebConnectionGroup* CallVirtual_get_Group() {
        return ::unitysdk::invoke_virtual<::System::Net::WebConnectionGroup*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Group = ::System::Void (*)(void*, ::System::Net::WebConnectionGroup*, const ::MethodInfo*);
    struct Hook_set_Group { static constexpr ::std::uintptr_t rva = 0x212422F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Group"; using Fn = Fn_set_Group; };
    ::System::Void set_Group(::System::Net::WebConnectionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SET_GROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnectionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SET_GROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServicePoint = ::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServicePoint { static constexpr ::std::uintptr_t rva = 0x21242300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ServicePoint"; using Fn = Fn_get_ServicePoint; };
    ::System::Net::ServicePoint* get_ServicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_SERVICEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_SERVICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ServicePoint* CallVirtual_get_ServicePoint() {
        return ::unitysdk::invoke_virtual<::System::Net::ServicePoint*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Busy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Busy { static constexpr ::std::uintptr_t rva = 0x21242320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Busy"; using Fn = Fn_get_Busy; };
    ::System::Boolean get_Busy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_BUSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_BUSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Busy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IdleSince = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleSince { static constexpr ::std::uintptr_t rva = 0x21242330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IdleSince"; using Fn = Fn_get_IdleSince; };
    ::System::DateTime get_IdleSince(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_IDLESINCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_GET_IDLESINCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_IdleSince() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TrySetBusy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetBusy { static constexpr ::std::uintptr_t rva = 0x2123E940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TrySetBusy"; using Fn = Fn_TrySetBusy; };
    ::System::Boolean TrySetBusy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_TRYSETBUSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_TRYSETBUSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetBusy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetIdle { static constexpr ::std::uintptr_t rva = 0x2123F260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetIdle"; using Fn = Fn_SetIdle; };
    ::System::Void SetIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SETIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONGROUP_CONNECTIONSTATE_SETIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetIdle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnectionGroup__ConnectionState) == 0x30, "WebConnectionGroup__ConnectionState size mismatch");
static_assert(offsetof(WebConnectionGroup__ConnectionState, m_Connection_k_u_BackingField) == 0x10, "WebConnectionGroup__ConnectionState.m_Connection_k_u_BackingField offset mismatch");
static_assert(offsetof(WebConnectionGroup__ConnectionState, m_Group_k_u_BackingField) == 0x18, "WebConnectionGroup__ConnectionState.m_Group_k_u_BackingField offset mismatch");
static_assert(offsetof(WebConnectionGroup__ConnectionState, idleSince) == 0x20, "WebConnectionGroup__ConnectionState.idleSince offset mismatch");
static_assert(offsetof(WebConnectionGroup__ConnectionState, busy) == 0x28, "WebConnectionGroup__ConnectionState.busy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
