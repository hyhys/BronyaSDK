#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC4100)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEC45A0)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEEC45C0)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xEEC45B0)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PET_IPETINSTANCE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEEC4910)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEEC4920)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEEC4970)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PET_IPETINSTANCE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEEC4980)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEEC4A00)

namespace RPG::Client::Pet {
namespace offsets {
struct PetInstanceRepository__m_FindByPetIdentifier_d_u_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79256u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x20u;
    static constexpr ::std::size_t kField_identifier = 0x38u;
    static constexpr ::std::size_t kField_u_u_3_u_identifier = 0x40u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC4100u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xEEC45A0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xEEC45C0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xEEC45B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current = 0xEEC4910u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xEEC4920u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xEEC4970u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator = 0xEEC4980u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xEEC4A00u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetInstanceRepository__m_FindByPetIdentifier_d_u_3_TypeDefinitionIndex = 79256u;
#pragma pack(push, 1)
class PetInstanceRepository__m_FindByPetIdentifier_d_u_3 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::PetInstanceRepository* u_u_4_u_this; // 0x10
    ::RPG::Client::Pet::IPetInstance* u_u_2_u_current; // 0x18
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x20 (opaque: System.Collections.Generic.Dictionary<RPG.Client.Pet.PetInstanceIdentifier, RPG.Client.Pet.IPetInstance>)
    ::RPG::Client::Pet::PetIdentifier identifier; // 0x38
    ::RPG::Client::Pet::PetIdentifier u_u_3_u_identifier; // 0x40
    ::System::Int32 u_u_l_u_initialThreadId; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xEEC45A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xEEC45C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xEEC45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current = ::RPG::Client::Pet::IPetInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current { static constexpr ::std::uintptr_t rva = 0xEEC4910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.Pet.IPetInstance>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current; };
    ::RPG::Client::Pet::IPetInstance* System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PET_IPETINSTANCE_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PET_IPETINSTANCE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetInstance* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_Pet_IPetInstance_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetInstance*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xEEC4920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xEEC4970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEEC4980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<RPG.Client.Pet.IPetInstance>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PET_IPETINSTANCE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PET_IPETINSTANCE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_RPG_Client_Pet_IPetInstance_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEEC4A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_M_FINDBYPETIDENTIFIER_D_U_3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3) == 0x50, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3 size mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, u_u_4_u_this) == 0x10, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.u_u_4_u_this offset mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, u_u_2_u_current) == 0x18, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.u_u_2_u_current offset mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, u_u_7_u_wrap1) == 0x20, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, identifier) == 0x38, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.identifier offset mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, u_u_3_u_identifier) == 0x40, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.u_u_3_u_identifier offset mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, u_u_l_u_initialThreadId) == 0x48, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.u_u_l_u_initialThreadId offset mismatch");
static_assert(offsetof(PetInstanceRepository__m_FindByPetIdentifier_d_u_3, u_u_1_u_state) == 0x4C, "PetInstanceRepository__m_FindByPetIdentifier_d_u_3.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
