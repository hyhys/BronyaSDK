#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_MARSHALBYREFOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E225450)
#define SYSTEM_MARSHALBYREFOBJECT_GET_OBJECTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E240EE0)
#define SYSTEM_MARSHALBYREFOBJECT_SET_OBJECTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E240FD0)
#define SYSTEM_MARSHALBYREFOBJECT_CREATEOBJREF_OFFSET UNITYSDK_OFFSET(0x1E241020)
#define SYSTEM_MARSHALBYREFOBJECT_INITIALIZELIFETIMESERVICE_OFFSET UNITYSDK_OFFSET(0x1E241070)

namespace System {
namespace offsets {
struct MarshalByRefObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 404u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__identity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E225450u;
    static constexpr ::std::uintptr_t kRva_get_ObjectIdentity = 0x1E240EE0u;
    static constexpr ::std::uintptr_t kRva_set_ObjectIdentity = 0x1E240FD0u;
    static constexpr ::std::uintptr_t kRva_CreateObjRef = 0x1E241020u;
    static constexpr int kSlot_CreateObjRef = 4;
    static constexpr ::std::uintptr_t kRva_InitializeLifetimeService = 0x1E241070u;
    static constexpr int kSlot_InitializeLifetimeService = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarshalByRefObject_TypeDefinitionIndex = 404u;
#pragma pack(push, 1)
class MarshalByRefObject : public ::Il2CppObject {
public:
    ::Il2CppObject* _identity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E225450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MARSHALBYREFOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MARSHALBYREFOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectIdentity = ::System::Runtime::Remoting::ServerIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectIdentity { static constexpr ::std::uintptr_t rva = 0x1E240EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectIdentity"; using Fn = Fn_get_ObjectIdentity; };
    ::System::Runtime::Remoting::ServerIdentity* get_ObjectIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MARSHALBYREFOBJECT_GET_OBJECTIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ServerIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MARSHALBYREFOBJECT_GET_OBJECTIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*);
    struct Hook_set_ObjectIdentity { static constexpr ::std::uintptr_t rva = 0x1E240FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectIdentity"; using Fn = Fn_set_ObjectIdentity; };
    ::System::Void set_ObjectIdentity(::System::Runtime::Remoting::ServerIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MARSHALBYREFOBJECT_SET_OBJECTIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MARSHALBYREFOBJECT_SET_OBJECTIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateObjRef = ::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateObjRef { static constexpr ::std::uintptr_t rva = 0x1E241020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateObjRef"; using Fn = Fn_CreateObjRef; };
    ::System::Runtime::Remoting::ObjRef* CreateObjRef(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MARSHALBYREFOBJECT_CREATEOBJREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MARSHALBYREFOBJECT_CREATEOBJREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::ObjRef* CallVirtual_CreateObjRef(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::ObjRef*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_InitializeLifetimeService = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeLifetimeService { static constexpr ::std::uintptr_t rva = 0x1E241070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitializeLifetimeService"; using Fn = Fn_InitializeLifetimeService; };
    ::Il2CppObject* InitializeLifetimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MARSHALBYREFOBJECT_INITIALIZELIFETIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MARSHALBYREFOBJECT_INITIALIZELIFETIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InitializeLifetimeService() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarshalByRefObject) == 0x18, "MarshalByRefObject size mismatch");
static_assert(offsetof(MarshalByRefObject, _identity) == 0x10, "MarshalByRefObject._identity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
