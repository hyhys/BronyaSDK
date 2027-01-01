#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA66C0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CREATE_OFFSET UNITYSDK_OFFSET(0xDEA66D0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GETPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA67E0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_TRYGETPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA68F0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CHECKVIDEOEXIST_OFFSET UNITYSDK_OFFSET(0xDEA6A30)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYFULLSTATE_OFFSET UNITYSDK_OFFSET(0xDEA6A90)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_OFFSET UNITYSDK_OFFSET(0xDEA77A0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_OFFSET_2 UNITYSDK_OFFSET(0xDEA7810)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xDEA80E0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_POOLID_OFFSET UNITYSDK_OFFSET(0xDEA80F0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_CONTENTGROUPID_OFFSET UNITYSDK_OFFSET(0xDEA8100)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_CONTENTGROUPID_OFFSET UNITYSDK_OFFSET(0xDEA8110)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_COSTPLANID_OFFSET UNITYSDK_OFFSET(0xDEA8120)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_COSTPLANID_OFFSET UNITYSDK_OFFSET(0xDEA8130)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xDEA8140)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xDEA8150)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xDEA8160)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xDEA8170)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_FINISHEDDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0xDEA8180)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_FINISHEDDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0xDEA8190)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_TAKENCOUNT_OFFSET UNITYSDK_OFFSET(0xDEA81A0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xDEA8340)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xDEA8350)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_UIPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDEA8360)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_UIPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDEA8370)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xDEA8380)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xDEA8390)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDEA83A0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_G_TRYENQUEUE_7_0_OFFSET UNITYSDK_OFFSET(0xDEA7F70)

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78215u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIPrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BeginTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_VideoID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PoolId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_EndTime_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CostPlanId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ContentGroupId_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_FinishedDrawCount_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA66C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEA66D0u;
    static constexpr ::std::uintptr_t kRva_GetPrize = 0xDEA67E0u;
    static constexpr ::std::uintptr_t kRva_TryGetPrize = 0xDEA68F0u;
    static constexpr ::std::uintptr_t kRva_CheckVideoExist = 0xDEA6A30u;
    static constexpr ::std::uintptr_t kRva_ApplyFullState = 0xDEA6A90u;
    static constexpr ::std::uintptr_t kRva_ApplyDrawResult = 0xDEA77A0u;
    static constexpr ::std::uintptr_t kRva_ApplyDrawResult_2 = 0xDEA7810u;
    static constexpr ::std::uintptr_t kRva_get_PoolId = 0xDEA80E0u;
    static constexpr ::std::uintptr_t kRva_set_PoolId = 0xDEA80F0u;
    static constexpr ::std::uintptr_t kRva_get_ContentGroupId = 0xDEA8100u;
    static constexpr ::std::uintptr_t kRva_set_ContentGroupId = 0xDEA8110u;
    static constexpr ::std::uintptr_t kRva_get_CostPlanId = 0xDEA8120u;
    static constexpr ::std::uintptr_t kRva_set_CostPlanId = 0xDEA8130u;
    static constexpr ::std::uintptr_t kRva_get_BeginTime = 0xDEA8140u;
    static constexpr ::std::uintptr_t kRva_set_BeginTime = 0xDEA8150u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xDEA8160u;
    static constexpr ::std::uintptr_t kRva_set_EndTime = 0xDEA8170u;
    static constexpr ::std::uintptr_t kRva_get_FinishedDrawCount = 0xDEA8180u;
    static constexpr ::std::uintptr_t kRva_set_FinishedDrawCount = 0xDEA8190u;
    static constexpr ::std::uintptr_t kRva_get_TakenCount = 0xDEA81A0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xDEA8340u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xDEA8350u;
    static constexpr ::std::uintptr_t kRva_get_UIPrefabPath = 0xDEA8360u;
    static constexpr ::std::uintptr_t kRva_set_UIPrefabPath = 0xDEA8370u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xDEA8380u;
    static constexpr ::std::uintptr_t kRva_set_VideoID = 0xDEA8390u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDEA83A0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyDrawResult_g_u_TryEnqueue_7_0 = 0xDEA7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePool_TypeDefinitionIndex = 78215u;
