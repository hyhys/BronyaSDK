#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkEventCallbackInfo.h"

#define AKMARKERCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2174B9B0)
#define AKMARKERCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174C040)
#define AKMARKERCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2174BAC0)
#define AKMARKERCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2174BB10)
#define AKMARKERCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2174BBE0)
#define AKMARKERCALLBACKINFO_GET_UIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x2174BDC0)
#define AKMARKERCALLBACKINFO_GET_UPOSITION_OFFSET UNITYSDK_OFFSET(0x2174BE70)
#define AKMARKERCALLBACKINFO_GET_STRLABEL_OFFSET UNITYSDK_OFFSET(0x2174BF20)

namespace offsets {
struct AkMarkerCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46664u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174B9B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174C040u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2174BAC0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2174BB10u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2174BBE0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_uIdentifier = 0x2174BDC0u;
    static constexpr ::std::uintptr_t kRva_get_uPosition = 0x2174BE70u;
    static constexpr ::std::uintptr_t kRva_get_strLabel = 0x2174BF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMarkerCallbackInfo_TypeDefinitionIndex = 46664u;
#pragma pack(push, 1)
class AkMarkerCallbackInfo : public ::AkEventCallbackInfo {
public:
    ::System::IntPtr swigCPtr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMarkerCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2174BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMarkerCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMarkerCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2174BB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2174BBE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_uIdentifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uIdentifier { static constexpr ::std::uintptr_t rva = 0x2174BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uIdentifier"; using Fn = Fn_get_uIdentifier; };
    ::System::UInt32 get_uIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_GET_UIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_GET_UIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uPosition = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uPosition { static constexpr ::std::uintptr_t rva = 0x2174BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uPosition"; using Fn = Fn_get_uPosition; };
    ::System::UInt32 get_uPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_GET_UPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_GET_UPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_strLabel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_strLabel { static constexpr ::std::uintptr_t rva = 0x2174BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_strLabel"; using Fn = Fn_get_strLabel; };
    ::System::String* get_strLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMARKERCALLBACKINFO_GET_STRLABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMARKERCALLBACKINFO_GET_STRLABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMarkerCallbackInfo) == 0x30, "AkMarkerCallbackInfo size mismatch");
static_assert(offsetof(AkMarkerCallbackInfo, swigCPtr) == 0x28, "AkMarkerCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
