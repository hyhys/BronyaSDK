#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCHANNELEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2172A120)
#define AKCHANNELEMITTER_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2172A130)
#define AKCHANNELEMITTER_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2172A180)
#define AKCHANNELEMITTER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2172A2F0)
#define AKCHANNELEMITTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2172A1E0)
#define AKCHANNELEMITTER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2172A3C0)
#define AKCHANNELEMITTER_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x2172A590)
#define AKCHANNELEMITTER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x2172A6B0)
#define AKCHANNELEMITTER_SET_UINPUTCHANNELS_OFFSET UNITYSDK_OFFSET(0x2172A7C0)
#define AKCHANNELEMITTER_GET_UINPUTCHANNELS_OFFSET UNITYSDK_OFFSET(0x2172A880)

namespace offsets {
struct AkChannelEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2172A120u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2172A130u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2172A180u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2172A2F0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2172A1E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2172A3C0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_position = 0x2172A590u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x2172A6B0u;
    static constexpr ::std::uintptr_t kRva_set_uInputChannels = 0x2172A7C0u;
    static constexpr ::std::uintptr_t kRva_get_uInputChannels = 0x2172A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkChannelEmitter_TypeDefinitionIndex = 46631u;
#pragma pack(push, 1)
class AkChannelEmitter : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2172A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkChannelEmitter*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2172A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkChannelEmitter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkChannelEmitter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2172A180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2172A2F0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2172A1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2172A3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::AkTransform*, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x2172A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::AkTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::AkTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x2172A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::AkTransform* get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_GET_POSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uInputChannels = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uInputChannels { static constexpr ::std::uintptr_t rva = 0x2172A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uInputChannels"; using Fn = Fn_set_uInputChannels; };
    ::System::Void set_uInputChannels(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_SET_UINPUTCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_SET_UINPUTCHANNELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uInputChannels = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uInputChannels { static constexpr ::std::uintptr_t rva = 0x2172A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uInputChannels"; using Fn = Fn_get_uInputChannels; };
    ::System::UInt32 get_uInputChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCHANNELEMITTER_GET_UINPUTCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCHANNELEMITTER_GET_UINPUTCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkChannelEmitter) == 0x20, "AkChannelEmitter size mismatch");
static_assert(offsetof(AkChannelEmitter, swigCPtr) == 0x10, "AkChannelEmitter.swigCPtr offset mismatch");
static_assert(offsetof(AkChannelEmitter, swigCMemOwn) == 0x18, "AkChannelEmitter.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
