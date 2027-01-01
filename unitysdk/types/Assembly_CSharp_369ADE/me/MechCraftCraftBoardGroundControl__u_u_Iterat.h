#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_CTOR_OFFSET UNITYSDK_OFFSET(0xEA14660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEA15000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEA15010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEA15090)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEA150A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEA150F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEA15120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEA151A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84536u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x10u;
    static constexpr ::std::size_t kField__x_5_u_3 = 0x14u;
    static constexpr ::std::size_t kField_u_u_3_u_height = 0x18u;
    static constexpr ::std::size_t kField_u_u_3_u_width = 0x1Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x24u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x2Cu;
    static constexpr ::std::size_t kField__y_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField_height = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA14660u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xEA15000u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xEA15010u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = 0xEA15090u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xEA150A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xEA150F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = 0xEA15120u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xEA151A0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31_TypeDefinitionIndex = 84536u;
#pragma pack(push, 1)
class MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31 : public ::Il2CppObject {
public:
    ::System::Int32 width; // 0x10
    ::System::Int32 _x_5_u_3; // 0x14
    ::System::Int32 u_u_3_u_height; // 0x18
    ::System::Int32 u_u_3_u_width; // 0x1C
    ::System::Int32 u_u_1_u_state; // 0x20
    ::UnityEngine::Vector2Int u_u_2_u_current; // 0x24
    ::System::Int32 u_u_l_u_initialThreadId; // 0x2C
    ::System::Int32 _y_5_u_2; // 0x30
    ::System::Int32 height; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA14660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xEA15000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xEA15010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current { static constexpr ::std::uintptr_t rva = 0xEA15090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<UnityEngine.Vector2Int>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current; };
    ::UnityEngine::Vector2Int System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_VECTOR2INT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2Int CallVirtual_System_Collections_Generic_IEnumerator_UnityEngine_Vector2Int_u_get_Current() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2Int>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xEA150A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xEA150F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEA15120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<UnityEngine.Vector2Int>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_VECTOR2INT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_UnityEngine_Vector2Int_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEA151A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_ITERATECELLS_D_U_31_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31) == 0x38, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31 size mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, width) == 0x10, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.width offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, _x_5_u_3) == 0x14, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31._x_5_u_3 offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, u_u_3_u_height) == 0x18, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.u_u_3_u_height offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, u_u_3_u_width) == 0x1C, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.u_u_3_u_width offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, u_u_1_u_state) == 0x20, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.u_u_1_u_state offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, u_u_2_u_current) == 0x24, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.u_u_2_u_current offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, u_u_l_u_initialThreadId) == 0x2C, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, _y_5_u_2) == 0x30, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31._y_5_u_2 offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31, height) == 0x34, "MechCraftCraftBoardGroundControl__u_u_IterateCells_d_u_31.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
