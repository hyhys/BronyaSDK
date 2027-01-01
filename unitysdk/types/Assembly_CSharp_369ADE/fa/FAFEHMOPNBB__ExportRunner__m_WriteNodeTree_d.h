#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_CTOR_OFFSET UNITYSDK_OFFSET(0x17058510)
#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17059720)
#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17059860)
#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x17059760)
#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17059FF0)
#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1705A000)
#define FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1705A050)

namespace offsets {
struct FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76062u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_node = 0x10u;
    static constexpr ::std::size_t kField_json = 0x18u;
    static constexpr ::std::size_t kField__children_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x38u;
    static constexpr ::std::size_t kField__i_5_u_4 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17058510u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x17059720u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x17059860u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x17059760u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x17059FF0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1705A000u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1705A050u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13_TypeDefinitionIndex = 76062u;
#pragma pack(push, 1)
class FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13 : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Linq::JObject* node; // 0x10
    ::Newtonsoft::Json::JsonTextWriter* json; // 0x18
    ::Newtonsoft::Json::Linq::JArray* _children_5_u_3; // 0x20
    ::Il2CppObject* u_u_2_u_current; // 0x28
    ::FAFEHMOPNBB__ExportRunner* u_u_4_u_this; // 0x30
    ::Il2CppObject* u_u_7_u_wrap1; // 0x38
    ::System::Int32 _i_5_u_4; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17058510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x17059720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x17059860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x17059760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x17059FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1705A000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1705A050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_M_WRITENODETREE_D_U_13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13) == 0x48, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13 size mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, node) == 0x10, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13.node offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, json) == 0x18, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13.json offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, _children_5_u_3) == 0x20, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13._children_5_u_3 offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, u_u_2_u_current) == 0x28, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13.u_u_2_u_current offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, u_u_4_u_this) == 0x30, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13.u_u_4_u_this offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, u_u_7_u_wrap1) == 0x38, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, _i_5_u_4) == 0x40, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13._i_5_u_4 offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13, u_u_1_u_state) == 0x44, "FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