#pragma pack(push, 1)
class DepletablePool : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::DepletablePool::DepletablePool__u_u_c_u_DisplayClass7_0;
    ::System::String* m_UIPrefabPath_k_u_BackingField; // 0x10
    ::RPG::Client::DepletablePool::DepletablePoolContent* m_Content_k_u_BackingField; // 0x18
    ::System::Int64 m_BeginTime_k_u_BackingField; // 0x20
    ::System::UInt32 m_VideoID_k_u_BackingField; // 0x28
    ::System::UInt32 m_PoolId_k_u_BackingField; // 0x2C
    ::System::Int64 m_EndTime_k_u_BackingField; // 0x30
    ::System::UInt32 m_CostPlanId_k_u_BackingField; // 0x38
    ::System::UInt32 m_ContentGroupId_k_u_BackingField; // 0x3C
    ::System::UInt32 m_FinishedDrawCount_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DepletablePool::DepletablePool* (*)(::JGLCNFPHNEA*, ::RPG::Client::DepletablePool::DepletablePoolContent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEA66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DepletablePool::DepletablePool* Create(::JGLCNFPHNEA* a1, ::RPG::Client::DepletablePool::DepletablePoolContent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePool* (*)(::JGLCNFPHNEA*, ::RPG::Client::DepletablePool::DepletablePoolContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPrize = ::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrize { static constexpr ::std::uintptr_t rva = 0xDEA67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrize"; using Fn = Fn_GetPrize; };
    ::RPG::Client::DepletablePool::DepletablePoolPrize* GetPrize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GETPRIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GETPRIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPrize = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize**, const ::MethodInfo*);
    struct Hook_TryGetPrize { static constexpr ::std::uintptr_t rva = 0xDEA68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPrize"; using Fn = Fn_TryGetPrize; };
    ::System::Boolean TryGetPrize(::System::UInt32 a1, ::RPG::Client::DepletablePool::DepletablePoolPrize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_TRYGETPRIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_TRYGETPRIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckVideoExist = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckVideoExist { static constexpr ::std::uintptr_t rva = 0xDEA6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVideoExist"; using Fn = Fn_CheckVideoExist; };
    ::System::Boolean CheckVideoExist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CHECKVIDEOEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_CHECKVIDEOEXIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyFullState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyFullState { static constexpr ::std::uintptr_t rva = 0xDEA6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyFullState"; using Fn = Fn_ApplyFullState; };
    ::System::Void ApplyFullState(::Il2CppObject* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYFULLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYFULLSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyDrawResult = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyDrawResult { static constexpr ::std::uintptr_t rva = 0xDEA77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDrawResult"; using Fn = Fn_ApplyDrawResult; };
    ::System::Boolean ApplyDrawResult(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyDrawResult_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyDrawResult_2 { static constexpr ::std::uintptr_t rva = 0xDEA7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDrawResult"; using Fn = Fn_ApplyDrawResult_2; };
    ::System::Boolean ApplyDrawResult_2(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_PoolId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolId { static constexpr ::std::uintptr_t rva = 0xDEA80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolId"; using Fn = Fn_get_PoolId; };
    ::System::UInt32 get_PoolId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoolId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PoolId { static constexpr ::std::uintptr_t rva = 0xDEA80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoolId"; using Fn = Fn_set_PoolId; };
    ::System::Void set_PoolId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_POOLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_POOLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentGroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentGroupId { static constexpr ::std::uintptr_t rva = 0xDEA8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentGroupId"; using Fn = Fn_get_ContentGroupId; };
    ::System::UInt32 get_ContentGroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_CONTENTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_CONTENTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentGroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentGroupId { static constexpr ::std::uintptr_t rva = 0xDEA8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentGroupId"; using Fn = Fn_set_ContentGroupId; };
    ::System::Void set_ContentGroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_CONTENTGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_CONTENTGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostPlanId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostPlanId { static constexpr ::std::uintptr_t rva = 0xDEA8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostPlanId"; using Fn = Fn_get_CostPlanId; };
    ::System::UInt32 get_CostPlanId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_COSTPLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_COSTPLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostPlanId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CostPlanId { static constexpr ::std::uintptr_t rva = 0xDEA8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostPlanId"; using Fn = Fn_set_CostPlanId; };
    ::System::Void set_CostPlanId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_COSTPLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_COSTPLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTime { static constexpr ::std::uintptr_t rva = 0xDEA8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTime"; using Fn = Fn_get_BeginTime; };
    ::System::Int64 get_BeginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_BEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_BEGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BeginTime { static constexpr ::std::uintptr_t rva = 0xDEA8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTime"; using Fn = Fn_set_BeginTime; };
    ::System::Void set_BeginTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_BEGINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_BEGINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xDEA8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Int64 get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTime { static constexpr ::std::uintptr_t rva = 0xDEA8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTime"; using Fn = Fn_set_EndTime; };
    ::System::Void set_EndTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_ENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_ENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedDrawCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedDrawCount { static constexpr ::std::uintptr_t rva = 0xDEA8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedDrawCount"; using Fn = Fn_get_FinishedDrawCount; };
    ::System::UInt32 get_FinishedDrawCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_FINISHEDDRAWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_FINISHEDDRAWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedDrawCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedDrawCount { static constexpr ::std::uintptr_t rva = 0xDEA8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedDrawCount"; using Fn = Fn_set_FinishedDrawCount; };
    ::System::Void set_FinishedDrawCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_FINISHEDDRAWCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_FINISHEDDRAWCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TakenCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakenCount { static constexpr ::std::uintptr_t rva = 0xDEA81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakenCount"; using Fn = Fn_get_TakenCount; };
    ::System::Int32 get_TakenCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_TAKENCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_TAKENCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::DepletablePool::DepletablePoolContent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xDEA8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::DepletablePool::DepletablePoolContent* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolContent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolContent*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xDEA8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::DepletablePool::DepletablePoolContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPrefabPath { static constexpr ::std::uintptr_t rva = 0xDEA8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIPrefabPath"; using Fn = Fn_get_UIPrefabPath; };
    ::System::String* get_UIPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_UIPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_UIPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIPrefabPath { static constexpr ::std::uintptr_t rva = 0xDEA8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIPrefabPath"; using Fn = Fn_set_UIPrefabPath; };
    ::System::Void set_UIPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_UIPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_UIPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xDEA8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VideoID { static constexpr ::std::uintptr_t rva = 0xDEA8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoID"; using Fn = Fn_set_VideoID; };
    ::System::Void set_VideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_VIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_SET_VIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDEA83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyDrawResult_g_u_TryEnqueue_7_0 = ::System::Void (*)(::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool__u_u_c_u_DisplayClass7_0*, const ::MethodInfo*);
    struct Hook_m_ApplyDrawResult_g_u_TryEnqueue_7_0 { static constexpr ::std::uintptr_t rva = 0xDEA7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyDrawResult>g__TryEnqueue|7_0"; using Fn = Fn_m_ApplyDrawResult_g_u_TryEnqueue_7_0; };
    static ::System::Void m_ApplyDrawResult_g_u_TryEnqueue_7_0(::System::UInt32 a1, ::RPG::Client::DepletablePool::DepletablePool__u_u_c_u_DisplayClass7_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_G_TRYENQUEUE_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool__u_u_c_u_DisplayClass7_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOL_APPLYDRAWRESULT_G_TRYENQUEUE_7_0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePool) == 0x48, "DepletablePool size mismatch");
static_assert(offsetof(DepletablePool, m_UIPrefabPath_k_u_BackingField) == 0x10, "DepletablePool.m_UIPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_Content_k_u_BackingField) == 0x18, "DepletablePool.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_BeginTime_k_u_BackingField) == 0x20, "DepletablePool.m_BeginTime_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_VideoID_k_u_BackingField) == 0x28, "DepletablePool.m_VideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_PoolId_k_u_BackingField) == 0x2C, "DepletablePool.m_PoolId_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_EndTime_k_u_BackingField) == 0x30, "DepletablePool.m_EndTime_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_CostPlanId_k_u_BackingField) == 0x38, "DepletablePool.m_CostPlanId_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_ContentGroupId_k_u_BackingField) == 0x3C, "DepletablePool.m_ContentGroupId_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePool, m_FinishedDrawCount_k_u_BackingField) == 0x40, "DepletablePool.m_FinishedDrawCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
