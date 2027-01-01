#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETITEMHELPER_FINDITEMIDBYPETID_OFFSET UNITYSDK_OFFSET(0xEEC6040)
#define RPG_CLIENT_PET_PETITEMHELPER_FINDPETIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xEEC60F0)
#define RPG_CLIENT_PET_PETITEMHELPER_ISPETBYITEMID_OFFSET UNITYSDK_OFFSET(0xEEC6200)
#define RPG_CLIENT_PET_PETITEMHELPER_TRYFINDPETIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xEEC6190)
#define RPG_CLIENT_PET_PETITEMHELPER_TRYFINDNORMALPETIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xEEC6290)
#define RPG_CLIENT_PET_PETITEMHELPER_TRYFINDBLINDBOXPETIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xEEC6520)
#define RPG_CLIENT_PET_PETITEMHELPER_CREATEPETITEMDATABYPET_OFFSET UNITYSDK_OFFSET(0xEEC67D0)
#define RPG_CLIENT_PET_PETITEMHELPER_CREATEPETINSTANCEITEMDATABYPETINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEC6940)
#define RPG_CLIENT_PET_PETITEMHELPER_CREATEPETINSTANCEITEMDATAIGNORECHROMASWITCH_OFFSET UNITYSDK_OFFSET(0xEEC6C60)

namespace RPG::Client::Pet {
namespace offsets {
struct PetItemHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FindItemIdByPetId = 0xEEC6040u;
    static constexpr ::std::uintptr_t kRva_FindPetIdByItemId = 0xEEC60F0u;
    static constexpr ::std::uintptr_t kRva_IsPetByItemId = 0xEEC6200u;
    static constexpr ::std::uintptr_t kRva_TryFindPetIdByItemId = 0xEEC6190u;
    static constexpr ::std::uintptr_t kRva_TryFindNormalPetIdByItemId = 0xEEC6290u;
    static constexpr ::std::uintptr_t kRva_TryFindBlindBoxPetIdByItemId = 0xEEC6520u;
    static constexpr ::std::uintptr_t kRva_CreatePetItemDataByPet = 0xEEC67D0u;
    static constexpr ::std::uintptr_t kRva_CreatePetInstanceItemDataByPetInstance = 0xEEC6940u;
    static constexpr ::std::uintptr_t kRva_CreatePetInstanceItemDataIgnoreChromaSwitch = 0xEEC6C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetItemHelper_TypeDefinitionIndex = 79234u;
#pragma pack(push, 1)
class PetItemHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FindItemIdByPetId = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FindItemIdByPetId { static constexpr ::std::uintptr_t rva = 0xEEC6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindItemIdByPetId"; using Fn = Fn_FindItemIdByPetId; };
    static ::System::UInt32 FindItemIdByPetId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_FINDITEMIDBYPETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_FINDITEMIDBYPETID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindPetIdByItemId = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FindPetIdByItemId { static constexpr ::std::uintptr_t rva = 0xEEC60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPetIdByItemId"; using Fn = Fn_FindPetIdByItemId; };
    static ::System::UInt32 FindPetIdByItemId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_FINDPETIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_FINDPETIDBYITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetByItemId = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPetByItemId { static constexpr ::std::uintptr_t rva = 0xEEC6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetByItemId"; using Fn = Fn_IsPetByItemId; };
    static ::System::Boolean IsPetByItemId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_ISPETBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_ISPETBYITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryFindPetIdByItemId = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryFindPetIdByItemId { static constexpr ::std::uintptr_t rva = 0xEEC6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindPetIdByItemId"; using Fn = Fn_TryFindPetIdByItemId; };
    static ::System::Boolean TryFindPetIdByItemId(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_TRYFINDPETIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_TRYFINDPETIDBYITEMID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryFindNormalPetIdByItemId = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryFindNormalPetIdByItemId { static constexpr ::std::uintptr_t rva = 0xEEC6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindNormalPetIdByItemId"; using Fn = Fn_TryFindNormalPetIdByItemId; };
    static ::System::Boolean TryFindNormalPetIdByItemId(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_TRYFINDNORMALPETIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_TRYFINDNORMALPETIDBYITEMID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryFindBlindBoxPetIdByItemId = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryFindBlindBoxPetIdByItemId { static constexpr ::std::uintptr_t rva = 0xEEC6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindBlindBoxPetIdByItemId"; using Fn = Fn_TryFindBlindBoxPetIdByItemId; };
    static ::System::Boolean TryFindBlindBoxPetIdByItemId(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_TRYFINDBLINDBOXPETIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_TRYFINDBLINDBOXPETIDBYITEMID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePetItemDataByPet = ::RPG::Client::ItemData* (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_CreatePetItemDataByPet { static constexpr ::std::uintptr_t rva = 0xEEC67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePetItemDataByPet"; using Fn = Fn_CreatePetItemDataByPet; };
    static ::RPG::Client::ItemData* CreatePetItemDataByPet(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_CREATEPETITEMDATABYPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_CREATEPETITEMDATABYPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePetInstanceItemDataByPetInstance = ::RPG::Client::ItemData* (*)(::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_CreatePetInstanceItemDataByPetInstance { static constexpr ::std::uintptr_t rva = 0xEEC6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePetInstanceItemDataByPetInstance"; using Fn = Fn_CreatePetInstanceItemDataByPetInstance; };
    static ::RPG::Client::ItemData* CreatePetInstanceItemDataByPetInstance(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_CREATEPETINSTANCEITEMDATABYPETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_CREATEPETINSTANCEITEMDATABYPETINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePetInstanceItemDataIgnoreChromaSwitch = ::RPG::Client::ItemData* (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_CreatePetInstanceItemDataIgnoreChromaSwitch { static constexpr ::std::uintptr_t rva = 0xEEC6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePetInstanceItemDataIgnoreChromaSwitch"; using Fn = Fn_CreatePetInstanceItemDataIgnoreChromaSwitch; };
    static ::RPG::Client::ItemData* CreatePetInstanceItemDataIgnoreChromaSwitch(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMHELPER_CREATEPETINSTANCEITEMDATAIGNORECHROMASWITCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMHELPER_CREATEPETINSTANCEITEMDATAIGNORECHROMASWITCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetItemHelper) == 0x10, "PetItemHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
