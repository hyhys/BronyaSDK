#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE108F20)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE108E90)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITRECIPES_OFFSET UNITYSDK_OFFSET(0xE109010)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITHIDDENRECIPES_OFFSET UNITYSDK_OFFSET(0xE109290)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITPRODUCTS_OFFSET UNITYSDK_OFFSET(0xE109510)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xE1095F0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE10A000)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDCUSTOMERINCREASEHINT_OFFSET UNITYSDK_OFFSET(0xE109660)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDRECIPESLOTINCREASINGHINT_OFFSET UNITYSDK_OFFSET(0xE109830)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWFACILITYHINT_OFFSET UNITYSDK_OFFSET(0xE109A00)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWEMPLOYEEHINT_OFFSET UNITYSDK_OFFSET(0xE109CF0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWFIELDHINT_OFFSET UNITYSDK_OFFSET(0xE109F20)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GETPROGRESSUNLOCKFIELD_OFFSET UNITYSDK_OFFSET(0xE10A2D0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_OLDPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE10A3C0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_SET_OLDPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE10A3D0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NEWPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE10A3E0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_SET_NEWPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE10A3F0)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_OLD_OFFSET UNITYSDK_OFFSET(0xE10A200)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NEW_OFFSET UNITYSDK_OFFSET(0xE10A130)
#define RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE10A400)

