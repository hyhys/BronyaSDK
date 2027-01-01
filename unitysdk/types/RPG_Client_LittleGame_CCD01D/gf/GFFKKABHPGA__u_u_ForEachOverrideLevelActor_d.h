#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_CTOR_OFFSET UNITYSDK_OFFSET(0x1EACFA00)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EAD5E00)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1EAD5E30)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1EAD5E10)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x1EAD5E20)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMESTATEENTITY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EAD62E0)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1EAD62F0)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EAD6340)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMESTATEENTITY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1EAD6350)
#define GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1EAD63D0)

namespace offsets {
struct GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44153u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_actorEntity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x28u;
    static constexpr ::std::size_t kField_actorEntity = 0x40u;
    static constexpr ::std::size_t kField__actor_5_u_2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EACFA00u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1EAD5E00u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1EAD5E30u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1EAD5E10u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x1EAD5E20u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current = 0x1EAD62E0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1EAD62F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1EAD6340u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator = 0x1EAD6350u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1EAD63D0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22_TypeDefinitionIndex = 44153u;
#pragma pack(push, 1)
class GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22 : public ::Il2CppObject {
public:
    ::HPCKCJDCNFM* u_u_3_u_actorEntity; // 0x10
    ::GFFKKABHPGA* u_u_4_u_this; // 0x18
    ::HPCKCJDCNFM* u_u_2_u_current; // 0x20
    ::std::uint8_t u_u_7_u_wrap2[0x18]; // 0x28 (opaque: System.Collections.Generic.List<HPCKCJDCNFM>)
    ::HPCKCJDCNFM* actorEntity; // 0x40
    ::GCCABICIFBN* _actor_5_u_2; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Int32 u_u_l_u_initialThreadId; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EACFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1EAD5E00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1EAD5E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1EAD5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x1EAD5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current = ::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1EAD62E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.LittleGame.TimelineControlGameStateEntity>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current; };
    ::HPCKCJDCNFM* System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMESTATEENTITY_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMESTATEENTITY_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPCKCJDCNFM* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_get_Current() {
        return ::unitysdk::invoke_virtual<::HPCKCJDCNFM*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1EAD62F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1EAD6340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1EAD6350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.LittleGame.TimelineControlGameStateEntity>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMESTATEENTITY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMESTATEENTITY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_TimelineControlGameStateEntity_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1EAD63D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFKKABHPGA_U_U_FOREACHOVERRIDELEVELACTOR_D_U_22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22) == 0x58, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22 size mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, u_u_3_u_actorEntity) == 0x10, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.u_u_3_u_actorEntity offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, u_u_4_u_this) == 0x18, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.u_u_4_u_this offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, u_u_2_u_current) == 0x20, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.u_u_2_u_current offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, u_u_7_u_wrap2) == 0x28, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, actorEntity) == 0x40, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.actorEntity offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, _actor_5_u_2) == 0x48, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22._actor_5_u_2 offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, u_u_1_u_state) == 0x50, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.u_u_1_u_state offset mismatch");
static_assert(offsetof(GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22, u_u_l_u_initialThreadId) == 0x54, "GFFKKABHPGA__u_u_ForEachOverrideLevelActor_d_u_22.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
