#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC4520)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xEEC3FB0)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_TRYGET_OFFSET UNITYSDK_OFFSET(0xEEC4050)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEEC0790)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_FINDBYPETIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEC0600)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xEEC0CF0)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_ADD_OFFSET UNITYSDK_OFFSET(0xEEC4120)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_REMOVE_OFFSET UNITYSDK_OFFSET(0xEEC42C0)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CLEAR_OFFSET UNITYSDK_OFFSET(0xEEC4360)
#define RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GET_DEBUGINSTANCES_OFFSET UNITYSDK_OFFSET(0xEEC43F0)

namespace RPG::Client::Pet {
namespace offsets {
struct PetInstanceRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Instances = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC4520u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEEC3FB0u;
    static constexpr int kSlot_Get = 7;
    static constexpr ::std::uintptr_t kRva_TryGet = 0xEEC4050u;
    static constexpr int kSlot_TryGet = 8;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEEC0790u;
    static constexpr int kSlot_Contains = 9;
    static constexpr ::std::uintptr_t kRva_FindByPetIdentifier = 0xEEC0600u;
    static constexpr int kSlot_FindByPetIdentifier = 10;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xEEC0CF0u;
    static constexpr int kSlot_GetAll = 11;
    static constexpr ::std::uintptr_t kRva_Add = 0xEEC4120u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_Remove = 0xEEC42C0u;
    static constexpr int kSlot_Remove = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEEC4360u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_get_u_DebugInstances = 0xEEC43F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetInstanceRepository_TypeDefinitionIndex = 79255u;
#pragma pack(push, 1)
class PetInstanceRepository : public ::Il2CppObject {
public:
    using m_FindByPetIdentifier_d_u_3 = ::RPG::Client::Pet::PetInstanceRepository__m_FindByPetIdentifier_d_u_3;
    ::Il2CppDictionary<::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::IPetInstance*>* m_Instances; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Pet::IPetInstance* (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEEC3FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::Pet::IPetInstance* Get(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetInstance* CallVirtual_Get(::RPG::Client::Pet::PetInstanceIdentifier a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetInstance*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::IPetInstance**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0xEEC4050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::RPG::Client::Pet::PetInstanceIdentifier a1, ::RPG::Client::Pet::IPetInstance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, ::RPG::Client::Pet::IPetInstance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_TRYGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGet(::RPG::Client::Pet::PetInstanceIdentifier a1, ::RPG::Client::Pet::IPetInstance** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEEC0790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::RPG::Client::Pet::PetInstanceIdentifier a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FindByPetIdentifier = ::Il2CppObject* (*)(void*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_FindByPetIdentifier { static constexpr ::std::uintptr_t rva = 0xEEC0600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FindByPetIdentifier"; using Fn = Fn_FindByPetIdentifier; };
    ::Il2CppObject* FindByPetIdentifier(::RPG::Client::Pet::PetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_FINDBYPETIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_FINDBYPETIDENTIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FindByPetIdentifier(::RPG::Client::Pet::PetIdentifier a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetAll = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xEEC0CF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppObject* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAll() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Add = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xEEC4120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::RPG::Client::Pet::IPetInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xEEC42C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::RPG::Client::Pet::PetInstanceIdentifier a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEEC4360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_DebugInstances = ::Il2CppArray<::RPG::Client::Pet::IPetInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebugInstances { static constexpr ::std::uintptr_t rva = 0xEEC43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebugInstances"; using Fn = Fn_get_u_DebugInstances; };
    ::Il2CppArray<::RPG::Client::Pet::IPetInstance*>* get_u_DebugInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GET_DEBUGINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Pet::IPetInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEREPOSITORY_GET_DEBUGINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetInstanceRepository) == 0x18, "PetInstanceRepository size mismatch");
static_assert(offsetof(PetInstanceRepository, m_Instances) == 0x10, "PetInstanceRepository.m_Instances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
