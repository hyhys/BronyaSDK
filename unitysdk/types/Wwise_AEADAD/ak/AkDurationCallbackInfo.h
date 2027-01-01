#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkEventCallbackInfo.h"

#define AKDURATIONCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21728110)
#define AKDURATIONCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21734F40)
#define AKDURATIONCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217346C0)
#define AKDURATIONCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217276F0)
#define AKDURATIONCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21734810)
#define AKDURATIONCALLBACKINFO_GET_FDURATION_OFFSET UNITYSDK_OFFSET(0x21734BD0)
#define AKDURATIONCALLBACKINFO_GET_FESTIMATEDDURATION_OFFSET UNITYSDK_OFFSET(0x21734C80)
#define AKDURATIONCALLBACKINFO_GET_AUDIONODEID_OFFSET UNITYSDK_OFFSET(0x21734D30)
#define AKDURATIONCALLBACKINFO_GET_MEDIAID_OFFSET UNITYSDK_OFFSET(0x21734DE0)
#define AKDURATIONCALLBACKINFO_GET_BSTREAMING_OFFSET UNITYSDK_OFFSET(0x21734E90)

namespace offsets {
struct AkDurationCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46639u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21728110u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21734F40u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217346C0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217276F0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21734810u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_fDuration = 0x21734BD0u;
    static constexpr ::std::uintptr_t kRva_get_fEstimatedDuration = 0x21734C80u;
    static constexpr ::std::uintptr_t kRva_get_audioNodeID = 0x21734D30u;
    static constexpr ::std::uintptr_t kRva_get_mediaID = 0x21734DE0u;
    static constexpr ::std::uintptr_t kRva_get_bStreaming = 0x21734E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkDurationCallbackInfo_TypeDefinitionIndex = 46639u;
#pragma pack(push, 1)
class AkDurationCallbackInfo : public ::AkEventCallbackInfo {
public:
    ::System::IntPtr swigCPtr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21728110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21734F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkDurationCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217346C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkDurationCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkDurationCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217276F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21734810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_fDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fDuration { static constexpr ::std::uintptr_t rva = 0x21734BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fDuration"; using Fn = Fn_get_fDuration; };
    ::System::Single get_fDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_GET_FDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_GET_FDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fEstimatedDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fEstimatedDuration { static constexpr ::std::uintptr_t rva = 0x21734C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fEstimatedDuration"; using Fn = Fn_get_fEstimatedDuration; };
    ::System::Single get_fEstimatedDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_GET_FESTIMATEDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_GET_FESTIMATEDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_audioNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_audioNodeID { static constexpr ::std::uintptr_t rva = 0x21734D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_audioNodeID"; using Fn = Fn_get_audioNodeID; };
    ::System::UInt32 get_audioNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_GET_AUDIONODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_GET_AUDIONODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mediaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mediaID { static constexpr ::std::uintptr_t rva = 0x21734DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mediaID"; using Fn = Fn_get_mediaID; };
    ::System::UInt32 get_mediaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_GET_MEDIAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_GET_MEDIAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bStreaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bStreaming { static constexpr ::std::uintptr_t rva = 0x21734E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bStreaming"; using Fn = Fn_get_bStreaming; };
    ::System::Boolean get_bStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDURATIONCALLBACKINFO_GET_BSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDURATIONCALLBACKINFO_GET_BSTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkDurationCallbackInfo) == 0x30, "AkDurationCallbackInfo size mismatch");
static_assert(offsetof(AkDurationCallbackInfo, swigCPtr) == 0x28, "AkDurationCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
