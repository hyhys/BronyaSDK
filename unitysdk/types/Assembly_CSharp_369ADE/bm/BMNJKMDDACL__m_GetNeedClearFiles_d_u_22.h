#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_CTOR_OFFSET UNITYSDK_OFFSET(0xCE2BE60)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE2BF00)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCE2C040)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xCE2BF40)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCE2D180)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCE2D190)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCE2D1E0)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCE2D1F0)
#define BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCE2D250)

namespace offsets {
struct BMNJKMDDACL__m_GetNeedClearFiles_d_u_22_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61888u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hashFilePathMaps_5_u_4 = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField__fileInfo_5_u_6 = 0x30u;
    static constexpr ::std::size_t kField__indexStream_5_u_3 = 0x38u;
    static constexpr ::std::size_t kField__indexInfo_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__video_5_u_7 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_usePersistIndex = 0x54u;
    static constexpr ::std::size_t kField_u_u_3_u_usePersistIndex = 0x55u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE2BE60u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCE2BF00u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCE2C040u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xCE2BF40u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current = 0xCE2D180u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCE2D190u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCE2D1E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator = 0xCE2D1F0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCE2D250u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMNJKMDDACL__m_GetNeedClearFiles_d_u_22_TypeDefinitionIndex = 61888u;
#pragma pack(push, 1)
class BMNJKMDDACL__m_GetNeedClearFiles_d_u_22 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* _hashFilePathMaps_5_u_4; // 0x10
    ::Il2CppObject* u_u_7_u_wrap4; // 0x18
    ::BMNJKMDDACL* u_u_4_u_this; // 0x20
    ::Il2CppObject* u_u_2_u_current; // 0x28
    ::System::IO::FileInfo* _fileInfo_5_u_6; // 0x30
    ::BJHAIOJBFAK* _indexStream_5_u_3; // 0x38
    ::BJHAIOJBFAK* _indexInfo_5_u_2; // 0x40
    ::RPG::Client::RawItem* _video_5_u_7; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Boolean usePersistIndex; // 0x54
    ::System::Boolean u_u_3_u_usePersistIndex; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Int32 u_u_l_u_initialThreadId; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE2BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCE2BF00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCE2C040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xCE2BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCE2D180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Tuple<System.String,System.Boolean>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCE2D190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCE2D1E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCE2D1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Tuple<System.String,System.Boolean>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCE2D250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNJKMDDACL_M_GETNEEDCLEARFILES_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22) == 0x60, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22 size mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, _hashFilePathMaps_5_u_4) == 0x10, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22._hashFilePathMaps_5_u_4 offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, u_u_7_u_wrap4) == 0x18, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, u_u_4_u_this) == 0x20, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.u_u_4_u_this offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, u_u_2_u_current) == 0x28, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.u_u_2_u_current offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, _fileInfo_5_u_6) == 0x30, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22._fileInfo_5_u_6 offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, _indexStream_5_u_3) == 0x38, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22._indexStream_5_u_3 offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, _indexInfo_5_u_2) == 0x40, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22._indexInfo_5_u_2 offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, _video_5_u_7) == 0x48, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22._video_5_u_7 offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, u_u_1_u_state) == 0x50, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.u_u_1_u_state offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, usePersistIndex) == 0x54, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.usePersistIndex offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, u_u_3_u_usePersistIndex) == 0x55, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.u_u_3_u_usePersistIndex offset mismatch");
static_assert(offsetof(BMNJKMDDACL__m_GetNeedClearFiles_d_u_22, u_u_l_u_initialThreadId) == 0x58, "BMNJKMDDACL__m_GetNeedClearFiles_d_u_22.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
