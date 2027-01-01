#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_ENDPOINTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211E8540)
#define SYSTEM_NET_ENDPOINTMANAGER_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x211E6660)
#define SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIX_OFFSET UNITYSDK_OFFSET(0x211E7760)
#define SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIXINTERNAL_OFFSET UNITYSDK_OFFSET(0x211E7520)
#define SYSTEM_NET_ENDPOINTMANAGER_GETEPLISTENER_OFFSET UNITYSDK_OFFSET(0x211E7860)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVEENDPOINT_OFFSET UNITYSDK_OFFSET(0x211E4FD0)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x211E7F30)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIX_OFFSET UNITYSDK_OFFSET(0x211E7670)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIXINTERNAL_OFFSET UNITYSDK_OFFSET(0x211E8450)

namespace System::Net {
namespace offsets {
struct EndPointManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ip_to_endpoints = 0x428C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211E8540u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0x211E6660u;
    static constexpr ::std::uintptr_t kRva_AddPrefix = 0x211E7760u;
    static constexpr ::std::uintptr_t kRva_AddPrefixInternal = 0x211E7520u;
    static constexpr ::std::uintptr_t kRva_GetEPListener = 0x211E7860u;
    static constexpr ::std::uintptr_t kRva_RemoveEndPoint = 0x211E4FD0u;
    static constexpr ::std::uintptr_t kRva_RemoveListener = 0x211E7F30u;
    static constexpr ::std::uintptr_t kRva_RemovePrefix = 0x211E7670u;
    static constexpr ::std::uintptr_t kRva_RemovePrefixInternal = 0x211E8450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EndPointManager_TypeDefinitionIndex = 2836u;
#pragma pack(push, 1)
class EndPointManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_ip_to_endpoints() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(EndPointManager_TypeDefinitionIndex, 0x428C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211E8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0x211E6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    static ::System::Void AddListener(::System::Net::HttpListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_ADDLISTENER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddPrefix = ::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_AddPrefix { static constexpr ::std::uintptr_t rva = 0x211E7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPrefix"; using Fn = Fn_AddPrefix; };
    static ::System::Void AddPrefix(::System::String* a1, ::System::Net::HttpListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddPrefixInternal = ::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_AddPrefixInternal { static constexpr ::std::uintptr_t rva = 0x211E7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPrefixInternal"; using Fn = Fn_AddPrefixInternal; };
    static ::System::Void AddPrefixInternal(::System::String* a1, ::System::Net::HttpListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIXINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIXINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEPListener = ::System::Net::EndPointListener* (*)(::System::String*, ::System::Int32, ::System::Net::HttpListener*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEPListener { static constexpr ::std::uintptr_t rva = 0x211E7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEPListener"; using Fn = Fn_GetEPListener; };
    static ::System::Net::EndPointListener* GetEPListener(::System::String* a1, ::System::Int32 a2, ::System::Net::HttpListener* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_GETEPLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPointListener* (*)(::System::String*, ::System::Int32, ::System::Net::HttpListener*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_GETEPLISTENER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveEndPoint = ::System::Void (*)(::System::Net::EndPointListener*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_RemoveEndPoint { static constexpr ::std::uintptr_t rva = 0x211E4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEndPoint"; using Fn = Fn_RemoveEndPoint; };
    static ::System::Void RemoveEndPoint(::System::Net::EndPointListener* a1, ::System::Net::IPEndPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_REMOVEENDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::EndPointListener*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_REMOVEENDPOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveListener = ::System::Void (*)(::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_RemoveListener { static constexpr ::std::uintptr_t rva = 0x211E7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListener"; using Fn = Fn_RemoveListener; };
    static ::System::Void RemoveListener(::System::Net::HttpListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_REMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_REMOVELISTENER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemovePrefix = ::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_RemovePrefix { static constexpr ::std::uintptr_t rva = 0x211E7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePrefix"; using Fn = Fn_RemovePrefix; };
    static ::System::Void RemovePrefix(::System::String* a1, ::System::Net::HttpListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemovePrefixInternal = ::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*);
    struct Hook_RemovePrefixInternal { static constexpr ::std::uintptr_t rva = 0x211E8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePrefixInternal"; using Fn = Fn_RemovePrefixInternal; };
    static ::System::Void RemovePrefixInternal(::System::String* a1, ::System::Net::HttpListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIXINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Net::HttpListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIXINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EndPointManager) == 0x10, "EndPointManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
