#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMONITORINGCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2174CF60)
#define AKMONITORINGCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174D760)
#define AKMONITORINGCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2174CF70)
#define AKMONITORINGCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2174CFC0)
#define AKMONITORINGCALLBACKINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2174D130)
#define AKMONITORINGCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2174D020)
#define AKMONITORINGCALLBACKINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2174D200)
#define AKMONITORINGCALLBACKINFO_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0x2174D3D0)
#define AKMONITORINGCALLBACKINFO_GET_ERRORLEVEL_OFFSET UNITYSDK_OFFSET(0x2174D480)
#define AKMONITORINGCALLBACKINFO_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x2174D530)
#define AKMONITORINGCALLBACKINFO_GET_GAMEOBJID_OFFSET UNITYSDK_OFFSET(0x2174D5E0)
#define AKMONITORINGCALLBACKINFO_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x2174D690)

namespace offsets {
struct AkMonitoringCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174CF60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174D760u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2174CF70u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2174CFC0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2174D130u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2174D020u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2174D200u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_get_errorCode = 0x2174D3D0u;
    static constexpr ::std::uintptr_t kRva_get_errorLevel = 0x2174D480u;
    static constexpr ::std::uintptr_t kRva_get_playingID = 0x2174D530u;
    static constexpr ::std::uintptr_t kRva_get_gameObjID = 0x2174D5E0u;
    static constexpr ::std::uintptr_t kRva_get_message = 0x2174D690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMonitoringCallbackInfo_TypeDefinitionIndex = 46668u;
#pragma pack(push, 1)
class AkMonitoringCallbackInfo : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMonitoringCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2174CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMonitoringCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMonitoringCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2174CFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2174D130u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2174D020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2174D200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_errorCode = ::AkMonitorErrorCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_errorCode { static constexpr ::std::uintptr_t rva = 0x2174D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_errorCode"; using Fn = Fn_get_errorCode; };
    ::AkMonitorErrorCode get_errorCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_GET_ERRORCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkMonitorErrorCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_GET_ERRORCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_errorLevel = ::AkMonitorErrorLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_errorLevel { static constexpr ::std::uintptr_t rva = 0x2174D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_errorLevel"; using Fn = Fn_get_errorLevel; };
    ::AkMonitorErrorLevel get_errorLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_GET_ERRORLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkMonitorErrorLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_GET_ERRORLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_playingID { static constexpr ::std::uintptr_t rva = 0x2174D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playingID"; using Fn = Fn_get_playingID; };
    ::System::UInt32 get_playingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_GET_PLAYINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_GET_PLAYINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObjID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObjID { static constexpr ::std::uintptr_t rva = 0x2174D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObjID"; using Fn = Fn_get_gameObjID; };
    ::System::UInt64 get_gameObjID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_GET_GAMEOBJID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_GET_GAMEOBJID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_message { static constexpr ::std::uintptr_t rva = 0x2174D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_message"; using Fn = Fn_get_message; };
    ::System::String* get_message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMONITORINGCALLBACKINFO_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMONITORINGCALLBACKINFO_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMonitoringCallbackInfo) == 0x20, "AkMonitoringCallbackInfo size mismatch");
static_assert(offsetof(AkMonitoringCallbackInfo, swigCMemOwn) == 0x10, "AkMonitoringCallbackInfo.swigCMemOwn offset mismatch");
static_assert(offsetof(AkMonitoringCallbackInfo, swigCPtr) == 0x18, "AkMonitoringCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
