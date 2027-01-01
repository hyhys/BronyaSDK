#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_CTOR_OFFSET UNITYSDK_OFFSET(0xED54290)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED5A470)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xED5A5D0)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xED5A4D0)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0xED5A4C0)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xED5ACA0)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xED5ACB0)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xED5AD00)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xED5AD10)
#define CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xED5AD80)

namespace offsets {
struct CLHANDBGHIB__m_EnumerateFiles_d_u_29_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62052u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_exts = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x38u;
    static constexpr ::std::size_t kField_rootPath = 0x40u;
    static constexpr ::std::size_t kField_u_u_3_u_excludeList = 0x48u;
    static constexpr ::std::size_t kField_u_u_3_u_rootPath = 0x50u;
    static constexpr ::std::size_t kField_exts = 0x58u;
    static constexpr ::std::size_t kField_excludeList = 0x60u;
    static constexpr ::std::size_t kField__fileInfo_5_u_3 = 0x68u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x70u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED54290u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xED5A470u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xED5A5D0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xED5A4D0u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0xED5A4C0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = 0xED5ACA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xED5ACB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xED5AD00u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = 0xED5AD10u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xED5AD80u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLHANDBGHIB__m_EnumerateFiles_d_u_29_TypeDefinitionIndex = 62052u;
#pragma pack(push, 1)
class CLHANDBGHIB__m_EnumerateFiles_d_u_29 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_3_u_exts; // 0x10
    ::std::uint8_t u_u_7_u_wrap3[0x18]; // 0x18 (opaque: System.Collections.Generic.HashSet<System.String>)
    ::Il2CppObject* u_u_7_u_wrap1; // 0x30
    ::System::IO::FileInfo* u_u_2_u_current; // 0x38
    ::System::String* rootPath; // 0x40
    ::Il2CppObject* u_u_3_u_excludeList; // 0x48
    ::System::String* u_u_3_u_rootPath; // 0x50
    ::Il2CppObject* exts; // 0x58
    ::Il2CppObject* excludeList; // 0x60
    ::System::IO::FileInfo* _fileInfo_5_u_3; // 0x68
    ::System::Int32 u_u_l_u_initialThreadId; // 0x70
    ::System::Int32 u_u_1_u_state; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED54290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xED5A470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xED5A5D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xED5A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0xED5A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = ::System::IO::FileInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0xED5ACA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.IO.FileInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current; };
    ::System::IO::FileInfo* System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::FileInfo* CallVirtual_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::IO::FileInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xED5ACB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xED5AD00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xED5AD10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.IO.FileInfo>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xED5AD80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHANDBGHIB_M_ENUMERATEFILES_D_U_29_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLHANDBGHIB__m_EnumerateFiles_d_u_29) == 0x78, "CLHANDBGHIB__m_EnumerateFiles_d_u_29 size mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_3_u_exts) == 0x10, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_3_u_exts offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_7_u_wrap3) == 0x18, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_7_u_wrap1) == 0x30, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_2_u_current) == 0x38, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_2_u_current offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, rootPath) == 0x40, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.rootPath offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_3_u_excludeList) == 0x48, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_3_u_excludeList offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_3_u_rootPath) == 0x50, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_3_u_rootPath offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, exts) == 0x58, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.exts offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, excludeList) == 0x60, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.excludeList offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, _fileInfo_5_u_3) == 0x68, "CLHANDBGHIB__m_EnumerateFiles_d_u_29._fileInfo_5_u_3 offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_l_u_initialThreadId) == 0x70, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(CLHANDBGHIB__m_EnumerateFiles_d_u_29, u_u_1_u_state) == 0x74, "CLHANDBGHIB__m_EnumerateFiles_d_u_29.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
