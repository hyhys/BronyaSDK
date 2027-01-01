#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_COUNTBYPETIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEEC0920)
#define RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_COUNTBYPETID_OFFSET UNITYSDK_OFFSET(0xEEC0B10)
#define RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_BUILDPETIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0xEEC0E10)
#define RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_HASANYBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEEC14C0)
#define RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_HASANYPET_OFFSET UNITYSDK_OFFSET(0xEEC1710)

namespace RPG::Client::Pet {
namespace offsets {
struct IPetInstanceRepositoryExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CountByPetIdentifier = 0xEEC0920u;
    static constexpr ::std::uintptr_t kRva_CountByPetId = 0xEEC0B10u;
    static constexpr ::std::uintptr_t kRva_BuildPetIdCountMap = 0xEEC0E10u;
    static constexpr ::std::uintptr_t kRva_HasAnyBlindBoxPet = 0xEEC14C0u;
    static constexpr ::std::uintptr_t kRva_HasAnyPet = 0xEEC1710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetInstanceRepositoryExtensions_TypeDefinitionIndex = 79222u;
#pragma pack(push, 1)
class IPetInstanceRepositoryExtensions : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Pet::IPetInstanceRepositoryExtensions__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::Pet::IPetInstanceRepositoryExtensions__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CountByPetIdentifier = ::System::Int32 (*)(::RPG::Client::Pet::IPetInstanceRepository*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_CountByPetIdentifier { static constexpr ::std::uintptr_t rva = 0xEEC0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountByPetIdentifier"; using Fn = Fn_CountByPetIdentifier; };
    static ::System::Int32 CountByPetIdentifier(::RPG::Client::Pet::IPetInstanceRepository* a1, ::RPG::Client::Pet::PetIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_COUNTBYPETIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::Pet::IPetInstanceRepository*, ::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_COUNTBYPETIDENTIFIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CountByPetId = ::System::Int32 (*)(::RPG::Client::Pet::IPetInstanceRepository*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CountByPetId { static constexpr ::std::uintptr_t rva = 0xEEC0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountByPetId"; using Fn = Fn_CountByPetId; };
    static ::System::Int32 CountByPetId(::RPG::Client::Pet::IPetInstanceRepository* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_COUNTBYPETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::Pet::IPetInstanceRepository*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_COUNTBYPETID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildPetIdCountMap = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook_BuildPetIdCountMap { static constexpr ::std::uintptr_t rva = 0xEEC0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPetIdCountMap"; using Fn = Fn_BuildPetIdCountMap; };
    static ::Il2CppDictionary<::System::UInt32, ::System::Int32>* BuildPetIdCountMap(::RPG::Client::Pet::IPetInstanceRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_BUILDPETIDCOUNTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_BUILDPETIDCOUNTMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAnyBlindBoxPet = ::System::Boolean (*)(::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook_HasAnyBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEEC14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyBlindBoxPet"; using Fn = Fn_HasAnyBlindBoxPet; };
    static ::System::Boolean HasAnyBlindBoxPet(::RPG::Client::Pet::IPetInstanceRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_HASANYBLINDBOXPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_HASANYBLINDBOXPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAnyPet = ::System::Boolean (*)(::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook_HasAnyPet { static constexpr ::std::uintptr_t rva = 0xEEC1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyPet"; using Fn = Fn_HasAnyPet; };
    static ::System::Boolean HasAnyPet(::RPG::Client::Pet::IPetInstanceRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_HASANYPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEREPOSITORYEXTENSIONS_HASANYPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetInstanceRepositoryExtensions) == 0x10, "IPetInstanceRepositoryExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
