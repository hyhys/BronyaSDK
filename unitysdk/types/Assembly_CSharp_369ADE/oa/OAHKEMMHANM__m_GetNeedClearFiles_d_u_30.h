#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE7870)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDE7BB0)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCDE7D00)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xCDE7C00)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCDE8F50)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCDE8F60)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCDE8FB0)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCDE8FC0)
#define OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCDE9020)

namespace offsets {
struct OAHKEMMHANM__m_GetNeedClearFiles_d_u_30_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61893u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__video_5_u_7 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__indexInfo_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x28u;
    static constexpr ::std::size_t kField__fileInfo_5_u_6 = 0x30u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x38u;
    static constexpr ::std::size_t kField__indexStream_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField__hashFilePathMaps_5_u_4 = 0x48u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x50u;
    static constexpr ::std::size_t kField_u_u_3_u_usePersistIndex = 0x54u;
    static constexpr ::std::size_t kField_usePersistIndex = 0x55u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE7870u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCDE7BB0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCDE7D00u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xCDE7C00u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current = 0xCDE8F50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCDE8F60u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCDE8FB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator = 0xCDE8FC0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCDE9020u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHKEMMHANM__m_GetNeedClearFiles_d_u_30_TypeDefinitionIndex = 61893u;
#pragma pack(push, 1)
class OAHKEMMHANM__m_GetNeedClearFiles_d_u_30 : public ::Il2CppObject {
public:
    ::RPG::Client::VideoBundleInfoItem* _video_5_u_7; // 0x10
    ::OAHKEMMHANM* u_u_4_u_this; // 0x18
    ::AGNDLIOMDIG* _indexInfo_5_u_2; // 0x20
    ::Il2CppObject* u_u_7_u_wrap4; // 0x28
    ::System::IO::FileInfo* _fileInfo_5_u_6; // 0x30
    ::Il2CppObject* u_u_2_u_current; // 0x38
    ::AGNDLIOMDIG* _indexStream_5_u_3; // 0x40
    ::Il2CppDictionary<::System::String*, ::System::String*>* _hashFilePathMaps_5_u_4; // 0x48
    ::System::Int32 u_u_l_u_initialThreadId; // 0x50
    ::System::Boolean u_u_3_u_usePersistIndex; // 0x54
    ::System::Boolean usePersistIndex; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Int32 u_u_1_u_state; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCDE7BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCDE7D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xCDE7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCDE8F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Tuple<System.String,System.Boolean>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Tuple_System_String_System_Boolean_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCDE8F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCDE8FB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCDE8FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Tuple<System.String,System.Boolean>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_SYSTEM_STRING_SYSTEM_BOOLEAN_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Tuple_System_String_System_Boolean_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCDE9020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHKEMMHANM_M_GETNEEDCLEARFILES_D_U_30_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30) == 0x60, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30 size mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, _video_5_u_7) == 0x10, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30._video_5_u_7 offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, u_u_4_u_this) == 0x18, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.u_u_4_u_this offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, _indexInfo_5_u_2) == 0x20, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30._indexInfo_5_u_2 offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, u_u_7_u_wrap4) == 0x28, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, _fileInfo_5_u_6) == 0x30, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30._fileInfo_5_u_6 offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, u_u_2_u_current) == 0x38, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.u_u_2_u_current offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, _indexStream_5_u_3) == 0x40, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30._indexStream_5_u_3 offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, _hashFilePathMaps_5_u_4) == 0x48, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30._hashFilePathMaps_5_u_4 offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, u_u_l_u_initialThreadId) == 0x50, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, u_u_3_u_usePersistIndex) == 0x54, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.u_u_3_u_usePersistIndex offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, usePersistIndex) == 0x55, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.usePersistIndex offset mismatch");
static_assert(offsetof(OAHKEMMHANM__m_GetNeedClearFiles_d_u_30, u_u_1_u_state) == 0x58, "OAHKEMMHANM__m_GetNeedClearFiles_d_u_30.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
