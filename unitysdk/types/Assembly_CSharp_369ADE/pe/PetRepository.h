#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define RPG_CLIENT_PET_PETREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC89C0)
#define RPG_CLIENT_PET_PETREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xEEC4E40)
#define RPG_CLIENT_PET_PETREPOSITORY_TRYGET_OFFSET UNITYSDK_OFFSET(0xEECF1E0)
#define RPG_CLIENT_PET_PETREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xEECFCA0)
#define RPG_CLIENT_PET_PETREPOSITORY_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0xEEC8280)
#define RPG_CLIENT_PET_PETREPOSITORY_GET_BLINDBOX_OFFSET UNITYSDK_OFFSET(0xEEC7F10)

namespace RPG::Client::Pet {
namespace offsets {
struct PetRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Normal = 0x10u;
    static constexpr ::std::size_t kField_m_BlindBox = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC89C0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEEC4E40u;
    static constexpr int kSlot_Get = 6;
    static constexpr ::std::uintptr_t kRva_TryGet = 0xEECF1E0u;
    static constexpr int kSlot_TryGet = 7;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xEECFCA0u;
    static constexpr int kSlot_GetAll = 8;
    static constexpr ::std::uintptr_t kRva_get_Normal = 0xEEC8280u;
    static constexpr int kSlot_get_Normal = 4;
    static constexpr ::std::uintptr_t kRva_get_BlindBox = 0xEEC7F10u;
    static constexpr int kSlot_get_BlindBox = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetRepository_TypeDefinitionIndex = 79276u;
#pragma pack(push, 1)
class PetRepository : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::NormalPetRepository* m_Normal; // 0x10
    ::RPG::Client::Pet::BlindBox::BlindBoxPetRepository* m_BlindBox; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Pet::IPet* (*)(void*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEEC4E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::Pet::IPet* Get(::RPG::Client::Pet::PetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(void*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Pet::IPet* CallVirtual_Get(::RPG::Client::Pet::PetIdentifier a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPet*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::RPG::Client::Pet::PetIdentifier, ::RPG::Client::Pet::IPet**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0xEECF1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::RPG::Client::Pet::PetIdentifier a1, ::RPG::Client::Pet::IPet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETREPOSITORY_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::PetIdentifier, ::RPG::Client::Pet::IPet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETREPOSITORY_TRYGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGet(::RPG::Client::Pet::PetIdentifier a1, ::RPG::Client::Pet::IPet** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetAll = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xEECFCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppObject* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAll() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Normal = ::RPG::Client::Pet::INormalPetRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Normal { static constexpr ::std::uintptr_t rva = 0xEEC8280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Normal"; using Fn = Fn_get_Normal; };
    ::RPG::Client::Pet::INormalPetRepository* get_Normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETREPOSITORY_GET_NORMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::INormalPetRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETREPOSITORY_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::INormalPetRepository* CallVirtual_get_Normal() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::INormalPetRepository*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BlindBox = ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBox { static constexpr ::std::uintptr_t rva = 0xEEC7F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BlindBox"; using Fn = Fn_get_BlindBox; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* get_BlindBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETREPOSITORY_GET_BLINDBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETREPOSITORY_GET_BLINDBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository* CallVirtual_get_BlindBox() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::BlindBox::IBlindBoxPetRepository*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetRepository) == 0x20, "PetRepository size mismatch");
static_assert(offsetof(PetRepository, m_Normal) == 0x10, "PetRepository.m_Normal offset mismatch");
static_assert(offsetof(PetRepository, m_BlindBox) == 0x18, "PetRepository.m_BlindBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
