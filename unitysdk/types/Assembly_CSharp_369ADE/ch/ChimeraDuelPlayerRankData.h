#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDDF510)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKID_OFFSET UNITYSDK_OFFSET(0xDDDFF60)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SET_RANKID_OFFSET UNITYSDK_OFFSET(0xDDDFF70)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKICON_OFFSET UNITYSDK_OFFSET(0xDDC8FA0)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xDDC9000)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDDE0000)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xDDE0010)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_TONEXTRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDDE0020)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDDFF80)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDDDCC60)
#define RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDDDC090)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelPlayerRankData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66016u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RankID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDDF510u;
    static constexpr ::std::uintptr_t kRva_get_RankID = 0xDDDFF60u;
    static constexpr ::std::uintptr_t kRva_set_RankID = 0xDDDFF70u;
    static constexpr ::std::uintptr_t kRva_get_RankIcon = 0xDDC8FA0u;
    static constexpr ::std::uintptr_t kRva_get_RankName = 0xDDC9000u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDDE0000u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xDDE0010u;
    static constexpr ::std::uintptr_t kRva_get_ToNextRankScore = 0xDDE0020u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDDFF80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDDDCC60u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDDDC090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPlayerRankData_TypeDefinitionIndex = 66016u;
#pragma pack(push, 1)
class ChimeraDuelPlayerRankData : public ::Il2CppObject {
public:
    ::System::UInt32 m_Score_k_u_BackingField; // 0x10
    ::System::UInt32 m_RankID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDDF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankID { static constexpr ::std::uintptr_t rva = 0xDDDFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankID"; using Fn = Fn_get_RankID; };
    ::System::UInt32 get_RankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RankID { static constexpr ::std::uintptr_t rva = 0xDDDFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankID"; using Fn = Fn_set_RankID; };
    ::System::Void set_RankID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SET_RANKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SET_RANKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankIcon { static constexpr ::std::uintptr_t rva = 0xDDC8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankIcon"; using Fn = Fn_get_RankIcon; };
    ::System::String* get_RankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankName { static constexpr ::std::uintptr_t rva = 0xDDC9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankName"; using Fn = Fn_get_RankName; };
    ::RPG::Client::TextID get_RankName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_RANKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDDE0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xDDE0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToNextRankScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToNextRankScore { static constexpr ::std::uintptr_t rva = 0xDDE0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToNextRankScore"; using Fn = Fn_get_ToNextRankScore; };
    ::System::UInt32 get_ToNextRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_TONEXTRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_TONEXTRANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelRankRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDDFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelRankRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelRankRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDDDCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NEBJABOEDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::ChimeraDuelPlayerRankData* (*)(::RPG::Client::ChimeraDuelPlayerRankData*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDDDC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::Client::ChimeraDuelPlayerRankData* Clone(::RPG::Client::ChimeraDuelPlayerRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelPlayerRankData* (*)(::RPG::Client::ChimeraDuelPlayerRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERRANKDATA_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPlayerRankData) == 0x18, "ChimeraDuelPlayerRankData size mismatch");
static_assert(offsetof(ChimeraDuelPlayerRankData, m_Score_k_u_BackingField) == 0x10, "ChimeraDuelPlayerRankData.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelPlayerRankData, m_RankID_k_u_BackingField) == 0x14, "ChimeraDuelPlayerRankData.m_RankID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
