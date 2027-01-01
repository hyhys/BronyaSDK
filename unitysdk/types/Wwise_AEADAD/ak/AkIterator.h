#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKITERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x217426A0)
#define AKITERATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21743280)
#define AKITERATOR_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217426B0)
#define AKITERATOR_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21742700)
#define AKITERATOR_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21742870)
#define AKITERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21742760)
#define AKITERATOR_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21742940)
#define AKITERATOR_SET_PITEM_OFFSET UNITYSDK_OFFSET(0x21742B10)
#define AKITERATOR_GET_PITEM_OFFSET UNITYSDK_OFFSET(0x21742C30)
#define AKITERATOR_NEXTITER_OFFSET UNITYSDK_OFFSET(0x21742D40)
#define AKITERATOR_PREVITER_OFFSET UNITYSDK_OFFSET(0x21742E40)
#define AKITERATOR_GETITEM_OFFSET UNITYSDK_OFFSET(0x21742F40)
#define AKITERATOR_ISEQUALTO_OFFSET UNITYSDK_OFFSET(0x21743040)
#define AKITERATOR_ISDIFFERENTFROM_OFFSET UNITYSDK_OFFSET(0x21743160)

namespace offsets {
struct AkIterator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46651u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217426A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21743280u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217426B0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21742700u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21742870u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21742760u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21742940u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_pItem = 0x21742B10u;
    static constexpr ::std::uintptr_t kRva_get_pItem = 0x21742C30u;
    static constexpr ::std::uintptr_t kRva_NextIter = 0x21742D40u;
    static constexpr ::std::uintptr_t kRva_PrevIter = 0x21742E40u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0x21742F40u;
    static constexpr ::std::uintptr_t kRva_IsEqualTo = 0x21743040u;
    static constexpr ::std::uintptr_t kRva_IsDifferentFrom = 0x21743160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkIterator_TypeDefinitionIndex = 46651u;
#pragma pack(push, 1)
class AkIterator : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217426A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21743280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkIterator*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217426B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkIterator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkIterator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21742700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21742870u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21742760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21742940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_pItem = ::System::Void (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_set_pItem { static constexpr ::std::uintptr_t rva = 0x21742B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pItem"; using Fn = Fn_set_pItem; };
    ::System::Void set_pItem(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_SET_PITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_SET_PITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pItem = ::AkPlaylistItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pItem { static constexpr ::std::uintptr_t rva = 0x21742C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pItem"; using Fn = Fn_get_pItem; };
    ::AkPlaylistItem* get_pItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_GET_PITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_GET_PITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NextIter = ::AkIterator* (*)(void*, const ::MethodInfo*);
    struct Hook_NextIter { static constexpr ::std::uintptr_t rva = 0x21742D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextIter"; using Fn = Fn_NextIter; };
    ::AkIterator* NextIter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_NEXTITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_NEXTITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrevIter = ::AkIterator* (*)(void*, const ::MethodInfo*);
    struct Hook_PrevIter { static constexpr ::std::uintptr_t rva = 0x21742E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrevIter"; using Fn = Fn_PrevIter; };
    ::AkIterator* PrevIter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_PREVITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_PREVITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItem = ::AkPlaylistItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0x21742F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::AkPlaylistItem* GetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_GETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEqualTo = ::System::Boolean (*)(void*, ::AkIterator*, const ::MethodInfo*);
    struct Hook_IsEqualTo { static constexpr ::std::uintptr_t rva = 0x21743040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualTo"; using Fn = Fn_IsEqualTo; };
    ::System::Boolean IsEqualTo(::AkIterator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_ISEQUALTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkIterator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_ISEQUALTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDifferentFrom = ::System::Boolean (*)(void*, ::AkIterator*, const ::MethodInfo*);
    struct Hook_IsDifferentFrom { static constexpr ::std::uintptr_t rva = 0x21743160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDifferentFrom"; using Fn = Fn_IsDifferentFrom; };
    ::System::Boolean IsDifferentFrom(::AkIterator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKITERATOR_ISDIFFERENTFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkIterator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKITERATOR_ISDIFFERENTFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkIterator) == 0x20, "AkIterator size mismatch");
static_assert(offsetof(AkIterator, swigCMemOwn) == 0x10, "AkIterator.swigCMemOwn offset mismatch");
static_assert(offsetof(AkIterator, swigCPtr) == 0x18, "AkIterator.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
