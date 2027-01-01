#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkMIDIEvent.h"

#define AKMIDIPOST_CTOR_OFFSET UNITYSDK_OFFSET(0x2174A5C0)
#define AKMIDIPOST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174AED0)
#define AKMIDIPOST_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2174A650)
#define AKMIDIPOST_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2174A6A0)
#define AKMIDIPOST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2174A7A0)
#define AKMIDIPOST_SET_UOFFSET_OFFSET UNITYSDK_OFFSET(0x2174A980)
#define AKMIDIPOST_GET_UOFFSET_OFFSET UNITYSDK_OFFSET(0x2174AA40)
#define AKMIDIPOST_POSTONEVENT_OFFSET UNITYSDK_OFFSET(0x2174AAF0)
#define AKMIDIPOST_CLONE_OFFSET UNITYSDK_OFFSET(0x2174AD00)
#define AKMIDIPOST_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x2174AE20)

namespace offsets {
struct AkMIDIPost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46663u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174A5C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174AED0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2174A650u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2174A6A0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2174A7A0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_set_uOffset = 0x2174A980u;
    static constexpr ::std::uintptr_t kRva_get_uOffset = 0x2174AA40u;
    static constexpr ::std::uintptr_t kRva_PostOnEvent = 0x2174AAF0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2174AD00u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x2174AE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMIDIPost_TypeDefinitionIndex = 46663u;
#pragma pack(push, 1)
class AkMIDIPost : public ::AkMIDIEvent {
public:
    ::System::IntPtr swigCPtr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMIDIPost*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2174A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMIDIPost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMIDIPost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2174A6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2174A7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_uOffset = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uOffset { static constexpr ::std::uintptr_t rva = 0x2174A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uOffset"; using Fn = Fn_set_uOffset; };
    ::System::Void set_uOffset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_SET_UOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_SET_UOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uOffset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uOffset { static constexpr ::std::uintptr_t rva = 0x2174AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uOffset"; using Fn = Fn_get_uOffset; };
    ::System::UInt32 get_uOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_GET_UOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_GET_UOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PostOnEvent = ::AKRESULT (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PostOnEvent { static constexpr ::std::uintptr_t rva = 0x2174AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostOnEvent"; using Fn = Fn_PostOnEvent; };
    ::AKRESULT PostOnEvent(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_POSTONEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_POSTONEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkMIDIPost*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2174AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkMIDIPost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIPost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x2174AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOST_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOST_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMIDIPost) == 0x28, "AkMIDIPost size mismatch");
static_assert(offsetof(AkMIDIPost, swigCPtr) == 0x20, "AkMIDIPost.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
