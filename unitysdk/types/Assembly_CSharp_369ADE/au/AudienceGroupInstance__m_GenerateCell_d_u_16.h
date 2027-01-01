#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudienceStanceConfig__CellConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FC5B0)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8FD610)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD8FD620)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_UNITYENGINE_VECTOR2_RPG_CLIENT_AUDIENCESTANCECONFIG_EPOSITIONPOSETYPE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8FD800)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD8FD820)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD8FD870)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_UNITYENGINE_VECTOR2_RPG_CLIENT_AUDIENCESTANCECONFIG_EPOSITIONPOSETYPE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD8FD8C0)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD8FD940)

namespace RPG::Client {
namespace offsets {
struct AudienceGroupInstance__m_GenerateCell_d_u_16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72306u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_cellConfig = 0x10u;
    static constexpr ::std::size_t kField_cellConfig = 0x20u;
    static constexpr ::std::size_t kField_u_u_3_u_size = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x48u;
    static constexpr ::std::size_t kField__i_5_u_2 = 0x4Cu;
    static constexpr ::std::size_t kField_size = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FC5B0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xD8FD610u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xD8FD620u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9 = 0xD8FD800u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9 = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xD8FD820u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xD8FD870u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1 = 0xD8FD8C0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1 = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xD8FD940u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceGroupInstance__m_GenerateCell_d_u_16_TypeDefinitionIndex = 72306u;
#pragma pack(push, 1)
class AudienceGroupInstance__m_GenerateCell_d_u_16 : public ::Il2CppObject {
public:
    ::RPG::Client::AudienceStanceConfig__CellConfig u_u_3_u_cellConfig; // 0x10
    ::RPG::Client::AudienceStanceConfig__CellConfig cellConfig; // 0x20
    ::UnityEngine::Vector2 u_u_3_u_size; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t u_u_2_u_current[0xC]; // 0x3C (opaque: System.ValueTuple<UnityEngine.Vector2, RPG.Client.AudienceStanceConfig+EPositionPoseType>)
    ::System::Int32 u_u_l_u_initialThreadId; // 0x48
    ::System::Int32 _i_5_u_2; // 0x4C
    ::UnityEngine::Vector2 size; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xD8FD610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xD8FD620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9 { static constexpr ::std::uintptr_t rva = 0xD8FD800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.ValueTuple<UnityEngine.Vector2,RPG.Client.AudienceStanceConfig.EPositionPoseType>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_UNITYENGINE_VECTOR2_RPG_CLIENT_AUDIENCESTANCECONFIG_EPOSITIONPOSETYPE_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_VALUETUPLE_UNITYENGINE_VECTOR2_RPG_CLIENT_AUDIENCESTANCECONFIG_EPOSITIONPOSETYPE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_57B1E2F9() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xD8FD820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xD8FD870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1 { static constexpr ::std::uintptr_t rva = 0xD8FD8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.ValueTuple<UnityEngine.Vector2,RPG.Client.AudienceStanceConfig.EPositionPoseType>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_UNITYENGINE_VECTOR2_RPG_CLIENT_AUDIENCESTANCECONFIG_EPOSITIONPOSETYPE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_VALUETUPLE_UNITYENGINE_VECTOR2_RPG_CLIENT_AUDIENCESTANCECONFIG_EPOSITIONPOSETYPE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_ValueTuple_UnityEngine_Vector2_RPG_Client_AudienceStan_4949D5F1() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xD8FD940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_M_GENERATECELL_D_U_16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceGroupInstance__m_GenerateCell_d_u_16) == 0x58, "AudienceGroupInstance__m_GenerateCell_d_u_16 size mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, u_u_3_u_cellConfig) == 0x10, "AudienceGroupInstance__m_GenerateCell_d_u_16.u_u_3_u_cellConfig offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, cellConfig) == 0x20, "AudienceGroupInstance__m_GenerateCell_d_u_16.cellConfig offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, u_u_3_u_size) == 0x30, "AudienceGroupInstance__m_GenerateCell_d_u_16.u_u_3_u_size offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, u_u_1_u_state) == 0x38, "AudienceGroupInstance__m_GenerateCell_d_u_16.u_u_1_u_state offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, u_u_2_u_current) == 0x3C, "AudienceGroupInstance__m_GenerateCell_d_u_16.u_u_2_u_current offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, u_u_l_u_initialThreadId) == 0x48, "AudienceGroupInstance__m_GenerateCell_d_u_16.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, _i_5_u_2) == 0x4C, "AudienceGroupInstance__m_GenerateCell_d_u_16._i_5_u_2 offset mismatch");
static_assert(offsetof(AudienceGroupInstance__m_GenerateCell_d_u_16, size) == 0x50, "AudienceGroupInstance__m_GenerateCell_d_u_16.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
