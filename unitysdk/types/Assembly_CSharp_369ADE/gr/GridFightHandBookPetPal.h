#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F21F0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE4F2250)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4F22D0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE4F2370)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_CATEGORIES_OFFSET UNITYSDK_OFFSET(0xE4F2380)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GETALLGROUPS_OFFSET UNITYSDK_OFFSET(0xE4F2390)

namespace RPG::Client {
namespace offsets {
struct GridFightHandBookPetPal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Categories_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F21F0u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE4F2250u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4F22D0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE4F2370u;
    static constexpr ::std::uintptr_t kRva_get_Categories = 0xE4F2380u;
    static constexpr ::std::uintptr_t kRva_GetAllGroups = 0xE4F2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightHandBookPetPal_TypeDefinitionIndex = 67642u;
#pragma pack(push, 1)
class GridFightHandBookPetPal : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightHandBookPetPalCategory*>* m_Categories_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightPetPalConfig* m_Config_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightPetPalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE4F2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4F22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE4F2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightPetPalConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Categories = ::Il2CppList<::RPG::Client::GridFightHandBookPetPalCategory*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Categories { static constexpr ::std::uintptr_t rva = 0xE4F2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Categories"; using Fn = Fn_get_Categories; };
    ::Il2CppList<::RPG::Client::GridFightHandBookPetPalCategory*>* get_Categories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_CATEGORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightHandBookPetPalCategory*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GET_CATEGORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllGroups = ::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllGroups { static constexpr ::std::uintptr_t rva = 0xE4F2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGroups"; using Fn = Fn_GetAllGroups; };
    ::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* GetAllGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GETALLGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPAL_GETALLGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightHandBookPetPal) == 0x20, "GridFightHandBookPetPal size mismatch");
static_assert(offsetof(GridFightHandBookPetPal, m_Categories_k_u_BackingField) == 0x10, "GridFightHandBookPetPal.m_Categories_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPal, m_Config_k_u_BackingField) == 0x18, "GridFightHandBookPetPal.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
