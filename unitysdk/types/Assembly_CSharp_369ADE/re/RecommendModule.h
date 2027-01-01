#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2802B0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTLIGHTCONERECOMMENDBIGDATA_OFFSET UNITYSDK_OFFSET(0xF27CB10)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETLIGHTCONEBIGDATA_OFFSET UNITYSDK_OFFSET(0xF27CD10)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATELIGHTCONERECOMMENDBIGDATA_OFFSET UNITYSDK_OFFSET(0xF27CDC0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27CFA0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETALLRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27D340)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_HANDLERECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27D6C0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_HANDLEALLRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27D8D0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REJECTALLPROMISESWHENRECONNECT_OFFSET UNITYSDK_OFFSET(0xF27DAE0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xF27DE90)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTRELICRECOMMENDBIGDATA_OFFSET UNITYSDK_OFFSET(0xF27DFB0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRELICBIGDATA_OFFSET UNITYSDK_OFFSET(0xF27E1B0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27E380)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27A9C0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETALLRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27C2B0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETSUITRECOMMENDAVATARDATA_OFFSET UNITYSDK_OFFSET(0xF27C140)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETNODATARECOMMENDLIST_OFFSET UNITYSDK_OFFSET(0xF27E840)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITALLRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27E520)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETSUITRECOMMENDCONFIGDATALIST_OFFSET UNITYSDK_OFFSET(0xF27EE50)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATERELICRECOMMENDBIGDATA_OFFSET UNITYSDK_OFFSET(0xF27F070)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_INITCONFIGRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27F410)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITAVATARRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27EA50)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITRELICAVATARRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27EC50)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATEALLRELICAVATARRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27F6C0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATEALLRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF27F9A0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_AFTERRECOMMENDDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xF27F940)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF27A940)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF27FC20)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xF27FC70)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF27FCE0)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF27FE70)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONCMDGETBIGDATARECOMMENDSCRSP_OFFSET UNITYSDK_OFFSET(0xF280080)
#define RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONCMDGETBIGDATAALLRECOMMENDSCRSP_OFFSET UNITYSDK_OFFSET(0xF280140)

