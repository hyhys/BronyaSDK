#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCDLCHGAHFE_CTOR_OFFSET UNITYSDK_OFFSET(0x170EA900)
#define FCDLCHGAHFE_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0x170EA660)
#define FCDLCHGAHFE_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0x170EA6A0)
#define FCDLCHGAHFE_SET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0x170EA6B0)
#define FCDLCHGAHFE_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0x170EA6C0)
#define FCDLCHGAHFE_GET_RECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0x170EA710)
#define FCDLCHGAHFE_GET_FRIENDRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0x170EA760)
#define FCDLCHGAHFE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170EA7B0)
#define FCDLCHGAHFE_REFRESH_OFFSET UNITYSDK_OFFSET(0x170EA9D0)
#define FCDLCHGAHFE_OLKAFHDFPPK_OFFSET UNITYSDK_OFFSET(0x170EAB80)
#define FCDLCHGAHFE_CLEAR_OFFSET UNITYSDK_OFFSET(0x170EAE90)
#define FCDLCHGAHFE_REPORTACTION_OFFSET UNITYSDK_OFFSET(0x170EAFE0)
#define FCDLCHGAHFE_ANJLKPBJJPP_OFFSET UNITYSDK_OFFSET(0x170EB030)
#define FCDLCHGAHFE_GETLINEUPDETAILINFO_OFFSET UNITYSDK_OFFSET(0x170EB130)
#define FCDLCHGAHFE_DOMAOPLDIEI_OFFSET UNITYSDK_OFFSET(0x170EB330)
#define FCDLCHGAHFE_FEEHDOFCBLI_OFFSET UNITYSDK_OFFSET(0x170EB920)
#define FCDLCHGAHFE_FIBBCHGLKNC_OFFSET UNITYSDK_OFFSET(0x170EBA10)
#define FCDLCHGAHFE_PGLGFIIJLMK_OFFSET UNITYSDK_OFFSET(0x170EBAC0)
#define FCDLCHGAHFE_LEMHDMFMEAF_OFFSET UNITYSDK_OFFSET(0x170EBDC0)
#define FCDLCHGAHFE_JNLEJOMACDK_OFFSET UNITYSDK_OFFSET(0x170EB0A0)
#define FCDLCHGAHFE_GOIAOCEEKOI_OFFSET UNITYSDK_OFFSET(0x170EC8C0)

