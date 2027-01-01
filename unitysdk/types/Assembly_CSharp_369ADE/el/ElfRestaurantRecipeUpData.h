#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE13ABC0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE13A320)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0xE13ABD0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0xE13ABE0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE13ABF0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE13AC00)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_UPGRADEMATERIALS_OFFSET UNITYSDK_OFFSET(0xE138D70)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xE138A70)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_COOKTIME_OFFSET UNITYSDK_OFFSET(0xE13AC80)
#define RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE13AC10)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantRecipeUpData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RecipeID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE13ABC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE13A320u;
    static constexpr ::std::uintptr_t kRva_get_RecipeID = 0xE13ABD0u;
    static constexpr ::std::uintptr_t kRva_set_RecipeID = 0xE13ABE0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE13ABF0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE13AC00u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeMaterials = 0xE138D70u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xE138A70u;
    static constexpr ::std::uintptr_t kRva_get_CookTime = 0xE13AC80u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE13AC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantRecipeUpData_TypeDefinitionIndex = 66380u;
#pragma pack(push, 1)
class ElfRestaurantRecipeUpData : public ::Il2CppObject {
public:
    ::System::UInt32 m_Level_k_u_BackingField; // 0x10
    ::System::UInt32 m_RecipeID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE13ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantRecipeUpData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE13A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantRecipeUpData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeUpData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_RecipeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeID { static constexpr ::std::uintptr_t rva = 0xE13ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeID"; using Fn = Fn_get_RecipeID; };
    ::System::UInt32 get_RecipeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_RECIPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_RECIPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecipeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecipeID { static constexpr ::std::uintptr_t rva = 0xE13ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecipeID"; using Fn = Fn_set_RecipeID; };
    ::System::Void set_RecipeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_SET_RECIPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_SET_RECIPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE13ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE13AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeMaterials = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeMaterials { static constexpr ::std::uintptr_t rva = 0xE138D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeMaterials"; using Fn = Fn_get_UpgradeMaterials; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_UpgradeMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_UPGRADEMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_UPGRADEMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xE138A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CookTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookTime { static constexpr ::std::uintptr_t rva = 0xE13AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookTime"; using Fn = Fn_get_CookTime; };
    ::System::UInt32 get_CookTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_COOKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_COOKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantRecipeUpRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE13AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantRecipeUpRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantRecipeUpRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantRecipeUpData) == 0x18, "ElfRestaurantRecipeUpData size mismatch");
static_assert(offsetof(ElfRestaurantRecipeUpData, m_Level_k_u_BackingField) == 0x10, "ElfRestaurantRecipeUpData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantRecipeUpData, m_RecipeID_k_u_BackingField) == 0x14, "ElfRestaurantRecipeUpData.m_RecipeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
