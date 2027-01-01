#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ELIEBFOEFNN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2DB20)
#define ELIEBFOEFNN_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x16F2DC10)
#define ELIEBFOEFNN_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x16F2DC20)
#define ELIEBFOEFNN_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0x16F2DC30)
#define ELIEBFOEFNN_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0x16F2DC40)
#define ELIEBFOEFNN_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0x16F2DC50)
#define ELIEBFOEFNN_SET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0x16F2DC60)
#define ELIEBFOEFNN_CBOFFPEFEPP_OFFSET UNITYSDK_OFFSET(0x16F2DC70)
#define ELIEBFOEFNN_OBJELCJNFFK_OFFSET UNITYSDK_OFFSET(0x16F2DCB0)
#define ELIEBFOEFNN_ABNLJGMKNHP_OFFSET UNITYSDK_OFFSET(0x16F2DD60)
#define ELIEBFOEFNN_BDNEJLEBEAP_OFFSET UNITYSDK_OFFSET(0x16F2DDE0)
#define ELIEBFOEFNN_JKACGPNLCLG_OFFSET UNITYSDK_OFFSET(0x16F2DE20)
#define ELIEBFOEFNN_KDFNJFLGKOD_OFFSET UNITYSDK_OFFSET(0x16F2DE80)
#define ELIEBFOEFNN_GET_TEAMSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x16F2DF00)
#define ELIEBFOEFNN_SET_TEAMSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x16F2DF10)

