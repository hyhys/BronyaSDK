#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKPLAYLISTARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x21754A70)
#define AKPLAYLISTARRAY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21755780)
#define AKPLAYLISTARRAY_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21755550)
#define AKPLAYLISTARRAY_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21754BD0)
#define AKPLAYLISTARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217556B0)
#define AKPLAYLISTARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217555A0)
#define AKPLAYLISTARRAY_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21754E10)
#define AKPLAYLISTARRAY_BEGIN_OFFSET UNITYSDK_OFFSET(0x21755800)
#define AKPLAYLISTARRAY_END_OFFSET UNITYSDK_OFFSET(0x21755900)
#define AKPLAYLISTARRAY_FINDEX_OFFSET UNITYSDK_OFFSET(0x21755A00)
#define AKPLAYLISTARRAY_ERASE_OFFSET UNITYSDK_OFFSET(0x21755BB0)
#define AKPLAYLISTARRAY_ERASE_OFFSET_2 UNITYSDK_OFFSET(0x21755D10)
#define AKPLAYLISTARRAY_ERASESWAP_OFFSET UNITYSDK_OFFSET(0x21755DD0)
#define AKPLAYLISTARRAY_ISGROWINGALLOWED_OFFSET UNITYSDK_OFFSET(0x21755F30)
#define AKPLAYLISTARRAY_RESERVE_OFFSET UNITYSDK_OFFSET(0x21755FE0)
#define AKPLAYLISTARRAY_RESERVED_OFFSET UNITYSDK_OFFSET(0x217560A0)
#define AKPLAYLISTARRAY_TERM_OFFSET UNITYSDK_OFFSET(0x21756150)
#define AKPLAYLISTARRAY_LENGTH_OFFSET UNITYSDK_OFFSET(0x21756200)
#define AKPLAYLISTARRAY_DATA_OFFSET UNITYSDK_OFFSET(0x217562B0)
#define AKPLAYLISTARRAY_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x217563D0)
#define AKPLAYLISTARRAY_EXISTS_OFFSET UNITYSDK_OFFSET(0x21756480)
#define AKPLAYLISTARRAY_ADDLAST_OFFSET UNITYSDK_OFFSET(0x217565F0)
#define AKPLAYLISTARRAY_ADDLAST_OFFSET_2 UNITYSDK_OFFSET(0x21756700)
#define AKPLAYLISTARRAY_LAST_OFFSET UNITYSDK_OFFSET(0x21756870)
#define AKPLAYLISTARRAY_REMOVELAST_OFFSET UNITYSDK_OFFSET(0x21756970)
#define AKPLAYLISTARRAY_REMOVE_OFFSET UNITYSDK_OFFSET(0x21756A20)
#define AKPLAYLISTARRAY_REMOVESWAP_OFFSET UNITYSDK_OFFSET(0x21756B40)
#define AKPLAYLISTARRAY_REMOVEALL_OFFSET UNITYSDK_OFFSET(0x21756C60)
#define AKPLAYLISTARRAY_ITEMATINDEX_OFFSET UNITYSDK_OFFSET(0x21756D10)
#define AKPLAYLISTARRAY_INSERT_OFFSET UNITYSDK_OFFSET(0x21756E10)
#define AKPLAYLISTARRAY_GROWARRAY_OFFSET UNITYSDK_OFFSET(0x21756F20)
#define AKPLAYLISTARRAY_GROWARRAY_OFFSET_2 UNITYSDK_OFFSET(0x21756FD0)
#define AKPLAYLISTARRAY_RESIZE_OFFSET UNITYSDK_OFFSET(0x21757090)
#define AKPLAYLISTARRAY_TRANSFER_OFFSET UNITYSDK_OFFSET(0x21757150)
#define AKPLAYLISTARRAY_COPY_OFFSET UNITYSDK_OFFSET(0x21757270)

