#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDFE60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0xDEE9300)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESSSTAGEINFOLIST_OFFSET UNITYSDK_OFFSET(0xDEE9960)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETLASTCOMPLETEDSTAGEPROGRESSID_OFFSET UNITYSDK_OFFSET(0xDEEA5D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETNEXTSTAGETOCOMPLETEPROGRESSID_OFFSET UNITYSDK_OFFSET(0xDEEA790)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESSBYCAMPAIGNID_OFFSET UNITYSDK_OFFSET(0xDEE9830)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatProgressData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDFE60u;
    static constexpr ::std::uintptr_t kRva_GetProgress = 0xDEE9300u;
    static constexpr ::std::uintptr_t kRva_GetProgressStageInfoList = 0xDEE9960u;
    static constexpr ::std::uintptr_t kRva_GetLastCompletedStageProgressID = 0xDEEA5D0u;
    static constexpr ::std::uintptr_t kRva_GetNextStageToCompleteProgressID = 0xDEEA790u;
    static constexpr ::std::uintptr_t kRva_m_GetProgressByCampaignID = 0xDEE9830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatProgressData_TypeDefinitionIndex = 79651u;
#pragma pack(push, 1)
class DiceCombatProgressData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::DiceCombat::DiceCombatProgressData__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgress = ::RPG::Client::DiceCombat::DiceCombatProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgress { static constexpr ::std::uintptr_t rva = 0xDEE9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgress"; using Fn = Fn_GetProgress; };
    ::RPG::Client::DiceCombat::DiceCombatProgress* GetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressStageInfoList = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatStageInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressStageInfoList { static constexpr ::std::uintptr_t rva = 0xDEE9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressStageInfoList"; using Fn = Fn_GetProgressStageInfoList; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatStageInfo*>* GetProgressStageInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESSSTAGEINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatStageInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESSSTAGEINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastCompletedStageProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastCompletedStageProgressID { static constexpr ::std::uintptr_t rva = 0xDEEA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastCompletedStageProgressID"; using Fn = Fn_GetLastCompletedStageProgressID; };
    ::System::UInt32 GetLastCompletedStageProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETLASTCOMPLETEDSTAGEPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETLASTCOMPLETEDSTAGEPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextStageToCompleteProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextStageToCompleteProgressID { static constexpr ::std::uintptr_t rva = 0xDEEA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextStageToCompleteProgressID"; using Fn = Fn_GetNextStageToCompleteProgressID; };
    ::System::UInt32 GetNextStageToCompleteProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETNEXTSTAGETOCOMPLETEPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETNEXTSTAGETOCOMPLETEPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProgressByCampaignID = ::RPG::Client::DiceCombat::DiceCombatProgress* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetProgressByCampaignID { static constexpr ::std::uintptr_t rva = 0xDEE9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProgressByCampaignID"; using Fn = Fn_m_GetProgressByCampaignID; };
    ::RPG::Client::DiceCombat::DiceCombatProgress* m_GetProgressByCampaignID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESSBYCAMPAIGNID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatProgress* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPROGRESSDATA_GETPROGRESSBYCAMPAIGNID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatProgressData) == 0x10, "DiceCombatProgressData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
