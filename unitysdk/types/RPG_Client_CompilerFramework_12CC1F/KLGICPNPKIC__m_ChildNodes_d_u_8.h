#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLGICPNPKIC_M_CHILDNODES_D_U_8_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FE0E0)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E4FE820)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E4FE830)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_COMPILERFRAMEWORK_SYNTAX_SYNTAXNODE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E4FEAE0)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E4FEAF0)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E4FEB40)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_COMPILERFRAMEWORK_SYNTAX_SYNTAXNODE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E4FEB50)
#define KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E4FEBB0)

namespace offsets {
struct KLGICPNPKIC__m_ChildNodes_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43246u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField__node_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x28u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x2Cu;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField__j_5_u_4 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FE0E0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E4FE820u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E4FE830u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current = 0x1E4FEAE0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E4FEAF0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E4FEB40u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator = 0x1E4FEB50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E4FEBB0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLGICPNPKIC__m_ChildNodes_d_u_8_TypeDefinitionIndex = 43246u;
#pragma pack(push, 1)
class KLGICPNPKIC__m_ChildNodes_d_u_8 : public ::Il2CppObject {
public:
    ::KLGICPNPKIC* u_u_4_u_this; // 0x10
    ::KLGICPNPKIC* u_u_2_u_current; // 0x18
    ::KLGICPNPKIC* _node_5_u_3; // 0x20
    ::System::Int32 u_u_l_u_initialThreadId; // 0x28
    ::System::Int32 u_u_1_u_state; // 0x2C
    ::System::Int32 _i_5_u_2; // 0x30
    ::System::Int32 _j_5_u_4; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E4FE820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E4FE830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current = ::KLGICPNPKIC* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E4FEAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.CompilerFramework.Syntax.SyntaxNode>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current; };
    ::KLGICPNPKIC* System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_COMPILERFRAMEWORK_SYNTAX_SYNTAXNODE_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_COMPILERFRAMEWORK_SYNTAX_SYNTAXNODE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_get_Current() {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E4FEAF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E4FEB40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E4FEB50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.CompilerFramework.Syntax.SyntaxNode>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_COMPILERFRAMEWORK_SYNTAX_SYNTAXNODE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_COMPILERFRAMEWORK_SYNTAX_SYNTAXNODE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_CompilerFramework_Syntax_SyntaxNode_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E4FEBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGICPNPKIC_M_CHILDNODES_D_U_8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLGICPNPKIC__m_ChildNodes_d_u_8) == 0x38, "KLGICPNPKIC__m_ChildNodes_d_u_8 size mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, u_u_4_u_this) == 0x10, "KLGICPNPKIC__m_ChildNodes_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, u_u_2_u_current) == 0x18, "KLGICPNPKIC__m_ChildNodes_d_u_8.u_u_2_u_current offset mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, _node_5_u_3) == 0x20, "KLGICPNPKIC__m_ChildNodes_d_u_8._node_5_u_3 offset mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, u_u_l_u_initialThreadId) == 0x28, "KLGICPNPKIC__m_ChildNodes_d_u_8.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, u_u_1_u_state) == 0x2C, "KLGICPNPKIC__m_ChildNodes_d_u_8.u_u_1_u_state offset mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, _i_5_u_2) == 0x30, "KLGICPNPKIC__m_ChildNodes_d_u_8._i_5_u_2 offset mismatch");
static_assert(offsetof(KLGICPNPKIC__m_ChildNodes_d_u_8, _j_5_u_4) == 0x34, "KLGICPNPKIC__m_ChildNodes_d_u_8._j_5_u_4 offset mismatch");
UNITYSDK_DIAG_POP
