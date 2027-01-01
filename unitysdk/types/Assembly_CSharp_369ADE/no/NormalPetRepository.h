#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_NORMALPETREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC2E90)
#define RPG_CLIENT_PET_NORMALPETREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xEEC2960)
#define RPG_CLIENT_PET_NORMALPETREPOSITORY_TRYGET_OFFSET UNITYSDK_OFFSET(0xEEC2A60)
#define RPG_CLIENT_PET_NORMALPETREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xEEC2B80)
#define RPG_CLIENT_PET_NORMALPETREPOSITORY_ENSUREFULL_OFFSET UNITYSDK_OFFSET(0xEEC2CB0)
#define RPG_CLIENT_PET_NORMALPETREPOSITORY_GET_DEBUGPETS_OFFSET UNITYSDK_OFFSET(0xEEC2D60)
#define RPG_CLIENT_PET_NORMALPETREPOSITORY_ENSUREFULL_B_3_0_OFFSET UNITYSDK_OFFSET(0xEEC2F10)

namespace RPG::Client::Pet {
namespace offsets {
struct NormalPetRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetCache = 0x10u;
    static constexpr ::std::size_t kField_m_IsFull = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC2E90u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEEC2960u;
    static constexpr int kSlot_Get = 4;
    static constexpr ::std::uintptr_t kRva_TryGet = 0xEEC2A60u;
    static constexpr int kSlot_TryGet = 5;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xEEC2B80u;
    static constexpr int kSlot_GetAll = 6;
    static constexpr ::std::uintptr_t kRva_m_EnsureFull = 0xEEC2CB0u;
    static constexpr ::std::uintptr_t kRva_get_u_DebugPets = 0xEEC2D60u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureFull_b_u_3_0 = 0xEEC2F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NormalPetRepository_TypeDefinitionIndex = 79243u;
#pragma pack(push, 1)
class NormalPetRepository : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Pet::IPet*>* m_PetCache; // 0x10
    ::System::Boolean m_IsFull; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Pet::IPet* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEEC2960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::Pet::IPet* Get(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Pet::IPet* CallVirtual_Get(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPet*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::Pet::IPet**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0xEEC2A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::System::UInt32 a1, ::RPG::Client::Pet::IPet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::Pet::IPet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_TRYGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGet(::System::UInt32 a1, ::RPG::Client::Pet::IPet** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetAll = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xEEC2B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppObject* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAll() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_EnsureFull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureFull { static constexpr ::std::uintptr_t rva = 0xEEC2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureFull"; using Fn = Fn_m_EnsureFull; };
    ::System::Void m_EnsureFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_ENSUREFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_ENSUREFULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DebugPets = ::Il2CppArray<::RPG::Client::Pet::IPet*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebugPets { static constexpr ::std::uintptr_t rva = 0xEEC2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebugPets"; using Fn = Fn_get_u_DebugPets; };
    ::Il2CppArray<::RPG::Client::Pet::IPet*>* get_u_DebugPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_GET_DEBUGPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Pet::IPet*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_GET_DEBUGPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureFull_b_u_3_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_EnsureFull_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xEEC2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureFull>b__3_0"; using Fn = Fn_u_u_EnsureFull_b_u_3_0; };
    ::System::Boolean u_u_EnsureFull_b_u_3_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_NORMALPETREPOSITORY_ENSUREFULL_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_NORMALPETREPOSITORY_ENSUREFULL_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NormalPetRepository) == 0x20, "NormalPetRepository size mismatch");
static_assert(offsetof(NormalPetRepository, m_PetCache) == 0x10, "NormalPetRepository.m_PetCache offset mismatch");
static_assert(offsetof(NormalPetRepository, m_IsFull) == 0x18, "NormalPetRepository.m_IsFull offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
