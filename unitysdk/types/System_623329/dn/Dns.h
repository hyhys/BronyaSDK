#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_DNS_BEGINGETHOSTENTRY_OFFSET UNITYSDK_OFFSET(0x211E03D0)
#define SYSTEM_NET_DNS_ENDGETHOSTENTRY_OFFSET UNITYSDK_OFFSET(0x211E0570)
#define SYSTEM_NET_DNS_GETHOSTBYNAME_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211E07E0)
#define SYSTEM_NET_DNS_GETHOSTBYADDR_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211E07F0)
#define SYSTEM_NET_DNS_GETHOSTNAME_INTERNAL_OFFSET UNITYSDK_OFFSET(0x211E0800)
#define SYSTEM_NET_DNS_ERROR_11001_OFFSET UNITYSDK_OFFSET(0x211E0810)
#define SYSTEM_NET_DNS_HOSTENT_TO_IPHOSTENTRY_OFFSET UNITYSDK_OFFSET(0x211E0880)
#define SYSTEM_NET_DNS_GETHOSTBYADDRESSFROMSTRING_OFFSET UNITYSDK_OFFSET(0x211E0D90)
#define SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET UNITYSDK_OFFSET(0x211E0EE0)
#define SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET_2 UNITYSDK_OFFSET(0x211E10B0)
#define SYSTEM_NET_DNS_GETHOSTADDRESSES_OFFSET UNITYSDK_OFFSET(0x211E17B0)
#define SYSTEM_NET_DNS_GETHOSTBYNAME_OFFSET UNITYSDK_OFFSET(0x211E1130)
#define SYSTEM_NET_DNS_GETHOSTNAME_OFFSET UNITYSDK_OFFSET(0x211E1960)
#define SYSTEM_NET_DNS_GETHOSTENTRYASYNC_OFFSET UNITYSDK_OFFSET(0x211E19F0)

