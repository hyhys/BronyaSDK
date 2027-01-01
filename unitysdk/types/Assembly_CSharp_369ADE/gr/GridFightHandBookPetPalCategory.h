#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F2550)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE4F25C0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_CATEGORYID_OFFSET UNITYSDK_OFFSET(0xE4F25D0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_CATEGORYDESC_OFFSET UNITYSDK_OFFSET(0xE4F25E0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xE4F25F0)

namespace RPG::Client {
namespace offsets {
struct GridFightHandBookPetPalCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67643u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Groups_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CategoryID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PetPalID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CategoryDesc_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F2550u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE4F25C0u;
    static constexpr ::std::uintptr_t kRva_get_CategoryID = 0xE4F25D0u;
    static constexpr ::std::uintptr_t kRva_get_CategoryDesc = 0xE4F25E0u;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0xE4F25F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightHandBookPetPalCategory_TypeDefinitionIndex = 67643u;
#pragma pack(push, 1)
class GridFightHandBookPetPalCategory : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* m_Groups_k_u_BackingField; // 0x10
    ::System::UInt32 m_CategoryID_k_u_BackingField; // 0x18
    ::System::UInt32 m_PetPalID_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_CategoryDesc_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE4F25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CategoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryID { static constexpr ::std::uintptr_t rva = 0xE4F25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryID"; using Fn = Fn_get_CategoryID; };
    ::System::UInt32 get_CategoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_CATEGORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_CATEGORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CategoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryDesc { static constexpr ::std::uintptr_t rva = 0xE4F25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryDesc"; using Fn = Fn_get_CategoryDesc; };
    ::RPG::Client::TextID get_CategoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_CATEGORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_CATEGORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Groups = ::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0xE4F25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightHandBookPetPalGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALCATEGORY_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightHandBookPetPalCategory) == 0x30, "GridFightHandBookPetPalCategory size mismatch");
static_assert(offsetof(GridFightHandBookPetPalCategory, m_Groups_k_u_BackingField) == 0x10, "GridFightHandBookPetPalCategory.m_Groups_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalCategory, m_CategoryID_k_u_BackingField) == 0x18, "GridFightHandBookPetPalCategory.m_CategoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalCategory, m_PetPalID_k_u_BackingField) == 0x1C, "GridFightHandBookPetPalCategory.m_PetPalID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalCategory, m_CategoryDesc_k_u_BackingField) == 0x20, "GridFightHandBookPetPalCategory.m_CategoryDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
