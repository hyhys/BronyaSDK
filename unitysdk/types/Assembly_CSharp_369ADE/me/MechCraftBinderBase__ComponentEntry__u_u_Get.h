#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_CTOR_OFFSET UNITYSDK_OFFSET(0xEA02720)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEA02800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEA02810)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SIRENIX_ODININSPECTOR_VALUEDROPDOWNITEM_UNITYENGINE_COMPONENT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEA02960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEA02970)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEA029C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SIRENIX_ODININSPECTOR_VALUEDROPDOWNITEM_UNITYENGINE_COMPONENT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEA02A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEA02A90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84664u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField__components_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x34u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA02720u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xEA02800u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xEA02810u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current = 0xEA02960u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xEA02970u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xEA029C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator = 0xEA02A10u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xEA02A90u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3_TypeDefinitionIndex = 84664u;
#pragma pack(push, 1)
class MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3 : public ::Il2CppObject {
public:
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x10 (opaque: Sirenix.OdinInspector.ValueDropdownItem<UnityEngine.Component>)
    ::RPG::Client::MechCraft::View::MechCraftBinderBase__ComponentEntry* u_u_4_u_this; // 0x20
    ::Il2CppArray<::UnityEngine::Component*>* _components_5_u_2; // 0x28
    ::System::Int32 _i_5_u_3; // 0x30
    ::System::Int32 u_u_l_u_initialThreadId; // 0x34
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA02720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xEA02800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xEA02810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current { static constexpr ::std::uintptr_t rva = 0xEA02960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<Sirenix.OdinInspector.ValueDropdownItem<UnityEngine.Component>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SIRENIX_ODININSPECTOR_VALUEDROPDOWNITEM_UNITYENGINE_COMPONENT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SIRENIX_ODININSPECTOR_VALUEDROPDOWNITEM_UNITYENGINE_COMPONENT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xEA02970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xEA029C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEA02A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<Sirenix.OdinInspector.ValueDropdownItem<UnityEngine.Component>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SIRENIX_ODININSPECTOR_VALUEDROPDOWNITEM_UNITYENGINE_COMPONENT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SIRENIX_ODININSPECTOR_VALUEDROPDOWNITEM_UNITYENGINE_COMPONENT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_Sirenix_OdinInspector_ValueDropdownItem_UnityEngine_Component_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEA02A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_U_U_GETNODECOMPONENTS_D_U_3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3) == 0x40, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3 size mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3, u_u_2_u_current) == 0x10, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3.u_u_2_u_current offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3, u_u_4_u_this) == 0x20, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3, _components_5_u_2) == 0x28, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3._components_5_u_2 offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3, _i_5_u_3) == 0x30, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3._i_5_u_3 offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3, u_u_l_u_initialThreadId) == 0x34, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3, u_u_1_u_state) == 0x38, "MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