namespace RPG::Client::Recommend {
namespace offsets {
struct RecommendModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77853u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequestRelicRecommendDataPromiseDict = 0x10u;
    static constexpr ::std::size_t kField_m_FetchAvatarRelicRecommendDataPromise = 0x18u;
    static constexpr ::std::size_t kField_m_LightConeRecommendBigDataDict = 0x20u;
    static constexpr ::std::size_t kField_m_FetchRelicAvatarRecommendDataPromise = 0x28u;
    static constexpr ::std::size_t kField_m_RecommendDataPromises = 0x30u;
    static constexpr ::std::size_t kField_m_RelicRecommendBigDataDict = 0x38u;
    static constexpr ::std::size_t kField_m_AllRecommendDataPromises = 0x40u;
    static constexpr ::std::size_t kField_m_RelicAvatarRecommendDataDict = 0x48u;
    static constexpr ::std::size_t kField_m_AvatarRelicRecommendDataDict = 0x50u;
    static constexpr ::std::size_t kField_m_RequestRelicRecommendBigDataPromiseDict = 0x58u;
    static constexpr ::std::size_t kField_m_AvatarRelicRecommendConfigDataDict = 0x60u;
    static constexpr ::std::size_t kField_m_FetchAllDataPromise = 0x68u;
    static constexpr ::std::size_t kField_m_RequestLightConeRecommendBigDataPromiseDict = 0x70u;
    static constexpr ::std::size_t kField_m_EXPIRED_TIME = 0x78u;
    static constexpr ::std::size_t kField_m_TimeStamp = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2802B0u;
    static constexpr ::std::uintptr_t kRva_RequestLightConeRecommendBigData = 0xF27CB10u;
    static constexpr ::std::uintptr_t kRva_GetLightConeBigData = 0xF27CD10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLightConeRecommendBigData = 0xF27CDC0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendData = 0xF27CFA0u;
    static constexpr ::std::uintptr_t kRva_GetAllRecommendData = 0xF27D340u;
    static constexpr ::std::uintptr_t kRva_m_HandleRecommendData = 0xF27D6C0u;
    static constexpr ::std::uintptr_t kRva_m_HandleAllRecommendData = 0xF27D8D0u;
    static constexpr ::std::uintptr_t kRva_m_RejectAllPromisesWhenReconnect = 0xF27DAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xF27DE90u;
    static constexpr ::std::uintptr_t kRva_RequestRelicRecommendBigData = 0xF27DFB0u;
    static constexpr ::std::uintptr_t kRva_GetRelicBigData = 0xF27E1B0u;
    static constexpr ::std::uintptr_t kRva_RequestRelicRecommendData = 0xF27E380u;
    static constexpr ::std::uintptr_t kRva_GetRelicRecommendData = 0xF27A9C0u;
    static constexpr ::std::uintptr_t kRva_GetAllRelicRecommendData = 0xF27C2B0u;
    static constexpr ::std::uintptr_t kRva_GetSuitRecommendAvatarData = 0xF27C140u;
    static constexpr ::std::uintptr_t kRva_GetNoDataRecommendList = 0xF27E840u;
    static constexpr ::std::uintptr_t kRva_TryInitAllRecommendData = 0xF27E520u;
    static constexpr ::std::uintptr_t kRva_GetSuitRecommendConfigDataList = 0xF27EE50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRelicRecommendBigData = 0xF27F070u;
    static constexpr ::std::uintptr_t kRva_m_InitConfigRecommendData = 0xF27F410u;
    static constexpr ::std::uintptr_t kRva_m_TryInitAvatarRelicRecommendData = 0xF27EA50u;
    static constexpr ::std::uintptr_t kRva_m_TryInitRelicAvatarRecommendData = 0xF27EC50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllRelicAvatarRecommendData = 0xF27F6C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllRelicRecommendData = 0xF27F9A0u;
    static constexpr ::std::uintptr_t kRva_m_AfterRecommendDataUpdate = 0xF27F940u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF27A940u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF27FC20u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xF27FC70u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF27FCE0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF27FE70u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetBigDataRecommendScRsp = 0xF280080u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetBigDataAllRecommendScRsp = 0xF280140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendModule_TypeDefinitionIndex = 77853u;
#pragma pack(push, 1)
class RecommendModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::Recommend::RecommendModule__u_u_c_u_DisplayClass27_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_RequestRelicRecommendDataPromiseDict; // 0x10
    ::RPG::Client::Promises::Promise* m_FetchAvatarRelicRecommendDataPromise; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::LightConeRecommendData*>* m_LightConeRecommendBigDataDict; // 0x20
    ::RPG::Client::Promises::Promise* m_FetchRelicAvatarRecommendDataPromise; // 0x28
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* m_RecommendDataPromises; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Recommend::RelicRecommendBigData*>* m_RelicRecommendBigDataDict; // 0x38
    ::Il2CppDictionary<::JMEOHDKGMHK, ::Il2CppObject*>* m_AllRecommendDataPromises; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicSuitRecommendData*>* m_RelicAvatarRecommendDataDict; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicRecommendData*>* m_AvatarRelicRecommendDataDict; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_RequestRelicRecommendBigDataPromiseDict; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicRecommendData*>* m_AvatarRelicRecommendConfigDataDict; // 0x60
    ::RPG::Client::Promises::Promise* m_FetchAllDataPromise; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_RequestLightConeRecommendBigDataPromiseDict; // 0x70
    ::System::UInt32 m_EXPIRED_TIME; // 0x78
    ::System::UInt32 m_TimeStamp; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestLightConeRecommendBigData = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestLightConeRecommendBigData { static constexpr ::std::uintptr_t rva = 0xF27CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLightConeRecommendBigData"; using Fn = Fn_RequestLightConeRecommendBigData; };
    ::Il2CppObject* RequestLightConeRecommendBigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTLIGHTCONERECOMMENDBIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTLIGHTCONERECOMMENDBIGDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightConeBigData = ::RPG::Client::LightConeRecommendData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLightConeBigData { static constexpr ::std::uintptr_t rva = 0xF27CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeBigData"; using Fn = Fn_GetLightConeBigData; };
    ::RPG::Client::LightConeRecommendData* GetLightConeBigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETLIGHTCONEBIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeRecommendData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETLIGHTCONEBIGDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateLightConeRecommendBigData = ::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_m_UpdateLightConeRecommendBigData { static constexpr ::std::uintptr_t rva = 0xF27CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLightConeRecommendBigData"; using Fn = Fn_m_UpdateLightConeRecommendBigData; };
    ::System::Void m_UpdateLightConeRecommendBigData(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATELIGHTCONERECOMMENDBIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATELIGHTCONERECOMMENDBIGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendData = ::Il2CppObject* (*)(void*, ::JMEOHDKGMHK, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendData { static constexpr ::std::uintptr_t rva = 0xF27CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendData"; using Fn = Fn_GetRecommendData; };
    ::Il2CppObject* GetRecommendData(::JMEOHDKGMHK a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JMEOHDKGMHK, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRECOMMENDDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllRecommendData = ::Il2CppObject* (*)(void*, ::JMEOHDKGMHK, const ::MethodInfo*);
    struct Hook_GetAllRecommendData { static constexpr ::std::uintptr_t rva = 0xF27D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRecommendData"; using Fn = Fn_GetAllRecommendData; };
    ::Il2CppObject* GetAllRecommendData(::JMEOHDKGMHK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETALLRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JMEOHDKGMHK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETALLRECOMMENDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleRecommendData = ::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_m_HandleRecommendData { static constexpr ::std::uintptr_t rva = 0xF27D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleRecommendData"; using Fn = Fn_m_HandleRecommendData; };
    ::System::Void m_HandleRecommendData(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_HANDLERECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_HANDLERECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleAllRecommendData = ::System::Void (*)(void*, ::EJEDKALMMNP*, const ::MethodInfo*);
    struct Hook_m_HandleAllRecommendData { static constexpr ::std::uintptr_t rva = 0xF27D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAllRecommendData"; using Fn = Fn_m_HandleAllRecommendData; };
    ::System::Void m_HandleAllRecommendData(::EJEDKALMMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_HANDLEALLRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJEDKALMMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_HANDLEALLRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RejectAllPromisesWhenReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RejectAllPromisesWhenReconnect { static constexpr ::std::uintptr_t rva = 0xF27DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RejectAllPromisesWhenReconnect"; using Fn = Fn_m_RejectAllPromisesWhenReconnect; };
    ::System::Void m_RejectAllPromisesWhenReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REJECTALLPROMISESWHENRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REJECTALLPROMISESWHENRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xF27DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRelicRecommendBigData = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestRelicRecommendBigData { static constexpr ::std::uintptr_t rva = 0xF27DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelicRecommendBigData"; using Fn = Fn_RequestRelicRecommendBigData; };
    ::Il2CppObject* RequestRelicRecommendBigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTRELICRECOMMENDBIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTRELICRECOMMENDBIGDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicBigData = ::RPG::Client::Recommend::RelicRecommendBigData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRelicBigData { static constexpr ::std::uintptr_t rva = 0xF27E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicBigData"; using Fn = Fn_GetRelicBigData; };
    ::RPG::Client::Recommend::RelicRecommendBigData* GetRelicBigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRELICBIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Recommend::RelicRecommendBigData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRELICBIGDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRelicRecommendData = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xF27E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelicRecommendData"; using Fn = Fn_RequestRelicRecommendData; };
    ::Il2CppObject* RequestRelicRecommendData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTRELICRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_REQUESTRELICRECOMMENDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicRecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xF27A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicRecommendData"; using Fn = Fn_GetRelicRecommendData; };
    ::RPG::Client::RelicRecommendData* GetRelicRecommendData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRELICRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETRELICRECOMMENDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllRelicRecommendData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicRecommendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xF27C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRelicRecommendData"; using Fn = Fn_GetAllRelicRecommendData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicRecommendData*>* GetAllRelicRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETALLRELICRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicRecommendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETALLRELICRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSuitRecommendAvatarData = ::RPG::Client::RelicSuitRecommendData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSuitRecommendAvatarData { static constexpr ::std::uintptr_t rva = 0xF27C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSuitRecommendAvatarData"; using Fn = Fn_GetSuitRecommendAvatarData; };
    ::RPG::Client::RelicSuitRecommendData* GetSuitRecommendAvatarData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETSUITRECOMMENDAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSuitRecommendData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETSUITRECOMMENDAVATARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNoDataRecommendList = ::Il2CppList<::RPG::Client::RelicRecommendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNoDataRecommendList { static constexpr ::std::uintptr_t rva = 0xF27E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoDataRecommendList"; using Fn = Fn_GetNoDataRecommendList; };
    ::Il2CppList<::RPG::Client::RelicRecommendData*>* GetNoDataRecommendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETNODATARECOMMENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicRecommendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETNODATARECOMMENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryInitAllRecommendData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_TryInitAllRecommendData { static constexpr ::std::uintptr_t rva = 0xF27E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInitAllRecommendData"; using Fn = Fn_TryInitAllRecommendData; };
    ::RPG::Client::Promises::Promise* TryInitAllRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITALLRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITALLRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSuitRecommendConfigDataList = ::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSuitRecommendConfigDataList { static constexpr ::std::uintptr_t rva = 0xF27EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSuitRecommendConfigDataList"; using Fn = Fn_GetSuitRecommendConfigDataList; };
    ::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* GetSuitRecommendConfigDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETSUITRECOMMENDCONFIGDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GETSUITRECOMMENDCONFIGDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRelicRecommendBigData = ::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_m_UpdateRelicRecommendBigData { static constexpr ::std::uintptr_t rva = 0xF27F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRelicRecommendBigData"; using Fn = Fn_m_UpdateRelicRecommendBigData; };
    ::System::Void m_UpdateRelicRecommendBigData(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATERELICRECOMMENDBIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATERELICRECOMMENDBIGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitConfigRecommendData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConfigRecommendData { static constexpr ::std::uintptr_t rva = 0xF27F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConfigRecommendData"; using Fn = Fn_m_InitConfigRecommendData; };
    ::System::Void m_InitConfigRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_INITCONFIGRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_INITCONFIGRECOMMENDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitAvatarRelicRecommendData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitAvatarRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xF27EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitAvatarRelicRecommendData"; using Fn = Fn_m_TryInitAvatarRelicRecommendData; };
    ::RPG::Client::Promises::IPromise* m_TryInitAvatarRelicRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITAVATARRELICRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITAVATARRELICRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitRelicAvatarRecommendData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitRelicAvatarRecommendData { static constexpr ::std::uintptr_t rva = 0xF27EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitRelicAvatarRecommendData"; using Fn = Fn_m_TryInitRelicAvatarRecommendData; };
    ::RPG::Client::Promises::IPromise* m_TryInitRelicAvatarRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITRELICAVATARRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_TRYINITRELICAVATARRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAllRelicAvatarRecommendData = ::System::Void (*)(void*, ::OJLACOONJNG*, const ::MethodInfo*);
    struct Hook_m_UpdateAllRelicAvatarRecommendData { static constexpr ::std::uintptr_t rva = 0xF27F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllRelicAvatarRecommendData"; using Fn = Fn_m_UpdateAllRelicAvatarRecommendData; };
    ::System::Void m_UpdateAllRelicAvatarRecommendData(::OJLACOONJNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATEALLRELICAVATARRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJLACOONJNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATEALLRELICAVATARRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAllRelicRecommendData = ::System::Void (*)(void*, ::OCGAELCDMOE*, const ::MethodInfo*);
    struct Hook_m_UpdateAllRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xF27F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllRelicRecommendData"; using Fn = Fn_m_UpdateAllRelicRecommendData; };
    ::System::Void m_UpdateAllRelicRecommendData(::OCGAELCDMOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATEALLRELICRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCGAELCDMOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_UPDATEALLRELICRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AfterRecommendDataUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AfterRecommendDataUpdate { static constexpr ::std::uintptr_t rva = 0xF27F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterRecommendDataUpdate"; using Fn = Fn_m_AfterRecommendDataUpdate; };
    ::System::Void m_AfterRecommendDataUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_AFTERRECOMMENDDATAUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_AFTERRECOMMENDDATAUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::Recommend::RecommendModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF27A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::Recommend::RecommendModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Recommend::RecommendModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF27FC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xF27FC70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF27FCE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF27FE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnCmdGetBigDataRecommendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetBigDataRecommendScRsp { static constexpr ::std::uintptr_t rva = 0xF280080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetBigDataRecommendScRsp"; using Fn = Fn_m_OnCmdGetBigDataRecommendScRsp; };
    ::System::Void m_OnCmdGetBigDataRecommendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONCMDGETBIGDATARECOMMENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONCMDGETBIGDATARECOMMENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetBigDataAllRecommendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetBigDataAllRecommendScRsp { static constexpr ::std::uintptr_t rva = 0xF280140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetBigDataAllRecommendScRsp"; using Fn = Fn_m_OnCmdGetBigDataAllRecommendScRsp; };
    ::System::Void m_OnCmdGetBigDataAllRecommendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONCMDGETBIGDATAALLRECOMMENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RECOMMENDMODULE_ONCMDGETBIGDATAALLRECOMMENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendModule) == 0x80, "RecommendModule size mismatch");
static_assert(offsetof(RecommendModule, m_RequestRelicRecommendDataPromiseDict) == 0x10, "RecommendModule.m_RequestRelicRecommendDataPromiseDict offset mismatch");
static_assert(offsetof(RecommendModule, m_FetchAvatarRelicRecommendDataPromise) == 0x18, "RecommendModule.m_FetchAvatarRelicRecommendDataPromise offset mismatch");
static_assert(offsetof(RecommendModule, m_LightConeRecommendBigDataDict) == 0x20, "RecommendModule.m_LightConeRecommendBigDataDict offset mismatch");
static_assert(offsetof(RecommendModule, m_FetchRelicAvatarRecommendDataPromise) == 0x28, "RecommendModule.m_FetchRelicAvatarRecommendDataPromise offset mismatch");
static_assert(offsetof(RecommendModule, m_RecommendDataPromises) == 0x30, "RecommendModule.m_RecommendDataPromises offset mismatch");
static_assert(offsetof(RecommendModule, m_RelicRecommendBigDataDict) == 0x38, "RecommendModule.m_RelicRecommendBigDataDict offset mismatch");
static_assert(offsetof(RecommendModule, m_AllRecommendDataPromises) == 0x40, "RecommendModule.m_AllRecommendDataPromises offset mismatch");
static_assert(offsetof(RecommendModule, m_RelicAvatarRecommendDataDict) == 0x48, "RecommendModule.m_RelicAvatarRecommendDataDict offset mismatch");
static_assert(offsetof(RecommendModule, m_AvatarRelicRecommendDataDict) == 0x50, "RecommendModule.m_AvatarRelicRecommendDataDict offset mismatch");
static_assert(offsetof(RecommendModule, m_RequestRelicRecommendBigDataPromiseDict) == 0x58, "RecommendModule.m_RequestRelicRecommendBigDataPromiseDict offset mismatch");
static_assert(offsetof(RecommendModule, m_AvatarRelicRecommendConfigDataDict) == 0x60, "RecommendModule.m_AvatarRelicRecommendConfigDataDict offset mismatch");
static_assert(offsetof(RecommendModule, m_FetchAllDataPromise) == 0x68, "RecommendModule.m_FetchAllDataPromise offset mismatch");
static_assert(offsetof(RecommendModule, m_RequestLightConeRecommendBigDataPromiseDict) == 0x70, "RecommendModule.m_RequestLightConeRecommendBigDataPromiseDict offset mismatch");
static_assert(offsetof(RecommendModule, m_EXPIRED_TIME) == 0x78, "RecommendModule.m_EXPIRED_TIME offset mismatch");
static_assert(offsetof(RecommendModule, m_TimeStamp) == 0x7C, "RecommendModule.m_TimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Recommend
