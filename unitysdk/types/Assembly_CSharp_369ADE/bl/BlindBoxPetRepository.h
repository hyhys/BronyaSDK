#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEBDC10)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xEEBCF80)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETDEFAULTAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBD0D0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETALLAPPEARANCES_OFFSET UNITYSDK_OFFSET(0xEEBD120)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_HASCHROMAAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEBD480)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_TRYGET_OFFSET UNITYSDK_OFFSET(0xEEBD840)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xEEBD9B0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_ENSUREFULL_OFFSET UNITYSDK_OFFSET(0xEEBD3D0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GET_DEBUGPETS_OFFSET UNITYSDK_OFFSET(0xEEBDAE0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_ENSUREFULL_B_6_0_OFFSET UNITYSDK_OFFSET(0xEEBDC90)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetCache = 0x10u;
    static constexpr ::std::size_t kField_m_IsFull = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEBDC10u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEEBCF80u;
    static constexpr int kSlot_Get = 4;
    static constexpr ::std::uintptr_t kRva_GetDefaultAppearance = 0xEEBD0D0u;
    static constexpr int kSlot_GetDefaultAppearance = 5;
    static constexpr ::std::uintptr_t kRva_GetAllAppearances = 0xEEBD120u;
    static constexpr int kSlot_GetAllAppearances = 6;
    static constexpr ::std::uintptr_t kRva_HasChromaAppearance = 0xEEBD480u;
    static constexpr int kSlot_HasChromaAppearance = 7;
    static constexpr ::std::uintptr_t kRva_TryGet = 0xEEBD840u;
    static constexpr int kSlot_TryGet = 8;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xEEBD9B0u;
    static constexpr int kSlot_GetAll = 9;
    static constexpr ::std::uintptr_t kRva_m_EnsureFull = 0xEEBD3D0u;
    static constexpr ::std::uintptr_t kRva_get_u_DebugPets = 0xEEBDAE0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureFull_b_u_6_0 = 0xEEBDC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPetRepository_TypeDefinitionIndex = 79304u;
#pragma pack(push, 1)
class BlindBoxPetRepository : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Pet::BlindBox::BlindBoxPetRepository__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::Pet::BlindBox::BlindBoxPetRepository__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::Pet::BlindBox::BlindBoxPetRepository__u_u_c_u_DisplayClass3_0;
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* m_PetCache; // 0x10
    ::System::Boolean m_IsFull; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEBDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEEBCF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* Get(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* CallVirtual_Get(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetDefaultAppearance = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDefaultAppearance { static constexpr ::std::uintptr_t rva = 0xEEBD0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDefaultAppearance"; using Fn = Fn_GetDefaultAppearance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* GetDefaultAppearance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETDEFAULTAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETDEFAULTAPPEARANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* CallVirtual_GetDefaultAppearance(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetAllAppearances = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllAppearances { static constexpr ::std::uintptr_t rva = 0xEEBD120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAllAppearances"; using Fn = Fn_GetAllAppearances; };
    ::Il2CppObject* GetAllAppearances(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETALLAPPEARANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETALLAPPEARANCES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAllAppearances(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HasChromaAppearance = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasChromaAppearance { static constexpr ::std::uintptr_t rva = 0xEEBD480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HasChromaAppearance"; using Fn = Fn_HasChromaAppearance; };
    ::System::Boolean HasChromaAppearance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_HASCHROMAAPPEARANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_HASCHROMAAPPEARANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasChromaAppearance(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Pet::BlindBox::IBlindBoxPet**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0xEEBD840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::Pet::BlindBox::IBlindBoxPet** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Pet::BlindBox::IBlindBoxPet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_TRYGET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGet(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::Pet::BlindBox::IBlindBoxPet** a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_GetAll = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xEEBD9B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppObject* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAll() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_EnsureFull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureFull { static constexpr ::std::uintptr_t rva = 0xEEBD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureFull"; using Fn = Fn_m_EnsureFull; };
    ::System::Void m_EnsureFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_ENSUREFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_ENSUREFULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DebugPets = ::Il2CppArray<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebugPets { static constexpr ::std::uintptr_t rva = 0xEEBDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebugPets"; using Fn = Fn_get_u_DebugPets; };
    ::Il2CppArray<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* get_u_DebugPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GET_DEBUGPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_GET_DEBUGPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureFull_b_u_6_0 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_EnsureFull_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xEEBDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureFull>b__6_0"; using Fn = Fn_u_u_EnsureFull_b_u_6_0; };
    ::System::Boolean u_u_EnsureFull_b_u_6_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_ENSUREFULL_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_ENSUREFULL_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPetRepository) == 0x20, "BlindBoxPetRepository size mismatch");
static_assert(offsetof(BlindBoxPetRepository, m_PetCache) == 0x10, "BlindBoxPetRepository.m_PetCache offset mismatch");
static_assert(offsetof(BlindBoxPetRepository, m_IsFull) == 0x18, "BlindBoxPetRepository.m_IsFull offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
