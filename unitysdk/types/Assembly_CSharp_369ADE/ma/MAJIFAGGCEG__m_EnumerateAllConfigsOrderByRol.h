#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_CTOR_OFFSET UNITYSDK_OFFSET(0xC86D190)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC86DBD0)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC86DC00)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xC86DBF0)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0xC86DBE0)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_AVATARSYSTEM_MULTIPLEPATHCONFIG_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC86DE60)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC86DE70)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC86DEC0)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_AVATARSYSTEM_MULTIPLEPATHCONFIG_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC86DED0)
#define MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC86DF30)

namespace offsets {
struct MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65274u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86D190u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xC86DBD0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xC86DC00u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xC86DBF0u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0xC86DBE0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current = 0xC86DE60u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xC86DE70u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xC86DEC0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator = 0xC86DED0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC86DF30u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5_TypeDefinitionIndex = 65274u;
#pragma pack(push, 1)
class MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5 : public ::Il2CppObject {
public:
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x10 (opaque: System.Collections.Generic.Dictionary<DNFDBKCPBNM, System.Collections.Generic.List<PEDNMPONAAO>>)
    ::PEDNMPONAAO* u_u_2_u_current; // 0x28
    ::MAJIFAGGCEG* u_u_4_u_this; // 0x30
    ::std::uint8_t u_u_7_u_wrap2[0x18]; // 0x38 (opaque: System.Collections.Generic.List<PEDNMPONAAO>)
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Int32 u_u_l_u_initialThreadId; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xC86DBD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xC86DC00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xC86DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0xC86DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current = ::PEDNMPONAAO* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current { static constexpr ::std::uintptr_t rva = 0xC86DE60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.AvatarSystem.MultiplePathConfig>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current; };
    ::PEDNMPONAAO* System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_AVATARSYSTEM_MULTIPLEPATHCONFIG_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEDNMPONAAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_AVATARSYSTEM_MULTIPLEPATHCONFIG_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PEDNMPONAAO* CallVirtual_System_Collections_Generic_IEnumerator_RPG_AvatarSystem_MultiplePathConfig_u_get_Current() {
        return ::unitysdk::invoke_virtual<::PEDNMPONAAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xC86DE70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xC86DEC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC86DED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.AvatarSystem.MultiplePathConfig>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_AVATARSYSTEM_MULTIPLEPATHCONFIG_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_AVATARSYSTEM_MULTIPLEPATHCONFIG_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_AvatarSystem_MultiplePathConfig_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC86DF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_M_ENUMERATEALLCONFIGSORDERBYROLE_D_U_5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5) == 0x58, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5 size mismatch");
static_assert(offsetof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5, u_u_7_u_wrap1) == 0x10, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5, u_u_2_u_current) == 0x28, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5.u_u_2_u_current offset mismatch");
static_assert(offsetof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5, u_u_4_u_this) == 0x30, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5, u_u_7_u_wrap2) == 0x38, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5, u_u_1_u_state) == 0x50, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5.u_u_1_u_state offset mismatch");
static_assert(offsetof(MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5, u_u_l_u_initialThreadId) == 0x54, "MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
