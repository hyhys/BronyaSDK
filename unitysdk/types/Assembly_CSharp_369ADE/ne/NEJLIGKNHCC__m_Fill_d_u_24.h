#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEJLIGKNHCC__FPHPCJEJJIP.h"

#define NEJLIGKNHCC_M_FILL_D_U_24_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDD920)
#define NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBE48E0)
#define NEJLIGKNHCC_M_FILL_D_U_24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCBE48F0)
#define NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBE4B60)
#define NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCBE4B90)
#define NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBE4BE0)
#define NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBE4C40)
#define NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBE4CD0)

namespace offsets {
struct NEJLIGKNHCC__m_Fill_d_u_24_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72460u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField__timePass_5_u_2 = 0x50u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x54u;
    static constexpr ::std::size_t kField_u_u_3_u_startTimePass = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x60u;
    static constexpr ::std::size_t kField_startTimePass = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDD920u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xCBE48E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xCBE48F0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current = 0xCBE4B60u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xCBE4B90u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xCBE4BE0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator = 0xCBE4C40u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xCBE4CD0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__m_Fill_d_u_24_TypeDefinitionIndex = 72460u;
#pragma pack(push, 1)
class NEJLIGKNHCC__m_Fill_d_u_24 : public ::Il2CppObject {
public:
    ::NEJLIGKNHCC* u_u_4_u_this; // 0x10
    ::NEJLIGKNHCC__FPHPCJEJJIP u_u_2_u_current; // 0x18
    ::System::Single _timePass_5_u_2; // 0x50
    ::System::Int32 u_u_l_u_initialThreadId; // 0x54
    ::System::Single u_u_3_u_startTimePass; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
    ::System::Int32 _i_5_u_3; // 0x60
    ::System::Single startTimePass; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xCBE48E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xCBE48F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current = ::NEJLIGKNHCC__FPHPCJEJJIP (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0xCBE4B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.PedestrianV2NPCEmitter.EmitRuntimeInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current; };
    ::NEJLIGKNHCC__FPHPCJEJJIP System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NEJLIGKNHCC__FPHPCJEJJIP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NEJLIGKNHCC__FPHPCJEJJIP CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::NEJLIGKNHCC__FPHPCJEJJIP>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xCBE4B90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xCBE4BE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCBE4C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.PedestrianV2NPCEmitter.EmitRuntimeInfo>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xCBE4CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_M_FILL_D_U_24_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__m_Fill_d_u_24) == 0x68, "NEJLIGKNHCC__m_Fill_d_u_24 size mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, u_u_4_u_this) == 0x10, "NEJLIGKNHCC__m_Fill_d_u_24.u_u_4_u_this offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, u_u_2_u_current) == 0x18, "NEJLIGKNHCC__m_Fill_d_u_24.u_u_2_u_current offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, _timePass_5_u_2) == 0x50, "NEJLIGKNHCC__m_Fill_d_u_24._timePass_5_u_2 offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, u_u_l_u_initialThreadId) == 0x54, "NEJLIGKNHCC__m_Fill_d_u_24.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, u_u_3_u_startTimePass) == 0x58, "NEJLIGKNHCC__m_Fill_d_u_24.u_u_3_u_startTimePass offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, u_u_1_u_state) == 0x5C, "NEJLIGKNHCC__m_Fill_d_u_24.u_u_1_u_state offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, _i_5_u_3) == 0x60, "NEJLIGKNHCC__m_Fill_d_u_24._i_5_u_3 offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__m_Fill_d_u_24, startTimePass) == 0x64, "NEJLIGKNHCC__m_Fill_d_u_24.startTimePass offset mismatch");
UNITYSDK_DIAG_POP
