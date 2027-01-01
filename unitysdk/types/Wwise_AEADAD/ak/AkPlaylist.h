#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkPlaylistArray.h"

#define AKPLAYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x217549E0)
#define AKPLAYLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21755450)
#define AKPLAYLIST_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21754A80)
#define AKPLAYLIST_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21754AD0)
#define AKPLAYLIST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21754C30)
#define AKPLAYLIST_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x21754FE0)
#define AKPLAYLIST_ENQUEUE_OFFSET_2 UNITYSDK_OFFSET(0x217550F0)
#define AKPLAYLIST_ENQUEUE_OFFSET_3 UNITYSDK_OFFSET(0x217551E0)
#define AKPLAYLIST_ENQUEUE_OFFSET_4 UNITYSDK_OFFSET(0x217552C0)
#define AKPLAYLIST_ENQUEUE_OFFSET_5 UNITYSDK_OFFSET(0x21755390)

namespace offsets {
struct AkPlaylist_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46677u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217549E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21755450u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21754A80u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21754AD0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21754C30u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0x21754FE0u;
    static constexpr ::std::uintptr_t kRva_Enqueue_2 = 0x217550F0u;
    static constexpr ::std::uintptr_t kRva_Enqueue_3 = 0x217551E0u;
    static constexpr ::std::uintptr_t kRva_Enqueue_4 = 0x217552C0u;
    static constexpr ::std::uintptr_t kRva_Enqueue_5 = 0x21755390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPlaylist_TypeDefinitionIndex = 46677u;
#pragma pack(push, 1)
class AkPlaylist : public ::AkPlaylistArray {
public:
    ::System::IntPtr swigCPtr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217549E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21755450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkPlaylist*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21754A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkPlaylist* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkPlaylist*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21754AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21754C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Enqueue = ::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::UInt32, ::AkExternalSourceInfoArray*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0x21754FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::AKRESULT Enqueue(::System::UInt32 a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::UInt32 a4, ::AkExternalSourceInfoArray* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_ENQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::UInt32, ::AkExternalSourceInfoArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_ENQUEUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Enqueue_2 = ::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Enqueue_2 { static constexpr ::std::uintptr_t rva = 0x217550F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue_2; };
    ::AKRESULT Enqueue_2(::System::UInt32 a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_ENQUEUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_ENQUEUE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Enqueue_3 = ::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Enqueue_3 { static constexpr ::std::uintptr_t rva = 0x217551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue_3; };
    ::AKRESULT Enqueue_3(::System::UInt32 a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_ENQUEUE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_ENQUEUE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Enqueue_4 = ::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Enqueue_4 { static constexpr ::std::uintptr_t rva = 0x217552C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue_4; };
    ::AKRESULT Enqueue_4(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_ENQUEUE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_ENQUEUE_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Enqueue_5 = ::AKRESULT (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Enqueue_5 { static constexpr ::std::uintptr_t rva = 0x21755390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue_5; };
    ::AKRESULT Enqueue_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLIST_ENQUEUE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLIST_ENQUEUE_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPlaylist) == 0x28, "AkPlaylist size mismatch");
static_assert(offsetof(AkPlaylist, swigCPtr) == 0x20, "AkPlaylist.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
