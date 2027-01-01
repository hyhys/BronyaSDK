#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x21165B00)
#define MONO_NET_CFOBJECT_DLOPEN_OFFSET UNITYSDK_OFFSET(0x21165DC0)
#define MONO_NET_CFOBJECT_DLSYM_OFFSET UNITYSDK_OFFSET(0x2116AA00)
#define MONO_NET_CFOBJECT_DLCLOSE_OFFSET UNITYSDK_OFFSET(0x21165F00)
#define MONO_NET_CFOBJECT_GETINDIRECT_OFFSET UNITYSDK_OFFSET(0x21165E60)
#define MONO_NET_CFOBJECT_GETCFOBJECTHANDLE_OFFSET UNITYSDK_OFFSET(0x2116AAA0)
#define MONO_NET_CFOBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2116ABD0)
#define MONO_NET_CFOBJECT_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x2116ACA0)
#define MONO_NET_CFOBJECT_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x2116ACB0)
#define MONO_NET_CFOBJECT_CFRETAIN_OFFSET UNITYSDK_OFFSET(0x2116ACC0)
#define MONO_NET_CFOBJECT_RETAIN_OFFSET UNITYSDK_OFFSET(0x2116AB50)
#define MONO_NET_CFOBJECT_CFRELEASE_OFFSET UNITYSDK_OFFSET(0x2116AD40)
#define MONO_NET_CFOBJECT_RELEASE_OFFSET UNITYSDK_OFFSET(0x2116ADC0)
#define MONO_NET_CFOBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2116AE40)
#define MONO_NET_CFOBJECT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21167A90)

namespace Mono::Net {
namespace offsets {
struct CFObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21165B00u;
    static constexpr ::std::uintptr_t kRva_dlopen = 0x21165DC0u;
    static constexpr ::std::uintptr_t kRva_dlsym = 0x2116AA00u;
    static constexpr ::std::uintptr_t kRva_dlclose = 0x21165F00u;
    static constexpr ::std::uintptr_t kRva_GetIndirect = 0x21165E60u;
    static constexpr ::std::uintptr_t kRva_GetCFObjectHandle = 0x2116AAA0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2116ABD0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x2116ACA0u;
    static constexpr int kSlot_get_Handle = 5;
    static constexpr ::std::uintptr_t kRva_set_Handle = 0x2116ACB0u;
    static constexpr ::std::uintptr_t kRva_CFRetain = 0x2116ACC0u;
    static constexpr ::std::uintptr_t kRva_Retain = 0x2116AB50u;
    static constexpr ::std::uintptr_t kRva_CFRelease = 0x2116AD40u;
    static constexpr ::std::uintptr_t kRva_Release = 0x2116ADC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2116AE40u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21167A90u;
    static constexpr int kSlot_Dispose_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFObject_TypeDefinitionIndex = 2405u;
#pragma pack(push, 1)
class CFObject : public ::Il2CppObject {
public:
    ::System::IntPtr m_Handle_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21165B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_dlopen = ::System::IntPtr (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_dlopen { static constexpr ::std::uintptr_t rva = 0x21165DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "dlopen"; using Fn = Fn_dlopen; };
    static ::System::IntPtr dlopen(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_DLOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_DLOPEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_dlsym = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_dlsym { static constexpr ::std::uintptr_t rva = 0x2116AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "dlsym"; using Fn = Fn_dlsym; };
    static ::System::IntPtr dlsym(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_DLSYM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_DLSYM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_dlclose = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_dlclose { static constexpr ::std::uintptr_t rva = 0x21165F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "dlclose"; using Fn = Fn_dlclose; };
    static ::System::Void dlclose(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_DLCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_DLCLOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIndirect = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIndirect { static constexpr ::std::uintptr_t rva = 0x21165E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndirect"; using Fn = Fn_GetIndirect; };
    static ::System::IntPtr GetIndirect(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_GETINDIRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_GETINDIRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCFObjectHandle = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCFObjectHandle { static constexpr ::std::uintptr_t rva = 0x2116AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCFObjectHandle"; using Fn = Fn_GetCFObjectHandle; };
    static ::System::IntPtr GetCFObjectHandle(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_GETCFOBJECTHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_GETCFOBJECTHANDLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2116ABD0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_Handle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x2116ACA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::IntPtr get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IntPtr CallVirtual_get_Handle() {
        return ::unitysdk::invoke_virtual<::System::IntPtr>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Handle = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_Handle { static constexpr ::std::uintptr_t rva = 0x2116ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handle"; using Fn = Fn_set_Handle; };
    ::System::Void set_Handle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_SET_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_SET_HANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFRetain = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFRetain { static constexpr ::std::uintptr_t rva = 0x2116ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRetain"; using Fn = Fn_CFRetain; };
    static ::System::IntPtr CFRetain(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_CFRETAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_CFRETAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Retain = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Retain { static constexpr ::std::uintptr_t rva = 0x2116AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Retain"; using Fn = Fn_Retain; };
    ::System::Void Retain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_RETAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_RETAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFRelease = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFRelease { static constexpr ::std::uintptr_t rva = 0x2116AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFRelease"; using Fn = Fn_CFRelease; };
    static ::System::Void CFRelease(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_CFRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_CFRELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x2116ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2116AE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21167A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFOBJECT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFOBJECT_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFObject) == 0x18, "CFObject size mismatch");
static_assert(offsetof(CFObject, m_Handle_k_u_BackingField) == 0x10, "CFObject.m_Handle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
