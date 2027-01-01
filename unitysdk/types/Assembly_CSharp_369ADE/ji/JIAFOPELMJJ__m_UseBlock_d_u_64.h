#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/BIJCAGLKGCO__eFileLoaderPosType.h"

#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_CTOR_OFFSET UNITYSDK_OFFSET(0xC0E3870)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0F4500)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC0F4510)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC0F4840)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC0F4850)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC0F48A0)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC0F48B0)
#define JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC0F4940)

namespace offsets {
struct JIAFOPELMJJ__m_UseBlock_d_u_64_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61945u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_predicate = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_3_u_index = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_predicate = 0x28u;
    static constexpr ::std::size_t kField_index = 0x30u;
    static constexpr ::std::size_t kField__count_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x44u;
    static constexpr ::std::size_t kField_pos = 0x48u;
    static constexpr ::std::size_t kField_u_u_3_u_pos = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0E3870u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC0F4500u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xC0F4510u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C = 0xC0F4840u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xC0F4850u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xC0F48A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889 = 0xC0F48B0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889 = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC0F4940u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__m_UseBlock_d_u_64_TypeDefinitionIndex = 61945u;
#pragma pack(push, 1)
class JIAFOPELMJJ__m_UseBlock_d_u_64 : public ::Il2CppObject {
public:
    ::Il2CppObject* predicate; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::HKPOAGEKMAM* u_u_3_u_index; // 0x20
    ::Il2CppObject* u_u_3_u_predicate; // 0x28
    ::HKPOAGEKMAM* index; // 0x30
    ::System::Int32 _count_5_u_2; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
    ::System::Int32 _i_5_u_3; // 0x40
    ::System::Int32 u_u_l_u_initialThreadId; // 0x44
    ::BIJCAGLKGCO__eFileLoaderPosType pos; // 0x48
    ::BIJCAGLKGCO__eFileLoaderPosType u_u_3_u_pos; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0E3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC0F4500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xC0F4510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C { static constexpr ::std::uintptr_t rva = 0xC0F4840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Tuple<RPG.Client.IBlockItem,RPG.Client.UnityFileLoaderHelper.eFileLoaderPosType>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_298B223C() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xC0F4850u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xC0F48A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889 { static constexpr ::std::uintptr_t rva = 0xC0F48B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Tuple<RPG.Client.IBlockItem,RPG.Client.UnityFileLoaderHelper.eFileLoaderPosType>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoader_12394889() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC0F4940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_M_USEBLOCK_D_U_64_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__m_UseBlock_d_u_64) == 0x50, "JIAFOPELMJJ__m_UseBlock_d_u_64 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, predicate) == 0x10, "JIAFOPELMJJ__m_UseBlock_d_u_64.predicate offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, u_u_2_u_current) == 0x18, "JIAFOPELMJJ__m_UseBlock_d_u_64.u_u_2_u_current offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, u_u_3_u_index) == 0x20, "JIAFOPELMJJ__m_UseBlock_d_u_64.u_u_3_u_index offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, u_u_3_u_predicate) == 0x28, "JIAFOPELMJJ__m_UseBlock_d_u_64.u_u_3_u_predicate offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, index) == 0x30, "JIAFOPELMJJ__m_UseBlock_d_u_64.index offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, _count_5_u_2) == 0x38, "JIAFOPELMJJ__m_UseBlock_d_u_64._count_5_u_2 offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, u_u_1_u_state) == 0x3C, "JIAFOPELMJJ__m_UseBlock_d_u_64.u_u_1_u_state offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, _i_5_u_3) == 0x40, "JIAFOPELMJJ__m_UseBlock_d_u_64._i_5_u_3 offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, u_u_l_u_initialThreadId) == 0x44, "JIAFOPELMJJ__m_UseBlock_d_u_64.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, pos) == 0x48, "JIAFOPELMJJ__m_UseBlock_d_u_64.pos offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__m_UseBlock_d_u_64, u_u_3_u_pos) == 0x4C, "JIAFOPELMJJ__m_UseBlock_d_u_64.u_u_3_u_pos offset mismatch");
UNITYSDK_DIAG_POP
