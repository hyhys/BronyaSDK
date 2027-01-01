#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF17F0)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBF1810)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCBF1840)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xCBF1830)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_IMECHCRAFTWORKSHOPLEVELCONFIG_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBF1A30)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCBF1A40)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBF1A90)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_IMECHCRAFTWORKSHOPLEVELCONFIG_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBF1AA0)
#define NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBF1B20)

namespace offsets {
struct NENKIHNDBKD__m_IterateLevelConfigs_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84847u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__iter_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF17F0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCBF1810u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCBF1840u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xCBF1830u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current = 0xCBF1A30u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCBF1A40u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCBF1A90u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator = 0xCBF1AA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCBF1B20u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NENKIHNDBKD__m_IterateLevelConfigs_d_u_4_TypeDefinitionIndex = 84847u;
#pragma pack(push, 1)
class NENKIHNDBKD__m_IterateLevelConfigs_d_u_4 : public ::Il2CppObject {
public:
    ::EGBIFFCBKEH* u_u_2_u_current; // 0x10
    ::NENKIHNDBKD* u_u_4_u_this; // 0x18
    ::std::uint8_t _iter_5_u_2[0x40]; // 0x20 (opaque: RPG.GameCore.FixEnumerator<RPG.GameCore.CommonIndexKey, CGGLOEAKFEI>)
    ::System::Int32 u_u_1_u_state; // 0x60
    ::System::Int32 u_u_l_u_initialThreadId; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCBF1810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCBF1840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xCBF1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current = ::EGBIFFCBKEH* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCBF1A30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.MechCraft.IMechCraftWorkshopLevelConfig>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current; };
    ::EGBIFFCBKEH* System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_IMECHCRAFTWORKSHOPLEVELCONFIG_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGBIFFCBKEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_MECHCRAFT_IMECHCRAFTWORKSHOPLEVELCONFIG_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EGBIFFCBKEH* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_get_Current() {
        return ::unitysdk::invoke_virtual<::EGBIFFCBKEH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCBF1A40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCBF1A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCBF1AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.MechCraft.IMechCraftWorkshopLevelConfig>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_IMECHCRAFTWORKSHOPLEVELCONFIG_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_MECHCRAFT_IMECHCRAFTWORKSHOPLEVELCONFIG_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_MechCraft_IMechCraftWorkshopLevelConfig_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCBF1B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_M_ITERATELEVELCONFIGS_D_U_4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NENKIHNDBKD__m_IterateLevelConfigs_d_u_4) == 0x68, "NENKIHNDBKD__m_IterateLevelConfigs_d_u_4 size mismatch");
static_assert(offsetof(NENKIHNDBKD__m_IterateLevelConfigs_d_u_4, u_u_2_u_current) == 0x10, "NENKIHNDBKD__m_IterateLevelConfigs_d_u_4.u_u_2_u_current offset mismatch");
static_assert(offsetof(NENKIHNDBKD__m_IterateLevelConfigs_d_u_4, u_u_4_u_this) == 0x18, "NENKIHNDBKD__m_IterateLevelConfigs_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(NENKIHNDBKD__m_IterateLevelConfigs_d_u_4, _iter_5_u_2) == 0x20, "NENKIHNDBKD__m_IterateLevelConfigs_d_u_4._iter_5_u_2 offset mismatch");
static_assert(offsetof(NENKIHNDBKD__m_IterateLevelConfigs_d_u_4, u_u_1_u_state) == 0x60, "NENKIHNDBKD__m_IterateLevelConfigs_d_u_4.u_u_1_u_state offset mismatch");
static_assert(offsetof(NENKIHNDBKD__m_IterateLevelConfigs_d_u_4, u_u_l_u_initialThreadId) == 0x64, "NENKIHNDBKD__m_IterateLevelConfigs_d_u_4.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
