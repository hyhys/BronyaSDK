#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HCAJLDIJJOH_CTOR_OFFSET UNITYSDK_OFFSET(0x176C16B0)
#define HCAJLDIJJOH_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0x1767A0C0)
#define HCAJLDIJJOH_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0x1767A0D0)
#define HCAJLDIJJOH_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0x1767A0E0)
#define HCAJLDIJJOH_SET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0x1767A0F0)
#define HCAJLDIJJOH_GET_DESC_OFFSET UNITYSDK_OFFSET(0x1767A100)
#define HCAJLDIJJOH_SET_DESC_OFFSET UNITYSDK_OFFSET(0x1767A110)
#define HCAJLDIJJOH_GET_RINROAST_OFFSET UNITYSDK_OFFSET(0x176C1650)
#define HCAJLDIJJOH_SET_RINROAST_OFFSET UNITYSDK_OFFSET(0x176C1660)
#define HCAJLDIJJOH_GET_DESCUPDATED_OFFSET UNITYSDK_OFFSET(0x176C1670)
#define HCAJLDIJJOH_SET_DESCUPDATED_OFFSET UNITYSDK_OFFSET(0x176C1680)
#define HCAJLDIJJOH_GET_RINROASTUPDATED_OFFSET UNITYSDK_OFFSET(0x176C1690)
#define HCAJLDIJJOH_SET_RINROASTUPDATED_OFFSET UNITYSDK_OFFSET(0x176C16A0)

namespace offsets {
struct HCAJLDIJJOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85484u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RinRoast_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RinRoastUpdated_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TeamType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SubMissionID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_DescUpdated_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C16B0u;
    static constexpr ::std::uintptr_t kRva_get_TeamType = 0x1767A0C0u;
    static constexpr ::std::uintptr_t kRva_set_TeamType = 0x1767A0D0u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionID = 0x1767A0E0u;
    static constexpr ::std::uintptr_t kRva_set_SubMissionID = 0x1767A0F0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x1767A100u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0x1767A110u;
    static constexpr ::std::uintptr_t kRva_get_RinRoast = 0x176C1650u;
    static constexpr ::std::uintptr_t kRva_set_RinRoast = 0x176C1660u;
    static constexpr ::std::uintptr_t kRva_get_DescUpdated = 0x176C1670u;
    static constexpr ::std::uintptr_t kRva_set_DescUpdated = 0x176C1680u;
    static constexpr ::std::uintptr_t kRva_get_RinRoastUpdated = 0x176C1690u;
    static constexpr ::std::uintptr_t kRva_set_RinRoastUpdated = 0x176C16A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCAJLDIJJOH_TypeDefinitionIndex = 85484u;
#pragma pack(push, 1)
class HCAJLDIJJOH : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_RinRoast_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_RinRoastUpdated_k_u_BackingField; // 0x30
    ::RPG::GameCore::FateRinCaseBoardTeamType m_TeamType_k_u_BackingField; // 0x40
    ::System::UInt32 m_SubMissionID_k_u_BackingField; // 0x44
    ::RPG::Client::TextID m_DescUpdated_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamType = ::RPG::GameCore::FateRinCaseBoardTeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamType { static constexpr ::std::uintptr_t rva = 0x1767A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamType"; using Fn = Fn_get_TeamType; };
    ::RPG::GameCore::FateRinCaseBoardTeamType get_TeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_GET_TEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardTeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_GET_TEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_set_TeamType { static constexpr ::std::uintptr_t rva = 0x1767A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamType"; using Fn = Fn_set_TeamType; };
    ::System::Void set_TeamType(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_SET_TEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_SET_TEAMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionID { static constexpr ::std::uintptr_t rva = 0x1767A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionID"; using Fn = Fn_get_SubMissionID; };
    ::System::UInt32 get_SubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_GET_SUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_GET_SUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubMissionID { static constexpr ::std::uintptr_t rva = 0x1767A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMissionID"; using Fn = Fn_set_SubMissionID; };
    ::System::Void set_SubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_SET_SUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_SET_SUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x1767A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0x1767A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RinRoast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RinRoast { static constexpr ::std::uintptr_t rva = 0x176C1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RinRoast"; using Fn = Fn_get_RinRoast; };
    ::RPG::Client::TextID get_RinRoast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_GET_RINROAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_GET_RINROAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RinRoast = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RinRoast { static constexpr ::std::uintptr_t rva = 0x176C1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RinRoast"; using Fn = Fn_set_RinRoast; };
    ::System::Void set_RinRoast(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_SET_RINROAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_SET_RINROAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescUpdated { static constexpr ::std::uintptr_t rva = 0x176C1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescUpdated"; using Fn = Fn_get_DescUpdated; };
    ::RPG::Client::TextID get_DescUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_GET_DESCUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_GET_DESCUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescUpdated { static constexpr ::std::uintptr_t rva = 0x176C1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescUpdated"; using Fn = Fn_set_DescUpdated; };
    ::System::Void set_DescUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_SET_DESCUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_SET_DESCUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RinRoastUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RinRoastUpdated { static constexpr ::std::uintptr_t rva = 0x176C1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RinRoastUpdated"; using Fn = Fn_get_RinRoastUpdated; };
    ::RPG::Client::TextID get_RinRoastUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_GET_RINROASTUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_GET_RINROASTUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RinRoastUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RinRoastUpdated { static constexpr ::std::uintptr_t rva = 0x176C16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RinRoastUpdated"; using Fn = Fn_set_RinRoastUpdated; };
    ::System::Void set_RinRoastUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAJLDIJJOH_SET_RINROASTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAJLDIJJOH_SET_RINROASTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCAJLDIJJOH) == 0x58, "HCAJLDIJJOH size mismatch");
static_assert(offsetof(HCAJLDIJJOH, m_Desc_k_u_BackingField) == 0x10, "HCAJLDIJJOH.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(HCAJLDIJJOH, m_RinRoast_k_u_BackingField) == 0x20, "HCAJLDIJJOH.m_RinRoast_k_u_BackingField offset mismatch");
static_assert(offsetof(HCAJLDIJJOH, m_RinRoastUpdated_k_u_BackingField) == 0x30, "HCAJLDIJJOH.m_RinRoastUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(HCAJLDIJJOH, m_TeamType_k_u_BackingField) == 0x40, "HCAJLDIJJOH.m_TeamType_k_u_BackingField offset mismatch");
static_assert(offsetof(HCAJLDIJJOH, m_SubMissionID_k_u_BackingField) == 0x44, "HCAJLDIJJOH.m_SubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(HCAJLDIJJOH, m_DescUpdated_k_u_BackingField) == 0x48, "HCAJLDIJJOH.m_DescUpdated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
