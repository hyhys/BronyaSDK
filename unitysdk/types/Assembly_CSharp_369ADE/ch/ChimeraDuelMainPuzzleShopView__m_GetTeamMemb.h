#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C1710)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0C1810)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF0C1820)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF0C19C0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF0C19D0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF0C1A20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF0C1A30)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF0C1AB0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83030u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x24u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C1710u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF0C1810u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF0C1820u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current = 0xF0C19C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF0C19D0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF0C1A20u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator = 0xF0C1A30u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xF0C1AB0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10_TypeDefinitionIndex = 83030u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* u_u_2_u_current; // 0x10
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopView* u_u_4_u_this; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::System::Int32 u_u_l_u_initialThreadId; // 0x24
    ::System::Int32 _i_5_u_2; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF0C1810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF0C1820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current = ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF0C19C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.Prop.ChimeraDuelTeamMemberSlotView>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current; };
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF0C19D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF0C1A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xF0C1A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.Prop.ChimeraDuelTeamMemberSlotView>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_Prop_ChimeraDuelTeamMemberSlotView_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xF0C1AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPVIEW_M_GETTEAMMEMBERSLOTS_D_U_10_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10) == 0x30, "ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10 size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10, u_u_2_u_current) == 0x10, "ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10.u_u_2_u_current offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10, u_u_4_u_this) == 0x18, "ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10, u_u_1_u_state) == 0x20, "ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10.u_u_1_u_state offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10, u_u_l_u_initialThreadId) == 0x24, "ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10, _i_5_u_2) == 0x28, "ChimeraDuelMainPuzzleShopView__m_GetTeamMemberSlots_d_u_10._i_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
