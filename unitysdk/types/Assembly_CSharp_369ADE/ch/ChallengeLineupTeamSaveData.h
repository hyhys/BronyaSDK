#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC27EE0)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_TRYGETSAVEDATA_OFFSET UNITYSDK_OFFSET(0xDC27650)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_SAVELINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDC27970)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GETCHALLENGELINEUPAVATARSAVEDATALIST_OFFSET UNITYSDK_OFFSET(0xDC27C60)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDC278D0)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDC27EF0)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFFLIST_OFFSET UNITYSDK_OFFSET(0xDC285F0)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_SET_BUFFLIST_OFFSET UNITYSDK_OFFSET(0xDC28600)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_AVATARLIST1_OFFSET UNITYSDK_OFFSET(0xDC28610)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_AVATARLIST2_OFFSET UNITYSDK_OFFSET(0xDC28690)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFF1_OFFSET UNITYSDK_OFFSET(0xDC28710)
#define RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFF2_OFFSET UNITYSDK_OFFSET(0xDC28780)

namespace RPG::Client {
namespace offsets {
struct ChallengeLineupTeamSaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65713u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_BuffList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ChallengeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC27EE0u;
    static constexpr ::std::uintptr_t kRva_TryGetSaveData = 0xDC27650u;
    static constexpr ::std::uintptr_t kRva_SaveLineupData = 0xDC27970u;
    static constexpr ::std::uintptr_t kRva_m_GetChallengeLineupAvatarSaveDataList = 0xDC27C60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC278D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDC27EF0u;
    static constexpr ::std::uintptr_t kRva_get_BuffList = 0xDC285F0u;
    static constexpr ::std::uintptr_t kRva_set_BuffList = 0xDC28600u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList1 = 0xDC28610u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList2 = 0xDC28690u;
    static constexpr ::std::uintptr_t kRva_get_Buff1 = 0xDC28710u;
    static constexpr ::std::uintptr_t kRva_get_Buff2 = 0xDC28780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeLineupTeamSaveData_TypeDefinitionIndex = 65713u;
#pragma pack(push, 1)
class ChallengeLineupTeamSaveData : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* m_AvatarList; // 0x10
    ::Il2CppList<::System::UInt32>* m_BuffList_k_u_BackingField; // 0x18
    ::System::UInt32 ChallengeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC27EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSaveData = ::RPG::Client::ChallengeLineupTeamSaveData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSaveData { static constexpr ::std::uintptr_t rva = 0xDC27650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSaveData"; using Fn = Fn_TryGetSaveData; };
    static ::RPG::Client::ChallengeLineupTeamSaveData* TryGetSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_TRYGETSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeLineupTeamSaveData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_TRYGETSAVEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveLineupData = ::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveLineupData { static constexpr ::std::uintptr_t rva = 0xDC27970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupData"; using Fn = Fn_SaveLineupData; };
    static ::System::Void SaveLineupData(::System::UInt32 a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_SAVELINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_SAVELINEUPDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetChallengeLineupAvatarSaveDataList = ::Il2CppList<::IDKCGDNCCGC*>* (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_GetChallengeLineupAvatarSaveDataList { static constexpr ::std::uintptr_t rva = 0xDC27C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChallengeLineupAvatarSaveDataList"; using Fn = Fn_m_GetChallengeLineupAvatarSaveDataList; };
    static ::Il2CppList<::IDKCGDNCCGC*>* m_GetChallengeLineupAvatarSaveDataList(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GETCHALLENGELINEUPAVATARSAVEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IDKCGDNCCGC*>* (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GETCHALLENGELINEUPAVATARSAVEDATALIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeLineupTeamSaveData* (*)(::System::UInt32, ::Il2CppList<::Il2CppList<::IDKCGDNCCGC*>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeLineupTeamSaveData* Create(::System::UInt32 a1, ::Il2CppList<::Il2CppList<::IDKCGDNCCGC*>*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeLineupTeamSaveData* (*)(::System::UInt32, ::Il2CppList<::Il2CppList<::IDKCGDNCCGC*>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::IDKCGDNCCGC*>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDC27EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::Il2CppList<::Il2CppList<::IDKCGDNCCGC*>*>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::IDKCGDNCCGC*>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BuffList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffList { static constexpr ::std::uintptr_t rva = 0xDC285F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffList"; using Fn = Fn_get_BuffList; };
    ::Il2CppList<::System::UInt32>* get_BuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BuffList { static constexpr ::std::uintptr_t rva = 0xDC28600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffList"; using Fn = Fn_set_BuffList; };
    ::System::Void set_BuffList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_SET_BUFFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_SET_BUFFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarList1 = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList1 { static constexpr ::std::uintptr_t rva = 0xDC28610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList1"; using Fn = Fn_get_AvatarList1; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_AvatarList1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_AVATARLIST1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_AVATARLIST1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarList2 = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList2 { static constexpr ::std::uintptr_t rva = 0xDC28690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList2"; using Fn = Fn_get_AvatarList2; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_AvatarList2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_AVATARLIST2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_AVATARLIST2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buff1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff1 { static constexpr ::std::uintptr_t rva = 0xDC28710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff1"; using Fn = Fn_get_Buff1; };
    ::System::UInt32 get_Buff1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFF1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFF1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buff2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff2 { static constexpr ::std::uintptr_t rva = 0xDC28780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff2"; using Fn = Fn_get_Buff2; };
    ::System::UInt32 get_Buff2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFF2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPTEAMSAVEDATA_GET_BUFF2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeLineupTeamSaveData) == 0x28, "ChallengeLineupTeamSaveData size mismatch");
static_assert(offsetof(ChallengeLineupTeamSaveData, m_AvatarList) == 0x10, "ChallengeLineupTeamSaveData.m_AvatarList offset mismatch");
static_assert(offsetof(ChallengeLineupTeamSaveData, m_BuffList_k_u_BackingField) == 0x18, "ChallengeLineupTeamSaveData.m_BuffList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeLineupTeamSaveData, ChallengeID) == 0x20, "ChallengeLineupTeamSaveData.ChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