namespace System::Net {
namespace offsets {
struct Dns_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BeginGetHostEntry = 0x211E03D0u;
    static constexpr ::std::uintptr_t kRva_EndGetHostEntry = 0x211E0570u;
    static constexpr ::std::uintptr_t kRva_GetHostByName_internal = 0x211E07E0u;
    static constexpr ::std::uintptr_t kRva_GetHostByAddr_internal = 0x211E07F0u;
    static constexpr ::std::uintptr_t kRva_GetHostName_internal = 0x211E0800u;
    static constexpr ::std::uintptr_t kRva_Error_11001 = 0x211E0810u;
    static constexpr ::std::uintptr_t kRva_hostent_to_IPHostEntry = 0x211E0880u;
    static constexpr ::std::uintptr_t kRva_GetHostByAddressFromString = 0x211E0D90u;
    static constexpr ::std::uintptr_t kRva_GetHostEntry = 0x211E0EE0u;
    static constexpr ::std::uintptr_t kRva_GetHostEntry_2 = 0x211E10B0u;
    static constexpr ::std::uintptr_t kRva_GetHostAddresses = 0x211E17B0u;
    static constexpr ::std::uintptr_t kRva_GetHostByName = 0x211E1130u;
    static constexpr ::std::uintptr_t kRva_GetHostName_ = 0x211E1960u;
    static constexpr ::std::uintptr_t kRva_GetHostEntryAsync = 0x211E19F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dns_TypeDefinitionIndex = 2832u;
#pragma pack(push, 1)
class Dns : public ::Il2CppObject {
public:
    using GetHostEntryNameCallback = ::System::Net::Dns__GetHostEntryNameCallback;
    using GetHostEntryIPCallback = ::System::Net::Dns__GetHostEntryIPCallback;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BeginGetHostEntry = ::System::IAsyncResult* (*)(::System::String*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetHostEntry { static constexpr ::std::uintptr_t rva = 0x211E03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginGetHostEntry"; using Fn = Fn_BeginGetHostEntry; };
    static ::System::IAsyncResult* BeginGetHostEntry(::System::String* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_BEGINGETHOSTENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(::System::String*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_BEGINGETHOSTENTRY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndGetHostEntry = ::System::Net::IPHostEntry* (*)(::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetHostEntry { static constexpr ::std::uintptr_t rva = 0x211E0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGetHostEntry"; using Fn = Fn_EndGetHostEntry; };
    static ::System::Net::IPHostEntry* EndGetHostEntry(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_ENDGETHOSTENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_ENDGETHOSTENTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHostByName_internal = ::System::Boolean (*)(::System::String*, ::System::String**, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::String*>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHostByName_internal { static constexpr ::std::uintptr_t rva = 0x211E07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostByName_internal"; using Fn = Fn_GetHostByName_internal; };
    static ::System::Boolean GetHostByName_internal(::System::String* a1, ::System::String** a2, ::Il2CppArray<::System::String*>** a3, ::Il2CppArray<::System::String*>** a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTBYNAME_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String**, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::String*>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTBYNAME_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetHostByAddr_internal = ::System::Boolean (*)(::System::String*, ::System::String**, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::String*>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHostByAddr_internal { static constexpr ::std::uintptr_t rva = 0x211E07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostByAddr_internal"; using Fn = Fn_GetHostByAddr_internal; };
    static ::System::Boolean GetHostByAddr_internal(::System::String* a1, ::System::String** a2, ::Il2CppArray<::System::String*>** a3, ::Il2CppArray<::System::String*>** a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTBYADDR_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String**, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::String*>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTBYADDR_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetHostName_internal = ::System::Boolean (*)(::System::String**, const ::MethodInfo*);
    struct Hook_GetHostName_internal { static constexpr ::std::uintptr_t rva = 0x211E0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostName_internal"; using Fn = Fn_GetHostName_internal; };
    static ::System::Boolean GetHostName_internal(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTNAME_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTNAME_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Error_11001 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Error_11001 { static constexpr ::std::uintptr_t rva = 0x211E0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error_11001"; using Fn = Fn_Error_11001; };
    static ::System::Void Error_11001(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_ERROR_11001_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_ERROR_11001_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_hostent_to_IPHostEntry = ::System::Net::IPHostEntry* (*)(::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_hostent_to_IPHostEntry { static constexpr ::std::uintptr_t rva = 0x211E0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "hostent_to_IPHostEntry"; using Fn = Fn_hostent_to_IPHostEntry; };
    static ::System::Net::IPHostEntry* hostent_to_IPHostEntry(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_HOSTENT_TO_IPHOSTENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_HOSTENT_TO_IPHOSTENTRY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHostByAddressFromString = ::System::Net::IPHostEntry* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetHostByAddressFromString { static constexpr ::std::uintptr_t rva = 0x211E0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostByAddressFromString"; using Fn = Fn_GetHostByAddressFromString; };
    static ::System::Net::IPHostEntry* GetHostByAddressFromString(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTBYADDRESSFROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTBYADDRESSFROMSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHostEntry = ::System::Net::IPHostEntry* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHostEntry { static constexpr ::std::uintptr_t rva = 0x211E0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostEntry"; using Fn = Fn_GetHostEntry; };
    static ::System::Net::IPHostEntry* GetHostEntry(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHostEntry_2 = ::System::Net::IPHostEntry* (*)(::System::Net::IPAddress*, const ::MethodInfo*);
    struct Hook_GetHostEntry_2 { static constexpr ::std::uintptr_t rva = 0x211E10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostEntry"; using Fn = Fn_GetHostEntry_2; };
    static ::System::Net::IPHostEntry* GetHostEntry_2(::System::Net::IPAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(::System::Net::IPAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHostAddresses = ::Il2CppArray<::System::Net::IPAddress*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHostAddresses { static constexpr ::std::uintptr_t rva = 0x211E17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostAddresses"; using Fn = Fn_GetHostAddresses; };
    static ::Il2CppArray<::System::Net::IPAddress*>* GetHostAddresses(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTADDRESSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::IPAddress*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTADDRESSES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHostByName = ::System::Net::IPHostEntry* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHostByName { static constexpr ::std::uintptr_t rva = 0x211E1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostByName"; using Fn = Fn_GetHostByName; };
    static ::System::Net::IPHostEntry* GetHostByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHostName_ = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetHostName_ { static constexpr ::std::uintptr_t rva = 0x211E1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostName"; using Fn = Fn_GetHostName_; };
    static ::System::String* GetHostName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHostEntryAsync = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHostEntryAsync { static constexpr ::std::uintptr_t rva = 0x211E19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostEntryAsync"; using Fn = Fn_GetHostEntryAsync; };
    static ::Il2CppObject* GetHostEntryAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DNS_GETHOSTENTRYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DNS_GETHOSTENTRYASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dns) == 0x10, "Dns size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
