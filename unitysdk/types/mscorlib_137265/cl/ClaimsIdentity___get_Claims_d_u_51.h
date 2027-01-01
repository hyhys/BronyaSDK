#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_CTOR_OFFSET UNITYSDK_OFFSET(0x1E318E50)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E31A850)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E31A970)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1E31A870)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SECURITY_CLAIMS_CLAIM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E31AE60)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E31AE70)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E31AEC0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SECURITY_CLAIMS_CLAIM_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E31AED0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E31AF50)

namespace System::Security::Claims {
namespace offsets {
struct ClaimsIdentity___get_Claims_d_u_51_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 993u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField__j_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x30u;
    static constexpr ::std::size_t kField__i_5_u_1 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E318E50u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E31A850u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E31A970u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1E31A870u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current = 0x1E31AE60u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E31AE70u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E31AEC0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator = 0x1E31AED0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E31AF50u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClaimsIdentity___get_Claims_d_u_51_TypeDefinitionIndex = 993u;
#pragma pack(push, 1)
class ClaimsIdentity___get_Claims_d_u_51 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::System::Security::Claims::ClaimsIdentity* u_u_4_u_this; // 0x18
    ::System::Security::Claims::Claim* u_u_2_u_current; // 0x20
    ::System::Int32 _j_5_u_2; // 0x28
    ::System::Int32 u_u_1_u_state; // 0x2C
    ::System::Int32 u_u_l_u_initialThreadId; // 0x30
    ::System::Int32 _i_5_u_1; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E318E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E31A850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E31A970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1E31A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current = ::System::Security::Claims::Claim* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E31AE60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Security.Claims.Claim>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current; };
    ::System::Security::Claims::Claim* System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SECURITY_CLAIMS_CLAIM_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::Claim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SECURITY_CLAIMS_CLAIM_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Claims::Claim* CallVirtual_System_Collections_Generic_IEnumerator_System_Security_Claims_Claim_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Security::Claims::Claim*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E31AE70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E31AEC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E31AED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Security.Claims.Claim>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SECURITY_CLAIMS_CLAIM_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SECURITY_CLAIMS_CLAIM_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Security_Claims_Claim_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E31AF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_D_U_51_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClaimsIdentity___get_Claims_d_u_51) == 0x38, "ClaimsIdentity___get_Claims_d_u_51 size mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, u_u_7_u_wrap1) == 0x10, "ClaimsIdentity___get_Claims_d_u_51.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, u_u_4_u_this) == 0x18, "ClaimsIdentity___get_Claims_d_u_51.u_u_4_u_this offset mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, u_u_2_u_current) == 0x20, "ClaimsIdentity___get_Claims_d_u_51.u_u_2_u_current offset mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, _j_5_u_2) == 0x28, "ClaimsIdentity___get_Claims_d_u_51._j_5_u_2 offset mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, u_u_1_u_state) == 0x2C, "ClaimsIdentity___get_Claims_d_u_51.u_u_1_u_state offset mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, u_u_l_u_initialThreadId) == 0x30, "ClaimsIdentity___get_Claims_d_u_51.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ClaimsIdentity___get_Claims_d_u_51, _i_5_u_1) == 0x34, "ClaimsIdentity___get_Claims_d_u_51._i_5_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Claims
