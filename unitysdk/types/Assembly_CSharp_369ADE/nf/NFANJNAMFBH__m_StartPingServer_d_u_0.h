#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF4E70)
#define NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBF50F0)
#define NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCBF5100)
#define NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBF5510)
#define NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCBF5520)
#define NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBF5570)

namespace offsets {
struct NFANJNAMFBH__m_StartPingServer_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::size_t kField_dct = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_onPingsFinished = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF4E70u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCBF50F0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCBF5100u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xCBF5510u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCBF5520u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCBF5570u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFANJNAMFBH__m_StartPingServer_d_u_0_TypeDefinitionIndex = 72505u;
#pragma pack(push, 1)
class NFANJNAMFBH__m_StartPingServer_d_u_0 : public ::Il2CppObject {
public:
    ::NFANJNAMFBH* u_u_4_u_this; // 0x10
    ::RPG::Client::GlobalDispatchData* data; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int64>* dct; // 0x20
    ::Il2CppObject* u_u_2_u_current; // 0x28
    ::System::Action* onPingsFinished; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCBF50F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCBF5100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCBF5510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCBF5520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCBF5570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_M_STARTPINGSERVER_D_U_0_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFANJNAMFBH__m_StartPingServer_d_u_0) == 0x40, "NFANJNAMFBH__m_StartPingServer_d_u_0 size mismatch");
static_assert(offsetof(NFANJNAMFBH__m_StartPingServer_d_u_0, u_u_4_u_this) == 0x10, "NFANJNAMFBH__m_StartPingServer_d_u_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NFANJNAMFBH__m_StartPingServer_d_u_0, data) == 0x18, "NFANJNAMFBH__m_StartPingServer_d_u_0.data offset mismatch");
static_assert(offsetof(NFANJNAMFBH__m_StartPingServer_d_u_0, dct) == 0x20, "NFANJNAMFBH__m_StartPingServer_d_u_0.dct offset mismatch");
static_assert(offsetof(NFANJNAMFBH__m_StartPingServer_d_u_0, u_u_2_u_current) == 0x28, "NFANJNAMFBH__m_StartPingServer_d_u_0.u_u_2_u_current offset mismatch");
static_assert(offsetof(NFANJNAMFBH__m_StartPingServer_d_u_0, onPingsFinished) == 0x30, "NFANJNAMFBH__m_StartPingServer_d_u_0.onPingsFinished offset mismatch");
static_assert(offsetof(NFANJNAMFBH__m_StartPingServer_d_u_0, u_u_1_u_state) == 0x38, "NFANJNAMFBH__m_StartPingServer_d_u_0.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
