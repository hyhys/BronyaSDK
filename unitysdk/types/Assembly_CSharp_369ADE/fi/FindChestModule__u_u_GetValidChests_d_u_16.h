#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_CTOR_OFFSET UNITYSDK_OFFSET(0xE312470)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE313020)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE3131A0)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xE313080)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0xE313180)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_ICHESTDATA_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE313A60)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE313A70)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE313AC0)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_ICHESTDATA_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE313AD0)
#define RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE313B70)

namespace RPG::Client {
namespace offsets {
struct FindChestModule__u_u_GetValidChests_d_u_16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66836u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__groupInfo_5_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_3_u_mapDef = 0x20u;
    static constexpr ::std::size_t kField_findChestRow = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_mapDef = 0x38u;
    static constexpr ::std::size_t kField_u_u_3_u_findChestRow = 0x40u;
    static constexpr ::std::size_t kField__itor_5_u_5 = 0x48u;
    static constexpr ::std::size_t kField__iter_5_u_2 = 0x88u;
    static constexpr ::std::size_t kField__i_5_u_4 = 0x90u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x94u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE312470u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xE313020u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xE3131A0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xE313080u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0xE313180u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current = 0xE313A60u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xE313A70u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xE313AC0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator = 0xE313AD0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xE313B70u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindChestModule__u_u_GetValidChests_d_u_16_TypeDefinitionIndex = 66836u;
#pragma pack(push, 1)
class FindChestModule__u_u_GetValidChests_d_u_16 : public ::Il2CppObject {
public:
    ::RPG::GameCore::RuntimeGroupInfo* _groupInfo_5_u_3; // 0x10
    ::FBCGFMLJMLM* u_u_2_u_current; // 0x18
    ::RPG::Client::MapDef* u_u_3_u_mapDef; // 0x20
    ::RPG::GameCore::FindChestFuncDataRow* findChestRow; // 0x28
    ::RPG::Client::FindChestModule* u_u_4_u_this; // 0x30
    ::RPG::Client::MapDef* mapDef; // 0x38
    ::RPG::GameCore::FindChestFuncDataRow* u_u_3_u_findChestRow; // 0x40
    ::std::uint8_t _itor_5_u_5[0x40]; // 0x48 (opaque: RPG.GameCore.FixEnumerator<RPG.GameCore.CommonIndexKey, RPG.GameCore.ChestGroupPropertyRow>)
    ::Il2CppObject* _iter_5_u_2; // 0x88
    ::System::Int32 _i_5_u_4; // 0x90
    ::System::Int32 u_u_l_u_initialThreadId; // 0x94
    ::System::Int32 u_u_1_u_state; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE312470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xE313020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xE3131A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xE313080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0xE313180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current = ::FBCGFMLJMLM* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current { static constexpr ::std::uintptr_t rva = 0xE313A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.IChestData>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current; };
    ::FBCGFMLJMLM* System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_ICHESTDATA_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBCGFMLJMLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_ICHESTDATA_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FBCGFMLJMLM* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_IChestData_u_get_Current() {
        return ::unitysdk::invoke_virtual<::FBCGFMLJMLM*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xE313A70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xE313AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE313AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.IChestData>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_ICHESTDATA_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_ICHESTDATA_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_IChestData_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE313B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_U_U_GETVALIDCHESTS_D_U_16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindChestModule__u_u_GetValidChests_d_u_16) == 0xA0, "FindChestModule__u_u_GetValidChests_d_u_16 size mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, _groupInfo_5_u_3) == 0x10, "FindChestModule__u_u_GetValidChests_d_u_16._groupInfo_5_u_3 offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, u_u_2_u_current) == 0x18, "FindChestModule__u_u_GetValidChests_d_u_16.u_u_2_u_current offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, u_u_3_u_mapDef) == 0x20, "FindChestModule__u_u_GetValidChests_d_u_16.u_u_3_u_mapDef offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, findChestRow) == 0x28, "FindChestModule__u_u_GetValidChests_d_u_16.findChestRow offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, u_u_4_u_this) == 0x30, "FindChestModule__u_u_GetValidChests_d_u_16.u_u_4_u_this offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, mapDef) == 0x38, "FindChestModule__u_u_GetValidChests_d_u_16.mapDef offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, u_u_3_u_findChestRow) == 0x40, "FindChestModule__u_u_GetValidChests_d_u_16.u_u_3_u_findChestRow offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, _itor_5_u_5) == 0x48, "FindChestModule__u_u_GetValidChests_d_u_16._itor_5_u_5 offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, _iter_5_u_2) == 0x88, "FindChestModule__u_u_GetValidChests_d_u_16._iter_5_u_2 offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, _i_5_u_4) == 0x90, "FindChestModule__u_u_GetValidChests_d_u_16._i_5_u_4 offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, u_u_l_u_initialThreadId) == 0x94, "FindChestModule__u_u_GetValidChests_d_u_16.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(FindChestModule__u_u_GetValidChests_d_u_16, u_u_1_u_state) == 0x98, "FindChestModule__u_u_GetValidChests_d_u_16.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