namespace offsets {
struct AkPlaylistArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46678u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21754A70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21755780u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21755550u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21754BD0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217556B0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217555A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21754E10u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Begin = 0x21755800u;
    static constexpr ::std::uintptr_t kRva_End = 0x21755900u;
    static constexpr ::std::uintptr_t kRva_FindEx = 0x21755A00u;
    static constexpr ::std::uintptr_t kRva_Erase = 0x21755BB0u;
    static constexpr ::std::uintptr_t kRva_Erase_2 = 0x21755D10u;
    static constexpr ::std::uintptr_t kRva_EraseSwap = 0x21755DD0u;
    static constexpr ::std::uintptr_t kRva_IsGrowingAllowed = 0x21755F30u;
    static constexpr ::std::uintptr_t kRva_Reserve = 0x21755FE0u;
    static constexpr ::std::uintptr_t kRva_Reserved = 0x217560A0u;
    static constexpr ::std::uintptr_t kRva_Term = 0x21756150u;
    static constexpr ::std::uintptr_t kRva_Length = 0x21756200u;
    static constexpr ::std::uintptr_t kRva_Data = 0x217562B0u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x217563D0u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x21756480u;
    static constexpr ::std::uintptr_t kRva_AddLast = 0x217565F0u;
    static constexpr ::std::uintptr_t kRva_AddLast_2 = 0x21756700u;
    static constexpr ::std::uintptr_t kRva_Last = 0x21756870u;
    static constexpr ::std::uintptr_t kRva_RemoveLast = 0x21756970u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x21756A20u;
    static constexpr ::std::uintptr_t kRva_RemoveSwap = 0x21756B40u;
    static constexpr ::std::uintptr_t kRva_RemoveAll = 0x21756C60u;
    static constexpr ::std::uintptr_t kRva_ItemAtIndex = 0x21756D10u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x21756E10u;
    static constexpr ::std::uintptr_t kRva_GrowArray = 0x21756F20u;
    static constexpr ::std::uintptr_t kRva_GrowArray_2 = 0x21756FD0u;
    static constexpr ::std::uintptr_t kRva_Resize = 0x21757090u;
    static constexpr ::std::uintptr_t kRva_Transfer = 0x21757150u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x21757270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPlaylistArray_TypeDefinitionIndex = 46678u;
#pragma pack(push, 1)
class AkPlaylistArray : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21754A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21755780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkPlaylistArray*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21755550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkPlaylistArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkPlaylistArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21754BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217556B0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217555A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21754E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Begin = ::AkIterator* (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x21755800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::AkIterator* Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_BEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_End = ::AkIterator* (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x21755900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::AkIterator* End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindEx = ::AkIterator* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_FindEx { static constexpr ::std::uintptr_t rva = 0x21755A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEx"; using Fn = Fn_FindEx; };
    ::AkIterator* FindEx(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_FINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_FINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Erase = ::AkIterator* (*)(void*, ::AkIterator*, const ::MethodInfo*);
    struct Hook_Erase { static constexpr ::std::uintptr_t rva = 0x21755BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Erase"; using Fn = Fn_Erase; };
    ::AkIterator* Erase(::AkIterator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ERASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, ::AkIterator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ERASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Erase_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Erase_2 { static constexpr ::std::uintptr_t rva = 0x21755D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Erase"; using Fn = Fn_Erase_2; };
    ::System::Void Erase_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ERASE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ERASE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EraseSwap = ::AkIterator* (*)(void*, ::AkIterator*, const ::MethodInfo*);
    struct Hook_EraseSwap { static constexpr ::std::uintptr_t rva = 0x21755DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EraseSwap"; using Fn = Fn_EraseSwap; };
    ::AkIterator* EraseSwap(::AkIterator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ERASESWAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkIterator* (*)(void*, ::AkIterator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ERASESWAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGrowingAllowed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGrowingAllowed { static constexpr ::std::uintptr_t rva = 0x21755F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGrowingAllowed"; using Fn = Fn_IsGrowingAllowed; };
    ::System::Boolean IsGrowingAllowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ISGROWINGALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ISGROWINGALLOWED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reserve = ::AKRESULT (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Reserve { static constexpr ::std::uintptr_t rva = 0x21755FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reserve"; using Fn = Fn_Reserve; };
    ::AKRESULT Reserve(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_RESERVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_RESERVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reserved = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_Reserved { static constexpr ::std::uintptr_t rva = 0x217560A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reserved"; using Fn = Fn_Reserved; };
    ::System::UInt32 Reserved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_RESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_RESERVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Term = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Term { static constexpr ::std::uintptr_t rva = 0x21756150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Term"; using Fn = Fn_Term; };
    ::System::Void Term(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_TERM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_TERM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Length = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_Length { static constexpr ::std::uintptr_t rva = 0x21756200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Length"; using Fn = Fn_Length; };
    ::System::UInt32 Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Data = ::AkPlaylistItem* (*)(void*, const ::MethodInfo*);
    struct Hook_Data { static constexpr ::std::uintptr_t rva = 0x217562B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Data"; using Fn = Fn_Data; };
    ::AkPlaylistItem* Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x217563D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Exists = ::AkPlaylistItem* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x21756480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    ::AkPlaylistItem* Exists(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_EXISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_EXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLast = ::AkPlaylistItem* (*)(void*, const ::MethodInfo*);
    struct Hook_AddLast { static constexpr ::std::uintptr_t rva = 0x217565F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLast"; using Fn = Fn_AddLast; };
    ::AkPlaylistItem* AddLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ADDLAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ADDLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddLast_2 = ::AkPlaylistItem* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_AddLast_2 { static constexpr ::std::uintptr_t rva = 0x21756700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLast"; using Fn = Fn_AddLast_2; };
    ::AkPlaylistItem* AddLast_2(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ADDLAST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ADDLAST_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Last = ::AkPlaylistItem* (*)(void*, const ::MethodInfo*);
    struct Hook_Last { static constexpr ::std::uintptr_t rva = 0x21756870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Last"; using Fn = Fn_Last; };
    ::AkPlaylistItem* Last(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_LAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_LAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveLast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLast { static constexpr ::std::uintptr_t rva = 0x21756970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLast"; using Fn = Fn_RemoveLast; };
    ::System::Void RemoveLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_REMOVELAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_REMOVELAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Remove = ::AKRESULT (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x21756A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::AKRESULT Remove(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveSwap = ::AKRESULT (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_RemoveSwap { static constexpr ::std::uintptr_t rva = 0x21756B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSwap"; using Fn = Fn_RemoveSwap; };
    ::AKRESULT RemoveSwap(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_REMOVESWAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_REMOVESWAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAll { static constexpr ::std::uintptr_t rva = 0x21756C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAll"; using Fn = Fn_RemoveAll; };
    ::System::Void RemoveAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_REMOVEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_REMOVEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ItemAtIndex = ::AkPlaylistItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ItemAtIndex { static constexpr ::std::uintptr_t rva = 0x21756D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ItemAtIndex"; using Fn = Fn_ItemAtIndex; };
    ::AkPlaylistItem* ItemAtIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_ITEMATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_ITEMATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Insert = ::AkPlaylistItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x21756E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::AkPlaylistItem* Insert(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_INSERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_INSERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrowArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GrowArray { static constexpr ::std::uintptr_t rva = 0x21756F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrowArray"; using Fn = Fn_GrowArray; };
    ::System::Boolean GrowArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_GROWARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_GROWARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GrowArray_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GrowArray_2 { static constexpr ::std::uintptr_t rva = 0x21756FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrowArray"; using Fn = Fn_GrowArray_2; };
    ::System::Boolean GrowArray_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_GROWARRAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_GROWARRAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resize = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Resize { static constexpr ::std::uintptr_t rva = 0x21757090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize; };
    ::System::Boolean Resize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_RESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_RESIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transfer = ::System::Void (*)(void*, ::AkPlaylistArray*, const ::MethodInfo*);
    struct Hook_Transfer { static constexpr ::std::uintptr_t rva = 0x21757150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transfer"; using Fn = Fn_Transfer; };
    ::System::Void Transfer(::AkPlaylistArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_TRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlaylistArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_TRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::AKRESULT (*)(void*, ::AkPlaylistArray*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x21757270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::AKRESULT Copy(::AkPlaylistArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTARRAY_COPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::AkPlaylistArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTARRAY_COPY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPlaylistArray) == 0x20, "AkPlaylistArray size mismatch");
static_assert(offsetof(AkPlaylistArray, swigCPtr) == 0x10, "AkPlaylistArray.swigCPtr offset mismatch");
static_assert(offsetof(AkPlaylistArray, swigCMemOwn) == 0x18, "AkPlaylistArray.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
