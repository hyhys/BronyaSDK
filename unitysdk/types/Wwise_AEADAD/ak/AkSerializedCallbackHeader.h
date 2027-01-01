#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKSERIALIZEDCALLBACKHEADER_CTOR_OFFSET UNITYSDK_OFFSET(0x21767050)
#define AKSERIALIZEDCALLBACKHEADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217677E0)
#define AKSERIALIZEDCALLBACKHEADER_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21767060)
#define AKSERIALIZEDCALLBACKHEADER_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217670B0)
#define AKSERIALIZEDCALLBACKHEADER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21767220)
#define AKSERIALIZEDCALLBACKHEADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21767110)
#define AKSERIALIZEDCALLBACKHEADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217672F0)
#define AKSERIALIZEDCALLBACKHEADER_GET_PPACKAGE_OFFSET UNITYSDK_OFFSET(0x217674C0)
#define AKSERIALIZEDCALLBACKHEADER_GET_PNEXT_OFFSET UNITYSDK_OFFSET(0x21767570)
#define AKSERIALIZEDCALLBACKHEADER_GET_ETYPE_OFFSET UNITYSDK_OFFSET(0x21767680)
#define AKSERIALIZEDCALLBACKHEADER_GETDATA_OFFSET UNITYSDK_OFFSET(0x21767730)

namespace offsets {
struct AkSerializedCallbackHeader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21767050u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217677E0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21767060u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217670B0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21767220u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21767110u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217672F0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_get_pPackage = 0x217674C0u;
    static constexpr ::std::uintptr_t kRva_get_pNext = 0x21767570u;
    static constexpr ::std::uintptr_t kRva_get_eType = 0x21767680u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x21767730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSerializedCallbackHeader_TypeDefinitionIndex = 46689u;
#pragma pack(push, 1)
class AkSerializedCallbackHeader : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21767050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217677E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkSerializedCallbackHeader*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21767060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkSerializedCallbackHeader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkSerializedCallbackHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217670B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21767220u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21767110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217672F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_pPackage = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_pPackage { static constexpr ::std::uintptr_t rva = 0x217674C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pPackage"; using Fn = Fn_get_pPackage; };
    ::System::IntPtr get_pPackage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_GET_PPACKAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_GET_PPACKAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pNext = ::AkSerializedCallbackHeader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pNext { static constexpr ::std::uintptr_t rva = 0x21767570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pNext"; using Fn = Fn_get_pNext; };
    ::AkSerializedCallbackHeader* get_pNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_GET_PNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkSerializedCallbackHeader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_GET_PNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eType = ::AkCallbackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_eType { static constexpr ::std::uintptr_t rva = 0x21767680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eType"; using Fn = Fn_get_eType; };
    ::AkCallbackType get_eType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_GET_ETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkCallbackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_GET_ETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x21767730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::System::IntPtr GetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSERIALIZEDCALLBACKHEADER_GETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSERIALIZEDCALLBACKHEADER_GETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSerializedCallbackHeader) == 0x20, "AkSerializedCallbackHeader size mismatch");
static_assert(offsetof(AkSerializedCallbackHeader, swigCPtr) == 0x10, "AkSerializedCallbackHeader.swigCPtr offset mismatch");
static_assert(offsetof(AkSerializedCallbackHeader, swigCMemOwn) == 0x18, "AkSerializedCallbackHeader.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