namespace offsets {
struct FCDLCHGAHFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66546u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHMBKFLPGKJ = 0x10u;
    static constexpr ::std::size_t kField_OJOMJABLKHK = 0x18u;
    static constexpr ::std::size_t kField_MAIIMAOLDBM = 0x20u;
    static constexpr ::std::size_t kField_PHMOPHKGEDJ = 0x28u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x30u;
    static constexpr ::std::size_t kField_m_CanRefresh_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_CBFKKPNKNMP = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170EA900u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0x170EA660u;
    static constexpr int kSlot_get_IsDataReady = 6;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0x170EA6A0u;
    static constexpr int kSlot_get_CanRefresh = 7;
    static constexpr ::std::uintptr_t kRva_set_CanRefresh = 0x170EA6B0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0x170EA6C0u;
    static constexpr int kSlot_get_CountOfLineups = 8;
    static constexpr ::std::uintptr_t kRva_get_RecommendType = 0x170EA710u;
    static constexpr int kSlot_get_RecommendType = 9;
    static constexpr ::std::uintptr_t kRva_get_FriendRecommendType = 0x170EA760u;
    static constexpr int kSlot_get_FriendRecommendType = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170EA7B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x170EA9D0u;
    static constexpr int kSlot_Refresh = 10;
    static constexpr ::std::uintptr_t kRva_OLKAFHDFPPK = 0x170EAB80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x170EAE90u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0x170EAFE0u;
    static constexpr int kSlot_ReportAction = 12;
    static constexpr ::std::uintptr_t kRva_ANJLKPBJJPP = 0x170EB030u;
    static constexpr ::std::uintptr_t kRva_GetLineupDetailInfo = 0x170EB130u;
    static constexpr int kSlot_GetLineupDetailInfo = 5;
    static constexpr ::std::uintptr_t kRva_DOMAOPLDIEI = 0x170EB330u;
    static constexpr ::std::uintptr_t kRva_FEEHDOFCBLI = 0x170EB920u;
    static constexpr ::std::uintptr_t kRva_FIBBCHGLKNC = 0x170EBA10u;
    static constexpr ::std::uintptr_t kRva_PGLGFIIJLMK = 0x170EBAC0u;
    static constexpr ::std::uintptr_t kRva_LEMHDMFMEAF = 0x170EBDC0u;
    static constexpr ::std::uintptr_t kRva_JNLEJOMACDK = 0x170EB0A0u;
    static constexpr ::std::uintptr_t kRva_GOIAOCEEKOI = 0x170EC8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCDLCHGAHFE_TypeDefinitionIndex = 66546u;
#pragma pack(push, 1)
class FCDLCHGAHFE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass29_0 = ::FCDLCHGAHFE__u_u_c_u_DisplayClass29_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* PHMBKFLPGKJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerBriefDisplayData*>* OJOMJABLKHK; // 0x18
    ::GBNJAFIOLIP* MAIIMAOLDBM; // 0x20
    ::Il2CppList<::FPDCINMDJCE*>* PHMOPHKGEDJ; // 0x28
    ::System::UInt32 HKAHFHHICEN; // 0x30
    ::System::Boolean m_CanRefresh_k_u_BackingField; // 0x34
    ::System::Boolean CBFKKPNKNMP; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::GBNJAFIOLIP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170EA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::GBNJAFIOLIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::GBNJAFIOLIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0x170EA660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0x170EA6A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRefresh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CanRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanRefresh { static constexpr ::std::uintptr_t rva = 0x170EA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanRefresh"; using Fn = Fn_set_CanRefresh; };
    ::System::Void set_CanRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_SET_CANREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_SET_CANREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0x170EA6C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfLineups() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_RecommendType = ::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendType { static constexpr ::std::uintptr_t rva = 0x170EA710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RecommendType"; using Fn = Fn_get_RecommendType; };
    ::RPG::Client::LineupRecommendationType get_RecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GET_RECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GET_RECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LineupRecommendationType CallVirtual_get_RecommendType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LineupRecommendationType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_FriendRecommendType = ::JFNJKAPPNOF (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendRecommendType { static constexpr ::std::uintptr_t rva = 0x170EA760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FriendRecommendType"; using Fn = Fn_get_FriendRecommendType; };
    ::JFNJKAPPNOF get_FriendRecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GET_FRIENDRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JFNJKAPPNOF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GET_FRIENDRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFNJKAPPNOF CallVirtual_get_FriendRecommendType() {
        return ::unitysdk::invoke_virtual<::JFNJKAPPNOF>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::FCDLCHGAHFE* (*)(::System::UInt32, ::GBNJAFIOLIP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170EA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FCDLCHGAHFE* BPLPBPMEODA(::System::UInt32 a1, ::GBNJAFIOLIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCDLCHGAHFE* (*)(::System::UInt32, ::GBNJAFIOLIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x170EA9D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OLKAFHDFPPK = ::System::Void (*)(void*, ::BKALMLMEEPL*, const ::MethodInfo*);
    struct Hook_OLKAFHDFPPK { static constexpr ::std::uintptr_t rva = 0x170EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKAFHDFPPK"; using Fn = Fn_OLKAFHDFPPK; };
    ::System::Void OLKAFHDFPPK(::BKALMLMEEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_OLKAFHDFPPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKALMLMEEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_OLKAFHDFPPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x170EAE90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0x170EAFE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_ANJLKPBJJPP = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANJLKPBJJPP { static constexpr ::std::uintptr_t rva = 0x170EB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJLKPBJJPP"; using Fn = Fn_ANJLKPBJJPP; };
    ::System::UInt32 ANJLKPBJJPP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_ANJLKPBJJPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_ANJLKPBJJPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupDetailInfo = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupDetailInfo { static constexpr ::std::uintptr_t rva = 0x170EB130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLineupDetailInfo"; using Fn = Fn_GetLineupDetailInfo; };
    ::Il2CppObject* GetLineupDetailInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GETLINEUPDETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GETLINEUPDETAILINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetLineupDetailInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DOMAOPLDIEI = ::Il2CppObject* (*)(void*, ::OLLGFBLPHOH*, const ::MethodInfo*);
    struct Hook_DOMAOPLDIEI { static constexpr ::std::uintptr_t rva = 0x170EB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMAOPLDIEI"; using Fn = Fn_DOMAOPLDIEI; };
    ::Il2CppObject* DOMAOPLDIEI(::OLLGFBLPHOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_DOMAOPLDIEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLLGFBLPHOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_DOMAOPLDIEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEEHDOFCBLI = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FEEHDOFCBLI { static constexpr ::std::uintptr_t rva = 0x170EB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEEHDOFCBLI"; using Fn = Fn_FEEHDOFCBLI; };
    ::RPG::Client::PlayerBriefDisplayData* FEEHDOFCBLI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_FEEHDOFCBLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_FEEHDOFCBLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIBBCHGLKNC = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FIBBCHGLKNC { static constexpr ::std::uintptr_t rva = 0x170EBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIBBCHGLKNC"; using Fn = Fn_FIBBCHGLKNC; };
    ::Il2CppObject* FIBBCHGLKNC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_FIBBCHGLKNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_FIBBCHGLKNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGLGFIIJLMK = ::Il2CppObject* (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*);
    struct Hook_PGLGFIIJLMK { static constexpr ::std::uintptr_t rva = 0x170EBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLGFIIJLMK"; using Fn = Fn_PGLGFIIJLMK; };
    ::Il2CppObject* PGLGFIIJLMK(::RPG::Client::ExpeditionBattleMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_PGLGFIIJLMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_PGLGFIIJLMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEMHDMFMEAF = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LEMHDMFMEAF { static constexpr ::std::uintptr_t rva = 0x170EBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMHDMFMEAF"; using Fn = Fn_LEMHDMFMEAF; };
    ::System::Int32 LEMHDMFMEAF(::System::Int32 a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_LEMHDMFMEAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_LEMHDMFMEAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNLEJOMACDK = ::FPDCINMDJCE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNLEJOMACDK { static constexpr ::std::uintptr_t rva = 0x170EB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLEJOMACDK"; using Fn = Fn_JNLEJOMACDK; };
    ::FPDCINMDJCE* JNLEJOMACDK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_JNLEJOMACDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPDCINMDJCE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_JNLEJOMACDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOIAOCEEKOI = ::OFFMDBMMNFM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GOIAOCEEKOI { static constexpr ::std::uintptr_t rva = 0x170EC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIAOCEEKOI"; using Fn = Fn_GOIAOCEEKOI; };
    ::OFFMDBMMNFM* GOIAOCEEKOI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_GOIAOCEEKOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFFMDBMMNFM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_GOIAOCEEKOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCDLCHGAHFE) == 0x38, "FCDLCHGAHFE size mismatch");
static_assert(offsetof(FCDLCHGAHFE, PHMBKFLPGKJ) == 0x10, "FCDLCHGAHFE.PHMBKFLPGKJ offset mismatch");
static_assert(offsetof(FCDLCHGAHFE, OJOMJABLKHK) == 0x18, "FCDLCHGAHFE.OJOMJABLKHK offset mismatch");
static_assert(offsetof(FCDLCHGAHFE, MAIIMAOLDBM) == 0x20, "FCDLCHGAHFE.MAIIMAOLDBM offset mismatch");
static_assert(offsetof(FCDLCHGAHFE, PHMOPHKGEDJ) == 0x28, "FCDLCHGAHFE.PHMOPHKGEDJ offset mismatch");
static_assert(offsetof(FCDLCHGAHFE, HKAHFHHICEN) == 0x30, "FCDLCHGAHFE.HKAHFHHICEN offset mismatch");
static_assert(offsetof(FCDLCHGAHFE, m_CanRefresh_k_u_BackingField) == 0x34, "FCDLCHGAHFE.m_CanRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(FCDLCHGAHFE, CBFKKPNKNMP) == 0x35, "FCDLCHGAHFE.CBFKKPNKNMP offset mismatch");
UNITYSDK_DIAG_POP
