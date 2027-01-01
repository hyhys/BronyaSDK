#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB5F80)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_GET_EFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDBB5E20)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_GET_VOTEEFFECTDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB5E60)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB5EA0)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_GETVOTEENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDBB6160)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_GETSELFSELECTEDEFFECTINDEX_OFFSET UNITYSDK_OFFSET(0xDBB62A0)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB6110)
#define RPG_CLIENT_CAKERACEGAMEVOTEDATA_INITEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDBB6810)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameVoteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65688u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VoteItemInfos = 0x10u;
    static constexpr ::std::size_t kField_m_EffectList = 0x18u;
    static constexpr ::std::size_t kField_m_VoteEffectDataList = 0x20u;
    static constexpr ::std::size_t kField_m_VoteStartTimeStamp = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB5F80u;
    static constexpr ::std::uintptr_t kRva_get_EffectList = 0xDBB5E20u;
    static constexpr ::std::uintptr_t kRva_get_VoteEffectDataList = 0xDBB5E60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB5EA0u;
    static constexpr ::std::uintptr_t kRva_GetVoteEndTimeStamp = 0xDBB6160u;
    static constexpr ::std::uintptr_t kRva_GetSelfSelectedEffectIndex = 0xDBB62A0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB6110u;
    static constexpr ::std::uintptr_t kRva_m_InitEffectList = 0xDBB6810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameVoteData_TypeDefinitionIndex = 65688u;
#pragma pack(push, 1)
class CakeRaceGameVoteData : public ::Il2CppObject {
public:
    ::Il2CppList<::LIELJCGKNJN*>* m_VoteItemInfos; // 0x10
    ::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* m_EffectList; // 0x18
    ::Il2CppList<::RPG::Client::CakeRaceGameVoteEffectData*>* m_VoteEffectDataList; // 0x20
    ::System::UInt64 m_VoteStartTimeStamp; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffectList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectList { static constexpr ::std::uintptr_t rva = 0xDBB5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectList"; using Fn = Fn_get_EffectList; };
    ::Il2CppObject* get_EffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_GET_EFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_GET_EFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VoteEffectDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoteEffectDataList { static constexpr ::std::uintptr_t rva = 0xDBB5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoteEffectDataList"; using Fn = Fn_get_VoteEffectDataList; };
    ::Il2CppObject* get_VoteEffectDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_GET_VOTEEFFECTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_GET_VOTEEFFECTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameVoteData* (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameVoteData* Create(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameVoteData* (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetVoteEndTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVoteEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDBB6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVoteEndTimeStamp"; using Fn = Fn_GetVoteEndTimeStamp; };
    ::System::UInt64 GetVoteEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_GETVOTEENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_GETVOTEENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelfSelectedEffectIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelfSelectedEffectIndex { static constexpr ::std::uintptr_t rva = 0xDBB62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelfSelectedEffectIndex"; using Fn = Fn_GetSelfSelectedEffectIndex; };
    ::System::UInt32 GetSelfSelectedEffectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_GETSELFSELECTEDEFFECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_GETSELFSELECTEDEFFECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEffectList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEffectList { static constexpr ::std::uintptr_t rva = 0xDBB6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEffectList"; using Fn = Fn_m_InitEffectList; };
    ::System::Void m_InitEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEDATA_INITEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEDATA_INITEFFECTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameVoteData) == 0x30, "CakeRaceGameVoteData size mismatch");
static_assert(offsetof(CakeRaceGameVoteData, m_VoteItemInfos) == 0x10, "CakeRaceGameVoteData.m_VoteItemInfos offset mismatch");
static_assert(offsetof(CakeRaceGameVoteData, m_EffectList) == 0x18, "CakeRaceGameVoteData.m_EffectList offset mismatch");
static_assert(offsetof(CakeRaceGameVoteData, m_VoteEffectDataList) == 0x20, "CakeRaceGameVoteData.m_VoteEffectDataList offset mismatch");
static_assert(offsetof(CakeRaceGameVoteData, m_VoteStartTimeStamp) == 0x28, "CakeRaceGameVoteData.m_VoteStartTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
