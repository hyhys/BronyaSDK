#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_CTOR_OFFSET UNITYSDK_OFFSET(0xF846B60)
#define DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF848520)
#define DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF848530)
#define DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF8489E0)
#define DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF8489F0)
#define DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF848A40)

namespace offsets {
struct DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF846B60u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF848520u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF848530u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xF8489E0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF8489F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF848A40u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40_TypeDefinitionIndex = 76553u;
#pragma pack(push, 1)
class DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_2_u_current; // 0x10
    ::DBLCHICFCLA* u_u_4_u_this; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF846B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF848520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF848530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF8489E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF8489F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF848A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_M_COROUTINEDOPREPAREFORRENDERING_D_U_40_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40) == 0x28, "DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40 size mismatch");
static_assert(offsetof(DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40, u_u_2_u_current) == 0x10, "DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40.u_u_2_u_current offset mismatch");
static_assert(offsetof(DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40, u_u_4_u_this) == 0x18, "DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40.u_u_4_u_this offset mismatch");
static_assert(offsetof(DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40, u_u_1_u_state) == 0x20, "DBLCHICFCLA__m_CoroutineDoPrepareForRendering_d_u_40.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
