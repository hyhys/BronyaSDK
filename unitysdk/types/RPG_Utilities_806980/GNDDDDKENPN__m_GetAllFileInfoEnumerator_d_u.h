#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_CTOR_OFFSET UNITYSDK_OFFSET(0x20D90AA0)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20D9B670)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20D9B7B0)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x20D9B6B0)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20D9BE20)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20D9BE30)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20D9BE80)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20D9BE90)
#define GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20D9BF20)

namespace offsets {
struct GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36995u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_path = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_excludeExtList = 0x20u;
    static constexpr ::std::size_t kField_path = 0x28u;
    static constexpr ::std::size_t kField_u_u_3_u_includeExtList = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x38u;
    static constexpr ::std::size_t kField_includeExtList = 0x40u;
    static constexpr ::std::size_t kField_u_u_3_u_excludeExtList = 0x48u;
    static constexpr ::std::size_t kField_recursion = 0x50u;
    static constexpr ::std::size_t kField_u_u_3_u_recursion = 0x51u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D90AA0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x20D9B670u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x20D9B7B0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x20D9B6B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = 0x20D9BE20u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x20D9BE30u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x20D9BE80u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = 0x20D9BE90u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x20D9BF20u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36_TypeDefinitionIndex = 36995u;
#pragma pack(push, 1)
class GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36 : public ::Il2CppObject {
public:
    ::System::String* u_u_3_u_path; // 0x10
    ::System::IO::FileInfo* u_u_2_u_current; // 0x18
    ::Il2CppObject* excludeExtList; // 0x20
    ::System::String* path; // 0x28
    ::Il2CppObject* u_u_3_u_includeExtList; // 0x30
    ::Il2CppObject* u_u_7_u_wrap1; // 0x38
    ::Il2CppObject* includeExtList; // 0x40
    ::Il2CppObject* u_u_3_u_excludeExtList; // 0x48
    ::System::Boolean recursion; // 0x50
    ::System::Boolean u_u_3_u_recursion; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Int32 u_u_l_u_initialThreadId; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D90AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x20D9B670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x20D9B7B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x20D9B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current = ::System::IO::FileInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0x20D9BE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.IO.FileInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current; };
    ::System::IO::FileInfo* System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_IO_FILEINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::FileInfo* CallVirtual_System_Collections_Generic_IEnumerator_System_IO_FileInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::IO::FileInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x20D9BE30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x20D9BE80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20D9BE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.IO.FileInfo>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_IO_FILEINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_IO_FileInfo_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20D9BF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_M_GETALLFILEINFOENUMERATOR_D_U_36_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36) == 0x60, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36 size mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_3_u_path) == 0x10, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_3_u_path offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_2_u_current) == 0x18, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_2_u_current offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, excludeExtList) == 0x20, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.excludeExtList offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, path) == 0x28, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.path offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_3_u_includeExtList) == 0x30, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_3_u_includeExtList offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_7_u_wrap1) == 0x38, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, includeExtList) == 0x40, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.includeExtList offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_3_u_excludeExtList) == 0x48, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_3_u_excludeExtList offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, recursion) == 0x50, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.recursion offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_3_u_recursion) == 0x51, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_3_u_recursion offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_1_u_state) == 0x54, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_1_u_state offset mismatch");
static_assert(offsetof(GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36, u_u_l_u_initialThreadId) == 0x58, "GNDDDDKENPN__m_GetAllFileInfoEnumerator_d_u_36.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
