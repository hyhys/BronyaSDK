#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6190F0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF619070)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xF619100)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKGROUPID_OFFSET UNITYSDK_OFFSET(0xF619140)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKSUBNAME_OFFSET UNITYSDK_OFFSET(0xF619240)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKGROUPNAME_OFFSET UNITYSDK_OFFSET(0xF619300)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKPROGRESSNAME_OFFSET UNITYSDK_OFFSET(0xF6193C0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_POWERREQUIRE_OFFSET UNITYSDK_OFFSET(0xF619480)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF619520)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKICON_OFFSET UNITYSDK_OFFSET(0xF6195C0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF6191E0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingPowerRankData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64553u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6190F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF619070u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xF619100u;
    static constexpr ::std::uintptr_t kRva_get_RankGroupID = 0xF619140u;
    static constexpr ::std::uintptr_t kRva_get_RankSubName = 0xF619240u;
    static constexpr ::std::uintptr_t kRva_get_RankGroupName = 0xF619300u;
    static constexpr ::std::uintptr_t kRva_get_RankProgressName = 0xF6193C0u;
    static constexpr ::std::uintptr_t kRva_get_PowerRequire = 0xF619480u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xF619520u;
    static constexpr ::std::uintptr_t kRva_get_RankIcon = 0xF6195C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF6191E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPowerRankData_TypeDefinitionIndex = 64553u;
#pragma pack(push, 1)
class SwordTrainingPowerRankData : public ::Il2CppObject {
public:
    ::System::UInt32 RankID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6190F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingPowerRankData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF619070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingPowerRankData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPowerRankData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xF619100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankGroupID { static constexpr ::std::uintptr_t rva = 0xF619140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankGroupID"; using Fn = Fn_get_RankGroupID; };
    ::System::UInt32 get_RankGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankSubName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankSubName { static constexpr ::std::uintptr_t rva = 0xF619240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankSubName"; using Fn = Fn_get_RankSubName; };
    ::RPG::Client::TextID get_RankSubName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKSUBNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKSUBNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankGroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankGroupName { static constexpr ::std::uintptr_t rva = 0xF619300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankGroupName"; using Fn = Fn_get_RankGroupName; };
    ::RPG::Client::TextID get_RankGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKGROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankProgressName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankProgressName { static constexpr ::std::uintptr_t rva = 0xF6193C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankProgressName"; using Fn = Fn_get_RankProgressName; };
    ::RPG::Client::TextID get_RankProgressName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKPROGRESSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKPROGRESSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PowerRequire = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerRequire { static constexpr ::std::uintptr_t rva = 0xF619480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerRequire"; using Fn = Fn_get_PowerRequire; };
    ::System::UInt32 get_PowerRequire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_POWERREQUIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_POWERREQUIRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xF619520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankIcon { static constexpr ::std::uintptr_t rva = 0xF6195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankIcon"; using Fn = Fn_get_RankIcon; };
    ::System::String* get_RankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_RANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingPowerRankConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF6191E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingPowerRankConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingPowerRankConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPowerRankData) == 0x18, "SwordTrainingPowerRankData size mismatch");
static_assert(offsetof(SwordTrainingPowerRankData, RankID) == 0x10, "SwordTrainingPowerRankData.RankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
