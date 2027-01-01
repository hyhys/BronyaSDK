#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_CTOR_OFFSET UNITYSDK_OFFSET(0xCB82350)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB82370)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCB82380)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCB82430)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCB82440)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCB82490)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCB824C0)
#define NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCB82540)

namespace offsets {
struct NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54196u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x24u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x28u;
    static constexpr ::std::size_t kField__level_5_u_2 = 0x2Cu;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB82350u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCB82370u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCB82380u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current = 0xCB82430u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCB82440u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCB82490u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator = 0xCB824C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCB82540u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90_TypeDefinitionIndex = 54196u;
#pragma pack(push, 1)
class NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90 : public ::Il2CppObject {
public:
    ::NCINHOOPPNG* u_u_4_u_this; // 0x10
    ::Il2CppArray<::System::UInt32>* u_u_7_u_wrap2; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::System::Int32 u_u_7_u_wrap3; // 0x24
    ::System::Int32 u_u_l_u_initialThreadId; // 0x28
    ::System::UInt32 _level_5_u_2; // 0x2C
    ::std::uint8_t u_u_2_u_current[0x8]; // 0x30 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB82350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCB82370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCB82380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCB82430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.ValueTuple<System.UInt32,System.UInt32>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_ValueTuple_System_UInt32_System_UInt32_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCB82440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCB82490u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCB824C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.ValueTuple<System.UInt32,System.UInt32>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_SYSTEM_UINT32_SYSTEM_UINT32_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_ValueTuple_System_UInt32_System_UInt32_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCB82540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_M_ENUMERATESKILLLEVELS_D_U_90_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90) == 0x38, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90 size mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, u_u_4_u_this) == 0x10, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90.u_u_4_u_this offset mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, u_u_7_u_wrap2) == 0x18, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, u_u_1_u_state) == 0x20, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90.u_u_1_u_state offset mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, u_u_7_u_wrap3) == 0x24, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, u_u_l_u_initialThreadId) == 0x28, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, _level_5_u_2) == 0x2C, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90._level_5_u_2 offset mismatch");
static_assert(offsetof(NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90, u_u_2_u_current) == 0x30, "NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90.u_u_2_u_current offset mismatch");
UNITYSDK_DIAG_POP
