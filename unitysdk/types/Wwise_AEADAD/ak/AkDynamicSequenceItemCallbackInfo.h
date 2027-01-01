#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCallbackInfo.h"

#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21728080)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217354F0)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217350B0)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217275F0)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21735100)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x217352E0)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_AUDIONODEID_OFFSET UNITYSDK_OFFSET(0x21735390)
#define AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_PCUSTOMINFO_OFFSET UNITYSDK_OFFSET(0x21735440)

namespace offsets {
struct AkDynamicSequenceItemCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46640u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21728080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217354F0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217350B0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217275F0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21735100u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_playingID = 0x217352E0u;
    static constexpr ::std::uintptr_t kRva_get_audioNodeID = 0x21735390u;
    static constexpr ::std::uintptr_t kRva_get_pCustomInfo = 0x21735440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkDynamicSequenceItemCallbackInfo_TypeDefinitionIndex = 46640u;
#pragma pack(push, 1)
class AkDynamicSequenceItemCallbackInfo : public ::AkCallbackInfo {
public:
    ::System::IntPtr swigCPtr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21728080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217354F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkDynamicSequenceItemCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217350B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkDynamicSequenceItemCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkDynamicSequenceItemCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217275F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21735100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_playingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_playingID { static constexpr ::std::uintptr_t rva = 0x217352E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playingID"; using Fn = Fn_get_playingID; };
    ::System::UInt32 get_playingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_PLAYINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_PLAYINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_audioNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_audioNodeID { static constexpr ::std::uintptr_t rva = 0x21735390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_audioNodeID"; using Fn = Fn_get_audioNodeID; };
    ::System::UInt32 get_audioNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_AUDIONODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_AUDIONODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pCustomInfo = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_pCustomInfo { static constexpr ::std::uintptr_t rva = 0x21735440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pCustomInfo"; using Fn = Fn_get_pCustomInfo; };
    ::System::IntPtr get_pCustomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_PCUSTOMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDYNAMICSEQUENCEITEMCALLBACKINFO_GET_PCUSTOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkDynamicSequenceItemCallbackInfo) == 0x28, "AkDynamicSequenceItemCallbackInfo size mismatch");
static_assert(offsetof(AkDynamicSequenceItemCallbackInfo, swigCPtr) == 0x20, "AkDynamicSequenceItemCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
