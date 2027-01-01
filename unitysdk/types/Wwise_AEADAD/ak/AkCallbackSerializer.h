#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCALLBACKSERIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x21728940)
#define AKCALLBACKSERIALIZER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21728F10)
#define AKCALLBACKSERIALIZER_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21728950)
#define AKCALLBACKSERIALIZER_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217289A0)
#define AKCALLBACKSERIALIZER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21728B10)
#define AKCALLBACKSERIALIZER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21728A00)
#define AKCALLBACKSERIALIZER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21728BE0)
#define AKCALLBACKSERIALIZER_INIT_OFFSET UNITYSDK_OFFSET(0x217256D0)
#define AKCALLBACKSERIALIZER_TERM_OFFSET UNITYSDK_OFFSET(0x21725980)
#define AKCALLBACKSERIALIZER_ISMISSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x21725A30)
#define AKCALLBACKSERIALIZER_LOCK_OFFSET UNITYSDK_OFFSET(0x21727500)
#define AKCALLBACKSERIALIZER_UNLOCK_OFFSET UNITYSDK_OFFSET(0x217277E0)
#define AKCALLBACKSERIALIZER_SETLOCALOUTPUT_OFFSET UNITYSDK_OFFSET(0x21725BF0)
#define AKCALLBACKSERIALIZER_AUDIOSOURCECHANGECALLBACKFUNC_OFFSET UNITYSDK_OFFSET(0x21728DB0)

namespace offsets {
struct AkCallbackSerializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46627u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21728940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21728F10u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21728950u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217289A0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21728B10u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21728A00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21728BE0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Init = 0x217256D0u;
    static constexpr ::std::uintptr_t kRva_Term = 0x21725980u;
    static constexpr ::std::uintptr_t kRva_IsMissedCallback = 0x21725A30u;
    static constexpr ::std::uintptr_t kRva_Lock = 0x21727500u;
    static constexpr ::std::uintptr_t kRva_Unlock = 0x217277E0u;
    static constexpr ::std::uintptr_t kRva_SetLocalOutput = 0x21725BF0u;
    static constexpr ::std::uintptr_t kRva_AudioSourceChangeCallbackFunc = 0x21728DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCallbackSerializer_TypeDefinitionIndex = 46627u;
#pragma pack(push, 1)
class AkCallbackSerializer : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21728940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21728F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkCallbackSerializer*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21728950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkCallbackSerializer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkCallbackSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217289A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21728B10u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21728A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21728BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Init = ::AKRESULT (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x217256D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::AKRESULT Init(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_INIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Term = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Term { static constexpr ::std::uintptr_t rva = 0x21725980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Term"; using Fn = Fn_Term; };
    static ::System::Void Term(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_TERM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_TERM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsMissedCallback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMissedCallback { static constexpr ::std::uintptr_t rva = 0x21725A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissedCallback"; using Fn = Fn_IsMissedCallback; };
    static ::System::Boolean IsMissedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_ISMISSEDCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_ISMISSEDCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Lock = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0x21727500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    static ::System::IntPtr Lock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_LOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_LOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Unlock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0x217277E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    static ::System::Void Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_UNLOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetLocalOutput = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLocalOutput { static constexpr ::std::uintptr_t rva = 0x21725BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalOutput"; using Fn = Fn_SetLocalOutput; };
    static ::System::Void SetLocalOutput(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_SETLOCALOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_SETLOCALOUTPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AudioSourceChangeCallbackFunc = ::AKRESULT (*)(::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AudioSourceChangeCallbackFunc { static constexpr ::std::uintptr_t rva = 0x21728DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AudioSourceChangeCallbackFunc"; using Fn = Fn_AudioSourceChangeCallbackFunc; };
    static ::AKRESULT AudioSourceChangeCallbackFunc(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKSERIALIZER_AUDIOSOURCECHANGECALLBACKFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKSERIALIZER_AUDIOSOURCECHANGECALLBACKFUNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCallbackSerializer) == 0x20, "AkCallbackSerializer size mismatch");
static_assert(offsetof(AkCallbackSerializer, swigCMemOwn) == 0x10, "AkCallbackSerializer.swigCMemOwn offset mismatch");
static_assert(offsetof(AkCallbackSerializer, swigCPtr) == 0x18, "AkCallbackSerializer.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