namespace offsets {
struct ELIEBFOEFNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65920u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamSnapshot_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlatformInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NickName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x28u;
    static constexpr ::std::size_t kField_BNEFKDMHPAO = 0x2Cu;
    static constexpr ::std::size_t kField_m_HeadIconID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2DB20u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0x16F2DC10u;
    static constexpr ::std::uintptr_t kRva_set_NickName = 0x16F2DC20u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0x16F2DC30u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0x16F2DC40u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0x16F2DC50u;
    static constexpr ::std::uintptr_t kRva_set_PlatformInfo = 0x16F2DC60u;
    static constexpr ::std::uintptr_t kRva_CBOFFPEFEPP = 0x16F2DC70u;
    static constexpr ::std::uintptr_t kRva_OBJELCJNFFK = 0x16F2DCB0u;
    static constexpr ::std::uintptr_t kRva_ABNLJGMKNHP = 0x16F2DD60u;
    static constexpr ::std::uintptr_t kRva_BDNEJLEBEAP = 0x16F2DDE0u;
    static constexpr ::std::uintptr_t kRva_JKACGPNLCLG = 0x16F2DE20u;
    static constexpr ::std::uintptr_t kRva_KDFNJFLGKOD = 0x16F2DE80u;
    static constexpr ::std::uintptr_t kRva_get_TeamSnapshot = 0x16F2DF00u;
    static constexpr ::std::uintptr_t kRva_set_TeamSnapshot = 0x16F2DF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELIEBFOEFNN_TypeDefinitionIndex = 65920u;
#pragma pack(push, 1)
class ELIEBFOEFNN : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelPvpTeamSnapshot* m_TeamSnapshot_k_u_BackingField; // 0x10
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo_k_u_BackingField; // 0x18
    ::System::String* m_NickName_k_u_BackingField; // 0x20
    ::System::UInt32 MPIMEEAIELI; // 0x28
    ::System::UInt32 BNEFKDMHPAO; // 0x2C
    ::System::UInt32 m_HeadIconID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPPHIOJNKGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPPHIOJNKGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPPHIOJNKGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0x16F2DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NickName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NickName { static constexpr ::std::uintptr_t rva = 0x16F2DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NickName"; using Fn = Fn_set_NickName; };
    ::System::Void set_NickName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0x16F2DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0x16F2DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0x16F2DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_PlatformInfo { static constexpr ::std::uintptr_t rva = 0x16F2DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlatformInfo"; using Fn = Fn_set_PlatformInfo; };
    ::System::Void set_PlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_SET_PLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_SET_PLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBOFFPEFEPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBOFFPEFEPP { static constexpr ::std::uintptr_t rva = 0x16F2DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOFFPEFEPP"; using Fn = Fn_CBOFFPEFEPP; };
    ::System::UInt32 CBOFFPEFEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_CBOFFPEFEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_CBOFFPEFEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBJELCJNFFK = ::RPG::Client::ChimeraDuelRankData* (*)(void*, const ::MethodInfo*);
    struct Hook_OBJELCJNFFK { static constexpr ::std::uintptr_t rva = 0x16F2DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJELCJNFFK"; using Fn = Fn_OBJELCJNFFK; };
    ::RPG::Client::ChimeraDuelRankData* OBJELCJNFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_OBJELCJNFFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelRankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_OBJELCJNFFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNLJGMKNHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABNLJGMKNHP { static constexpr ::std::uintptr_t rva = 0x16F2DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNLJGMKNHP"; using Fn = Fn_ABNLJGMKNHP; };
    ::System::UInt32 ABNLJGMKNHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_ABNLJGMKNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_ABNLJGMKNHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDNEJLEBEAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BDNEJLEBEAP { static constexpr ::std::uintptr_t rva = 0x16F2DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNEJLEBEAP"; using Fn = Fn_BDNEJLEBEAP; };
    ::System::UInt32 BDNEJLEBEAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_BDNEJLEBEAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_BDNEJLEBEAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKACGPNLCLG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JKACGPNLCLG { static constexpr ::std::uintptr_t rva = 0x16F2DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKACGPNLCLG"; using Fn = Fn_JKACGPNLCLG; };
    ::System::String* JKACGPNLCLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_JKACGPNLCLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_JKACGPNLCLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDFNJFLGKOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_KDFNJFLGKOD { static constexpr ::std::uintptr_t rva = 0x16F2DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDFNJFLGKOD"; using Fn = Fn_KDFNJFLGKOD; };
    ::RPG::Client::TextID KDFNJFLGKOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_KDFNJFLGKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_KDFNJFLGKOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamSnapshot = ::RPG::Client::ChimeraDuelPvpTeamSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamSnapshot { static constexpr ::std::uintptr_t rva = 0x16F2DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamSnapshot"; using Fn = Fn_get_TeamSnapshot; };
    ::RPG::Client::ChimeraDuelPvpTeamSnapshot* get_TeamSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_GET_TEAMSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelPvpTeamSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_GET_TEAMSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamSnapshot = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelPvpTeamSnapshot*, const ::MethodInfo*);
    struct Hook_set_TeamSnapshot { static constexpr ::std::uintptr_t rva = 0x16F2DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamSnapshot"; using Fn = Fn_set_TeamSnapshot; };
    ::System::Void set_TeamSnapshot(::RPG::Client::ChimeraDuelPvpTeamSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIEBFOEFNN_SET_TEAMSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelPvpTeamSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIEBFOEFNN_SET_TEAMSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELIEBFOEFNN) == 0x38, "ELIEBFOEFNN size mismatch");
static_assert(offsetof(ELIEBFOEFNN, m_TeamSnapshot_k_u_BackingField) == 0x10, "ELIEBFOEFNN.m_TeamSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(ELIEBFOEFNN, m_PlatformInfo_k_u_BackingField) == 0x18, "ELIEBFOEFNN.m_PlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ELIEBFOEFNN, m_NickName_k_u_BackingField) == 0x20, "ELIEBFOEFNN.m_NickName_k_u_BackingField offset mismatch");
static_assert(offsetof(ELIEBFOEFNN, MPIMEEAIELI) == 0x28, "ELIEBFOEFNN.MPIMEEAIELI offset mismatch");
static_assert(offsetof(ELIEBFOEFNN, BNEFKDMHPAO) == 0x2C, "ELIEBFOEFNN.BNEFKDMHPAO offset mismatch");
static_assert(offsetof(ELIEBFOEFNN, m_HeadIconID_k_u_BackingField) == 0x30, "ELIEBFOEFNN.m_HeadIconID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
