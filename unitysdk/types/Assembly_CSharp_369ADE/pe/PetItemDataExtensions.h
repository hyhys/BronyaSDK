#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETBYITEM_OFFSET UNITYSDK_OFFSET(0xEEC4A80)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETBYITEM_OFFSET_2 UNITYSDK_OFFSET(0xEEC4EB0)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETINSTANCEBYITEM_OFFSET UNITYSDK_OFFSET(0xEEC4F00)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSUMMONED_OFFSET UNITYSDK_OFFSET(0xEEC51E0)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSUMMONED_OFFSET_2 UNITYSDK_OFFSET(0xEEC5270)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSOLOSUMMONED_OFFSET UNITYSDK_OFFSET(0xEEC5760)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSOLOSUMMONED_OFFSET_2 UNITYSDK_OFFSET(0xEEC57F0)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET UNITYSDK_OFFSET(0xEEC5B70)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET_2 UNITYSDK_OFFSET(0xEEC5C10)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET_3 UNITYSDK_OFFSET(0xEEC5CE0)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEEC5DE0)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET_2 UNITYSDK_OFFSET(0xEEC5E80)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET_3 UNITYSDK_OFFSET(0xEEC5F40)
#define RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEEC4C50)

namespace RPG::Client::Pet {
namespace offsets {
struct PetItemDataExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FindPetByItem = 0xEEC4A80u;
    static constexpr ::std::uintptr_t kRva_FindPetByItem_2 = 0xEEC4EB0u;
    static constexpr ::std::uintptr_t kRva_FindPetInstanceByItem = 0xEEC4F00u;
    static constexpr ::std::uintptr_t kRva_IsPetSummoned = 0xEEC51E0u;
    static constexpr ::std::uintptr_t kRva_IsPetSummoned_2 = 0xEEC5270u;
    static constexpr ::std::uintptr_t kRva_IsPetSoloSummoned = 0xEEC5760u;
    static constexpr ::std::uintptr_t kRva_IsPetSoloSummoned_2 = 0xEEC57F0u;
    static constexpr ::std::uintptr_t kRva_IsPetWithChroma = 0xEEC5B70u;
    static constexpr ::std::uintptr_t kRva_IsPetWithChroma_2 = 0xEEC5C10u;
    static constexpr ::std::uintptr_t kRva_IsPetWithChroma_3 = 0xEEC5CE0u;
    static constexpr ::std::uintptr_t kRva_IsBlindBoxPet = 0xEEC5DE0u;
    static constexpr ::std::uintptr_t kRva_IsBlindBoxPet_2 = 0xEEC5E80u;
    static constexpr ::std::uintptr_t kRva_IsBlindBoxPet_3 = 0xEEC5F40u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEEC4C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetItemDataExtensions_TypeDefinitionIndex = 79233u;
#pragma pack(push, 1)
class PetItemDataExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FindPetByItem = ::RPG::Client::Pet::IPet* (*)(::RPG::Client::PetItemData*, const ::MethodInfo*);
    struct Hook_FindPetByItem { static constexpr ::std::uintptr_t rva = 0xEEC4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPetByItem"; using Fn = Fn_FindPetByItem; };
    static ::RPG::Client::Pet::IPet* FindPetByItem(::RPG::Client::PetItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETBYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(::RPG::Client::PetItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETBYITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindPetByItem_2 = ::RPG::Client::Pet::IPet* (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*);
    struct Hook_FindPetByItem_2 { static constexpr ::std::uintptr_t rva = 0xEEC4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPetByItem"; using Fn = Fn_FindPetByItem_2; };
    static ::RPG::Client::Pet::IPet* FindPetByItem_2(::RPG::Client::PetInstanceItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETBYITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETBYITEM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindPetInstanceByItem = ::RPG::Client::Pet::IPetInstance* (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*);
    struct Hook_FindPetInstanceByItem { static constexpr ::std::uintptr_t rva = 0xEEC4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPetInstanceByItem"; using Fn = Fn_FindPetInstanceByItem; };
    static ::RPG::Client::Pet::IPetInstance* FindPetInstanceByItem(::RPG::Client::PetInstanceItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETINSTANCEBYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_FINDPETINSTANCEBYITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetSummoned = ::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_IsPetSummoned { static constexpr ::std::uintptr_t rva = 0xEEC51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetSummoned"; using Fn = Fn_IsPetSummoned; };
    static ::System::Boolean IsPetSummoned(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSUMMONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSUMMONED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetSummoned_2 = ::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*);
    struct Hook_IsPetSummoned_2 { static constexpr ::std::uintptr_t rva = 0xEEC5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetSummoned"; using Fn = Fn_IsPetSummoned_2; };
    static ::System::Boolean IsPetSummoned_2(::RPG::Client::PetInstanceItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSUMMONED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSUMMONED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetSoloSummoned = ::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_IsPetSoloSummoned { static constexpr ::std::uintptr_t rva = 0xEEC5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetSoloSummoned"; using Fn = Fn_IsPetSoloSummoned; };
    static ::System::Boolean IsPetSoloSummoned(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSOLOSUMMONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSOLOSUMMONED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetSoloSummoned_2 = ::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*);
    struct Hook_IsPetSoloSummoned_2 { static constexpr ::std::uintptr_t rva = 0xEEC57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetSoloSummoned"; using Fn = Fn_IsPetSoloSummoned_2; };
    static ::System::Boolean IsPetSoloSummoned_2(::RPG::Client::PetInstanceItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSOLOSUMMONED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETSOLOSUMMONED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetWithChroma = ::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_IsPetWithChroma { static constexpr ::std::uintptr_t rva = 0xEEC5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetWithChroma"; using Fn = Fn_IsPetWithChroma; };
    static ::System::Boolean IsPetWithChroma(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetWithChroma_2 = ::System::Boolean (*)(::RPG::Client::PetItemData*, const ::MethodInfo*);
    struct Hook_IsPetWithChroma_2 { static constexpr ::std::uintptr_t rva = 0xEEC5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetWithChroma"; using Fn = Fn_IsPetWithChroma_2; };
    static ::System::Boolean IsPetWithChroma_2(::RPG::Client::PetItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PetItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPetWithChroma_3 = ::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*);
    struct Hook_IsPetWithChroma_3 { static constexpr ::std::uintptr_t rva = 0xEEC5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetWithChroma"; using Fn = Fn_IsPetWithChroma_3; };
    static ::System::Boolean IsPetWithChroma_3(::RPG::Client::PetInstanceItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISPETWITHCHROMA_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlindBoxPet = ::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_IsBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEEC5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlindBoxPet"; using Fn = Fn_IsBlindBoxPet; };
    static ::System::Boolean IsBlindBoxPet(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlindBoxPet_2 = ::System::Boolean (*)(::RPG::Client::PetItemData*, const ::MethodInfo*);
    struct Hook_IsBlindBoxPet_2 { static constexpr ::std::uintptr_t rva = 0xEEC5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlindBoxPet"; using Fn = Fn_IsBlindBoxPet_2; };
    static ::System::Boolean IsBlindBoxPet_2(::RPG::Client::PetItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PetItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlindBoxPet_3 = ::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*);
    struct Hook_IsBlindBoxPet_3 { static constexpr ::std::uintptr_t rva = 0xEEC5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlindBoxPet"; using Fn = Fn_IsBlindBoxPet_3; };
    static ::System::Boolean IsBlindBoxPet_3(::RPG::Client::PetInstanceItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PetInstanceItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_ISBLINDBOXPET_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEEC4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    static ::RPG::Client::Pet::PetModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETITEMDATAEXTENSIONS_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetItemDataExtensions) == 0x10, "PetItemDataExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