namespace RPG::Client {
namespace offsets {
struct ElfProgressUpgradeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66345u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Recipes = 0x10u;
    static constexpr ::std::size_t kField_FarmProducts = 0x18u;
    static constexpr ::std::size_t kField_HiddenRecipes = 0x20u;
    static constexpr ::std::size_t kField_Attributes = 0x28u;
    static constexpr ::std::size_t kField_m_NewProgressID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OldProgressID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE108F20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE108E90u;
    static constexpr ::std::uintptr_t kRva_m_InitRecipes = 0xE109010u;
    static constexpr ::std::uintptr_t kRva_m_InitHiddenRecipes = 0xE109290u;
    static constexpr ::std::uintptr_t kRva_m_InitProducts = 0xE109510u;
    static constexpr ::std::uintptr_t kRva_m_InitAttributes = 0xE1095F0u;
    static constexpr ::std::uintptr_t kRva_m_AddAttribute = 0xE10A000u;
    static constexpr ::std::uintptr_t kRva_m_TryAddCustomerIncreaseHint = 0xE109660u;
    static constexpr ::std::uintptr_t kRva_m_TryAddRecipeSlotIncreasingHint = 0xE109830u;
    static constexpr ::std::uintptr_t kRva_m_TryAddNewFacilityHint = 0xE109A00u;
    static constexpr ::std::uintptr_t kRva_m_TryAddNewEmployeeHint = 0xE109CF0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddNewFieldHint = 0xE109F20u;
    static constexpr ::std::uintptr_t kRva_m_GetProgressUnlockField = 0xE10A2D0u;
    static constexpr ::std::uintptr_t kRva_get_OldProgressID = 0xE10A3C0u;
    static constexpr ::std::uintptr_t kRva_set_OldProgressID = 0xE10A3D0u;
    static constexpr ::std::uintptr_t kRva_get_NewProgressID = 0xE10A3E0u;
    static constexpr ::std::uintptr_t kRva_set_NewProgressID = 0xE10A3F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Old = 0xE10A200u;
    static constexpr ::std::uintptr_t kRva_get_u_New = 0xE10A130u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE10A400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfProgressUpgradeData_TypeDefinitionIndex = 66345u;
#pragma pack(push, 1)
class ElfProgressUpgradeData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* Recipes; // 0x10
    ::Il2CppList<::RPG::Client::ElfFarmProductData*>* FarmProducts; // 0x18
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* HiddenRecipes; // 0x20
    ::Il2CppList<::RPG::Client::ElfAttributeIncreaseData*>* Attributes; // 0x28
    ::System::UInt32 m_NewProgressID_k_u_BackingField; // 0x30
    ::System::UInt32 m_OldProgressID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE108F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfProgressUpgradeData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE108E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfProgressUpgradeData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfProgressUpgradeData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitRecipes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecipes { static constexpr ::std::uintptr_t rva = 0xE109010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecipes"; using Fn = Fn_m_InitRecipes; };
    ::System::Void m_InitRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITRECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITRECIPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitHiddenRecipes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitHiddenRecipes { static constexpr ::std::uintptr_t rva = 0xE109290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHiddenRecipes"; using Fn = Fn_m_InitHiddenRecipes; };
    ::System::Void m_InitHiddenRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITHIDDENRECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITHIDDENRECIPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitProducts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitProducts { static constexpr ::std::uintptr_t rva = 0xE109510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProducts"; using Fn = Fn_m_InitProducts; };
    ::System::Void m_InitProducts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITPRODUCTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAttributes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAttributes { static constexpr ::std::uintptr_t rva = 0xE1095F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAttributes"; using Fn = Fn_m_InitAttributes; };
    ::System::Void m_InitAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_INITATTRIBUTES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAttribute = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddAttribute { static constexpr ::std::uintptr_t rva = 0xE10A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAttribute"; using Fn = Fn_m_AddAttribute; };
    ::System::Void m_AddAttribute(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_ADDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryAddCustomerIncreaseHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddCustomerIncreaseHint { static constexpr ::std::uintptr_t rva = 0xE109660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddCustomerIncreaseHint"; using Fn = Fn_m_TryAddCustomerIncreaseHint; };
    ::System::Void m_TryAddCustomerIncreaseHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDCUSTOMERINCREASEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDCUSTOMERINCREASEHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddRecipeSlotIncreasingHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddRecipeSlotIncreasingHint { static constexpr ::std::uintptr_t rva = 0xE109830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddRecipeSlotIncreasingHint"; using Fn = Fn_m_TryAddRecipeSlotIncreasingHint; };
    ::System::Void m_TryAddRecipeSlotIncreasingHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDRECIPESLOTINCREASINGHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDRECIPESLOTINCREASINGHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddNewFacilityHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddNewFacilityHint { static constexpr ::std::uintptr_t rva = 0xE109A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddNewFacilityHint"; using Fn = Fn_m_TryAddNewFacilityHint; };
    ::System::Void m_TryAddNewFacilityHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWFACILITYHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWFACILITYHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddNewEmployeeHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddNewEmployeeHint { static constexpr ::std::uintptr_t rva = 0xE109CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddNewEmployeeHint"; using Fn = Fn_m_TryAddNewEmployeeHint; };
    ::System::Void m_TryAddNewEmployeeHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWEMPLOYEEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWEMPLOYEEHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddNewFieldHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddNewFieldHint { static constexpr ::std::uintptr_t rva = 0xE109F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddNewFieldHint"; using Fn = Fn_m_TryAddNewFieldHint; };
    ::System::Void m_TryAddNewFieldHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWFIELDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_TRYADDNEWFIELDHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProgressUnlockField = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetProgressUnlockField { static constexpr ::std::uintptr_t rva = 0xE10A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProgressUnlockField"; using Fn = Fn_m_GetProgressUnlockField; };
    ::System::UInt32 m_GetProgressUnlockField(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GETPROGRESSUNLOCKFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GETPROGRESSUNLOCKFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldProgressID { static constexpr ::std::uintptr_t rva = 0xE10A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldProgressID"; using Fn = Fn_get_OldProgressID; };
    ::System::UInt32 get_OldProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_OLDPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_OLDPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldProgressID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OldProgressID { static constexpr ::std::uintptr_t rva = 0xE10A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldProgressID"; using Fn = Fn_set_OldProgressID; };
    ::System::Void set_OldProgressID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_SET_OLDPROGRESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_SET_OLDPROGRESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewProgressID { static constexpr ::std::uintptr_t rva = 0xE10A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewProgressID"; using Fn = Fn_get_NewProgressID; };
    ::System::UInt32 get_NewProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NEWPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NEWPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewProgressID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NewProgressID { static constexpr ::std::uintptr_t rva = 0xE10A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewProgressID"; using Fn = Fn_set_NewProgressID; };
    ::System::Void set_NewProgressID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_SET_NEWPROGRESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_SET_NEWPROGRESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Old = ::RPG::Client::ElfRestaurantProgressData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Old { static constexpr ::std::uintptr_t rva = 0xE10A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Old"; using Fn = Fn_get_u_Old; };
    ::RPG::Client::ElfRestaurantProgressData* get_u_Old(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_OLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantProgressData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_OLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_New = ::RPG::Client::ElfRestaurantProgressData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_New { static constexpr ::std::uintptr_t rva = 0xE10A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__New"; using Fn = Fn_get_u_New; };
    ::RPG::Client::ElfRestaurantProgressData* get_u_New(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantProgressData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE10A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSUPGRADEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfProgressUpgradeData) == 0x38, "ElfProgressUpgradeData size mismatch");
static_assert(offsetof(ElfProgressUpgradeData, Recipes) == 0x10, "ElfProgressUpgradeData.Recipes offset mismatch");
static_assert(offsetof(ElfProgressUpgradeData, FarmProducts) == 0x18, "ElfProgressUpgradeData.FarmProducts offset mismatch");
static_assert(offsetof(ElfProgressUpgradeData, HiddenRecipes) == 0x20, "ElfProgressUpgradeData.HiddenRecipes offset mismatch");
static_assert(offsetof(ElfProgressUpgradeData, Attributes) == 0x28, "ElfProgressUpgradeData.Attributes offset mismatch");
static_assert(offsetof(ElfProgressUpgradeData, m_NewProgressID_k_u_BackingField) == 0x30, "ElfProgressUpgradeData.m_NewProgressID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfProgressUpgradeData, m_OldProgressID_k_u_BackingField) == 0x34, "ElfProgressUpgradeData.m_OldProgressID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
