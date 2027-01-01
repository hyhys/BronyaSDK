#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2CFC50)
#define SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYMARSHALEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2CD430)
#define SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYUNMARSHALEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2CC210)
#define SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYDISCONNECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2CF6F0)

namespace System::Runtime::Remoting::Services {
namespace offsets {
struct TrackingServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__handlers = 0x1DE60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2CFC50u;
    static constexpr ::std::uintptr_t kRva_NotifyMarshaledObject = 0x1E2CD430u;
    static constexpr ::std::uintptr_t kRva_NotifyUnmarshaledObject = 0x1E2CC210u;
    static constexpr ::std::uintptr_t kRva_NotifyDisconnectedObject = 0x1E2CF6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackingServices_TypeDefinitionIndex = 1233u;
#pragma pack(push, 1)
class TrackingServices : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::ArrayList** StaticGet__handlers() noexcept {
        return reinterpret_cast<::System::Collections::ArrayList**>(::Il2CppClass::GetStaticFieldFromIndex(TrackingServices_TypeDefinitionIndex, 0x1DE60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2CFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NotifyMarshaledObject = ::System::Void (*)(::Il2CppObject*, ::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*);
    struct Hook_NotifyMarshaledObject { static constexpr ::std::uintptr_t rva = 0x1E2CD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyMarshaledObject"; using Fn = Fn_NotifyMarshaledObject; };
    static ::System::Void NotifyMarshaledObject(::Il2CppObject* a1, ::System::Runtime::Remoting::ObjRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYMARSHALEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYMARSHALEDOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NotifyUnmarshaledObject = ::System::Void (*)(::Il2CppObject*, ::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*);
    struct Hook_NotifyUnmarshaledObject { static constexpr ::std::uintptr_t rva = 0x1E2CC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyUnmarshaledObject"; using Fn = Fn_NotifyUnmarshaledObject; };
    static ::System::Void NotifyUnmarshaledObject(::Il2CppObject* a1, ::System::Runtime::Remoting::ObjRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYUNMARSHALEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYUNMARSHALEDOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NotifyDisconnectedObject = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyDisconnectedObject { static constexpr ::std::uintptr_t rva = 0x1E2CF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDisconnectedObject"; using Fn = Fn_NotifyDisconnectedObject; };
    static ::System::Void NotifyDisconnectedObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYDISCONNECTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVICES_TRACKINGSERVICES_NOTIFYDISCONNECTEDOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackingServices) == 0x10, "TrackingServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Services
