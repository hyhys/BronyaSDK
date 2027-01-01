#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/se/SearchOption.h"

#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_CTOR_OFFSET UNITYSDK_OFFSET(0x1E218700)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E218DF0)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E218F10)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1E218E10)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E219360)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E219370)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E2193C0)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E2193D0)
#define SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E219440)

namespace System::IO {
namespace offsets {
struct DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 710u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_3_u_searchPattern = 0x18u;
    static constexpr ::std::size_t kField_searchPattern = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x38u;
    static constexpr ::std::size_t kField_u_u_3_u_searchOption = 0x3Cu;
    static constexpr ::std::size_t kField_searchOption = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E218700u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E218DF0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E218F10u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1E218E10u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = 0x1E219360u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E219370u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E2193C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = 0x1E2193D0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E219440u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43_TypeDefinitionIndex = 710u;
#pragma pack(push, 1)
class DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::System::String* u_u_3_u_searchPattern; // 0x18
    ::System::String* searchPattern; // 0x20
    ::System::IO::FileInfo* u_u_2_u_current; // 0x28
    ::System::IO::DirectoryInfo* u_u_4_u_this; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x38
    ::System::IO::SearchOption u_u_3_u_searchOption; // 0x3C
    ::System::IO::SearchOption searchOption; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E218700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E218DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E218F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1E218E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = ::System::IO::FileInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E219360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.IO.FileInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current; };
    ::System::IO::FileInfo* System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::FileInfo* CallVirtual_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::IO::FileInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E219370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E2193C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E2193D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.IO.FileInfo>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E219440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_M_CREATEENUMERATEFILESITERATOR_D_U_43_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43) == 0x48, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43 size mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_7_u_wrap1) == 0x10, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_3_u_searchPattern) == 0x18, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_3_u_searchPattern offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, searchPattern) == 0x20, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.searchPattern offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_2_u_current) == 0x28, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_2_u_current offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_4_u_this) == 0x30, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_4_u_this offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_l_u_initialThreadId) == 0x38, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_3_u_searchOption) == 0x3C, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_3_u_searchOption offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, searchOption) == 0x40, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.searchOption offset mismatch");
static_assert(offsetof(DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43, u_u_1_u_state) == 0x44, "DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
