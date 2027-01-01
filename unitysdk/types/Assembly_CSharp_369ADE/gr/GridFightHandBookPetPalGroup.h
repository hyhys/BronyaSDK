#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F2600)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE4F2690)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_CATEGORYID_OFFSET UNITYSDK_OFFSET(0xE4F26A0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE4F26B0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4F26C0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_GROUPDESC_OFFSET UNITYSDK_OFFSET(0xE4F2700)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xE4F2710)

namespace RPG::Client {
namespace offsets {
struct GridFightHandBookPetPalGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67644u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effects_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PetPalID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CategoryID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F2600u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE4F2690u;
    static constexpr ::std::uintptr_t kRva_get_CategoryID = 0xE4F26A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE4F26B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4F26C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupDesc = 0xE4F2700u;
    static constexpr ::std::uintptr_t kRva_get_Effects = 0xE4F2710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightHandBookPetPalGroup_TypeDefinitionIndex = 67644u;
#pragma pack(push, 1)
class GridFightHandBookPetPalGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>* m_Effects_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_GroupDesc_k_u_BackingField; // 0x18
    ::System::UInt32 m_PetPalID_k_u_BackingField; // 0x28
    ::System::UInt32 m_CategoryID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::TextID a4, ::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE4F2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CategoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryID { static constexpr ::std::uintptr_t rva = 0xE4F26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryID"; using Fn = Fn_get_CategoryID; };
    ::System::UInt32 get_CategoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_CATEGORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_CATEGORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE4F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4F26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDesc { static constexpr ::std::uintptr_t rva = 0xE4F2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDesc"; using Fn = Fn_get_GroupDesc; };
    ::RPG::Client::TextID get_GroupDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_GROUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_GROUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effects = ::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effects { static constexpr ::std::uintptr_t rva = 0xE4F2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effects"; using Fn = Fn_get_Effects; };
    ::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>* get_Effects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_EFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPetPalEffectConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKPETPALGROUP_GET_EFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightHandBookPetPalGroup) == 0x38, "GridFightHandBookPetPalGroup size mismatch");
static_assert(offsetof(GridFightHandBookPetPalGroup, m_Effects_k_u_BackingField) == 0x10, "GridFightHandBookPetPalGroup.m_Effects_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalGroup, m_GroupDesc_k_u_BackingField) == 0x18, "GridFightHandBookPetPalGroup.m_GroupDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalGroup, m_PetPalID_k_u_BackingField) == 0x28, "GridFightHandBookPetPalGroup.m_PetPalID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalGroup, m_CategoryID_k_u_BackingField) == 0x2C, "GridFightHandBookPetPalGroup.m_CategoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandBookPetPalGroup, m_GroupID_k_u_BackingField) == 0x30, "GridFightHandBookPetPalGroup.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
