#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B9080)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE48E8E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_RARITYEXPIREDROLES_OFFSET UNITYSDK_OFFSET(0xE4C2490)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_POSEXPIREDROLES_OFFSET UNITYSDK_OFFSET(0xE4C25F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_DELETEDEXPIREDROLES_OFFSET UNITYSDK_OFFSET(0xE4C2750)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_RARITYSECONDARYEXPIREDROLES_OFFSET UNITYSDK_OFFSET(0xE4C28B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_DELETEDSECONDARYEXPIREDROLES_OFFSET UNITYSDK_OFFSET(0xE4C2A10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_ISTOTALEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4C2B70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_SET_ISTOTALEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4C2B80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4C2B90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASMAINCHANGE_OFFSET UNITYSDK_OFFSET(0xE4C2C40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASOTHERCHANGE_OFFSET UNITYSDK_OFFSET(0xE4C2CB0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefExpiredSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67479u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExpiredRoles = 0x10u;
    static constexpr ::std::size_t kField_ExpiredTraits = 0x18u;
    static constexpr ::std::size_t kField_ExpiredPortals = 0x20u;
    static constexpr ::std::size_t kField_ExpiredSecondaryRoles = 0x28u;
    static constexpr ::std::size_t kField_ExpiredAugments = 0x30u;
    static constexpr ::std::size_t kField_m_IsTotalExpired_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B9080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE48E8E0u;
    static constexpr ::std::uintptr_t kRva_get_RarityExpiredRoles = 0xE4C2490u;
    static constexpr ::std::uintptr_t kRva_get_PosExpiredRoles = 0xE4C25F0u;
    static constexpr ::std::uintptr_t kRva_get_DeletedExpiredRoles = 0xE4C2750u;
    static constexpr ::std::uintptr_t kRva_get_RaritySecondaryExpiredRoles = 0xE4C28B0u;
    static constexpr ::std::uintptr_t kRva_get_DeletedSecondaryExpiredRoles = 0xE4C2A10u;
    static constexpr ::std::uintptr_t kRva_get_IsTotalExpired = 0xE4C2B70u;
    static constexpr ::std::uintptr_t kRva_set_IsTotalExpired = 0xE4C2B80u;
    static constexpr ::std::uintptr_t kRva_get_HasExpired = 0xE4C2B90u;
    static constexpr ::std::uintptr_t kRva_get_HasMainChange = 0xE4C2C40u;
    static constexpr ::std::uintptr_t kRva_get_HasOtherChange = 0xE4C2CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefExpiredSummary_TypeDefinitionIndex = 67479u;
#pragma pack(push, 1)
class GridFightGameRefExpiredSummary : public ::Il2CppObject {
public:
    using RoleIDEqualityComparer = ::RPG::Client::GridFightGameRefExpiredSummary__RoleIDEqualityComparer;
    using u_u_c = ::RPG::Client::GridFightGameRefExpiredSummary__u_u_c;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass27_0;
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* ExpiredRoles; // 0x10
    ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* ExpiredTraits; // 0x18
    ::Il2CppList<::RPG::Client::GridFightPortalData*>* ExpiredPortals; // 0x20
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* ExpiredSecondaryRoles; // 0x28
    ::Il2CppList<::RPG::Client::GridFightAugment*>* ExpiredAugments; // 0x30
    ::System::Boolean m_IsTotalExpired_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE48E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RarityExpiredRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityExpiredRoles { static constexpr ::std::uintptr_t rva = 0xE4C2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityExpiredRoles"; using Fn = Fn_get_RarityExpiredRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_RarityExpiredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_RARITYEXPIREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_RARITYEXPIREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosExpiredRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosExpiredRoles { static constexpr ::std::uintptr_t rva = 0xE4C25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosExpiredRoles"; using Fn = Fn_get_PosExpiredRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_PosExpiredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_POSEXPIREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_POSEXPIREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeletedExpiredRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeletedExpiredRoles { static constexpr ::std::uintptr_t rva = 0xE4C2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeletedExpiredRoles"; using Fn = Fn_get_DeletedExpiredRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_DeletedExpiredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_DELETEDEXPIREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_DELETEDEXPIREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaritySecondaryExpiredRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaritySecondaryExpiredRoles { static constexpr ::std::uintptr_t rva = 0xE4C28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaritySecondaryExpiredRoles"; using Fn = Fn_get_RaritySecondaryExpiredRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_RaritySecondaryExpiredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_RARITYSECONDARYEXPIREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_RARITYSECONDARYEXPIREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeletedSecondaryExpiredRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeletedSecondaryExpiredRoles { static constexpr ::std::uintptr_t rva = 0xE4C2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeletedSecondaryExpiredRoles"; using Fn = Fn_get_DeletedSecondaryExpiredRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_DeletedSecondaryExpiredRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_DELETEDSECONDARYEXPIREDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_DELETEDSECONDARYEXPIREDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTotalExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTotalExpired { static constexpr ::std::uintptr_t rva = 0xE4C2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTotalExpired"; using Fn = Fn_get_IsTotalExpired; };
    ::System::Boolean get_IsTotalExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_ISTOTALEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_ISTOTALEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTotalExpired = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTotalExpired { static constexpr ::std::uintptr_t rva = 0xE4C2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTotalExpired"; using Fn = Fn_set_IsTotalExpired; };
    ::System::Void set_IsTotalExpired(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_SET_ISTOTALEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_SET_ISTOTALEXPIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasExpired { static constexpr ::std::uintptr_t rva = 0xE4C2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasExpired"; using Fn = Fn_get_HasExpired; };
    ::System::Boolean get_HasExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMainChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMainChange { static constexpr ::std::uintptr_t rva = 0xE4C2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMainChange"; using Fn = Fn_get_HasMainChange; };
    ::System::Boolean get_HasMainChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASMAINCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASMAINCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOtherChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOtherChange { static constexpr ::std::uintptr_t rva = 0xE4C2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOtherChange"; using Fn = Fn_get_HasOtherChange; };
    ::System::Boolean get_HasOtherChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASOTHERCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_GET_HASOTHERCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefExpiredSummary) == 0x40, "GridFightGameRefExpiredSummary size mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary, ExpiredRoles) == 0x10, "GridFightGameRefExpiredSummary.ExpiredRoles offset mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary, ExpiredTraits) == 0x18, "GridFightGameRefExpiredSummary.ExpiredTraits offset mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary, ExpiredPortals) == 0x20, "GridFightGameRefExpiredSummary.ExpiredPortals offset mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary, ExpiredSecondaryRoles) == 0x28, "GridFightGameRefExpiredSummary.ExpiredSecondaryRoles offset mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary, ExpiredAugments) == 0x30, "GridFightGameRefExpiredSummary.ExpiredAugments offset mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary, m_IsTotalExpired_k_u_BackingField) == 0x38, "GridFightGameRefExpiredSummary.m_IsTotalExpired_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
