#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB6C90)
#define RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_VOTEPLAYERIDLIST_OFFSET UNITYSDK_OFFSET(0xDBB6BB0)
#define RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDBB6C00)
#define RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_PARTICIPANTDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB6C50)
#define RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB6B30)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameVoteEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticipantDataList = 0x10u;
    static constexpr ::std::size_t kField_m_VoteData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB6C90u;
    static constexpr ::std::uintptr_t kRva_get_VotePlayerIdList = 0xDBB6BB0u;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xDBB6C00u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantDataList = 0xDBB6C50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB6B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameVoteEffectData_TypeDefinitionIndex = 65689u;
#pragma pack(push, 1)
class CakeRaceGameVoteEffectData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::CakeRaceParticipantData*>* m_ParticipantDataList; // 0x10
    ::LIELJCGKNJN* m_VoteData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LIELJCGKNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LIELJCGKNJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIELJCGKNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VotePlayerIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VotePlayerIdList { static constexpr ::std::uintptr_t rva = 0xDBB6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VotePlayerIdList"; using Fn = Fn_get_VotePlayerIdList; };
    ::Il2CppObject* get_VotePlayerIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_VOTEPLAYERIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_VOTEPLAYERIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xDBB6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticipantDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantDataList { static constexpr ::std::uintptr_t rva = 0xDBB6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantDataList"; using Fn = Fn_get_ParticipantDataList; };
    ::Il2CppObject* get_ParticipantDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_PARTICIPANTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_GET_PARTICIPANTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameVoteEffectData* (*)(::LIELJCGKNJN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameVoteEffectData* Create(::LIELJCGKNJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameVoteEffectData* (*)(::LIELJCGKNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEVOTEEFFECTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameVoteEffectData) == 0x20, "CakeRaceGameVoteEffectData size mismatch");
static_assert(offsetof(CakeRaceGameVoteEffectData, m_ParticipantDataList) == 0x10, "CakeRaceGameVoteEffectData.m_ParticipantDataList offset mismatch");
static_assert(offsetof(CakeRaceGameVoteEffectData, m_VoteData) == 0x18, "CakeRaceGameVoteEffectData.m_VoteData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
