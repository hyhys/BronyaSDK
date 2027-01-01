#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"

#define AGJHAIDADBA_M_MAINASYNC_D_U_3_CTOR_OFFSET UNITYSDK_OFFSET(0xF56AC90)
#define AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF56B420)
#define AGJHAIDADBA_M_MAINASYNC_D_U_3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF56B430)
#define AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF56BAC0)
#define AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF56BAD0)
#define AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF56BB20)

namespace offsets {
struct AGJHAIDADBA__m_MainAsync_d_u_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50831u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_goalNode = 0x10u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x20u;
    static constexpr ::std::size_t kField_container = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_startNode = 0x38u;
    static constexpr ::std::size_t kField_G = 0x48u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_H = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF56AC90u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF56B420u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF56B430u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current = 0xF56BAC0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF56BAD0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF56BB20u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJHAIDADBA__m_MainAsync_d_u_3_TypeDefinitionIndex = 50831u;
#pragma pack(push, 1)
class AGJHAIDADBA__m_MainAsync_d_u_3 : public ::Il2CppObject {
public:
    ::FKDIDBGBGMF goalNode; // 0x10
    ::AGJHAIDADBA__u_u_c_u_DisplayClass3_0* u_u_8_u_1; // 0x20
    ::OFBJPFPNFBP* container; // 0x28
    ::AGJHAIDADBA* u_u_4_u_this; // 0x30
    ::FKDIDBGBGMF startNode; // 0x38
    ::System::Single G; // 0x48
    ::std::uint8_t u_u_2_u_current[0x2]; // 0x4C (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x4E[0x2];
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Single H; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF56AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_M_MAINASYNC_D_U_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_M_MAINASYNC_D_U_3_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF56B420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF56B430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_M_MAINASYNC_D_U_3_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_M_MAINASYNC_D_U_3_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF56BAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Boolean?>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_BOOLEAN_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Boolean_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF56BAD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF56BB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_M_MAINASYNC_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJHAIDADBA__m_MainAsync_d_u_3) == 0x58, "AGJHAIDADBA__m_MainAsync_d_u_3 size mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, goalNode) == 0x10, "AGJHAIDADBA__m_MainAsync_d_u_3.goalNode offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, u_u_8_u_1) == 0x20, "AGJHAIDADBA__m_MainAsync_d_u_3.u_u_8_u_1 offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, container) == 0x28, "AGJHAIDADBA__m_MainAsync_d_u_3.container offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, u_u_4_u_this) == 0x30, "AGJHAIDADBA__m_MainAsync_d_u_3.u_u_4_u_this offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, startNode) == 0x38, "AGJHAIDADBA__m_MainAsync_d_u_3.startNode offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, G) == 0x48, "AGJHAIDADBA__m_MainAsync_d_u_3.G offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, u_u_2_u_current) == 0x4C, "AGJHAIDADBA__m_MainAsync_d_u_3.u_u_2_u_current offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, u_u_1_u_state) == 0x50, "AGJHAIDADBA__m_MainAsync_d_u_3.u_u_1_u_state offset mismatch");
static_assert(offsetof(AGJHAIDADBA__m_MainAsync_d_u_3, H) == 0x54, "AGJHAIDADBA__m_MainAsync_d_u_3.H offset mismatch");
UNITYSDK_DIAG_POP
