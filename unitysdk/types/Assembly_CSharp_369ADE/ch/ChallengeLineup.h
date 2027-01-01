#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGELINEUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDC25CC0)
#define RPG_CLIENT_CHALLENGELINEUP_UPDATEBYCHALLENGERECOMMENDLINEUPINFO_OFFSET UNITYSDK_OFFSET(0xDC25F20)
#define RPG_CLIENT_CHALLENGELINEUP_GETBUFFID_OFFSET UNITYSDK_OFFSET(0xDC26950)
#define RPG_CLIENT_CHALLENGELINEUP_GETFIRSTHALFBUFFID_OFFSET UNITYSDK_OFFSET(0xDC269D0)
#define RPG_CLIENT_CHALLENGELINEUP_GETSECONDHALFBUFFID_OFFSET UNITYSDK_OFFSET(0xDC26A20)
#define RPG_CLIENT_CHALLENGELINEUP_GETLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC26A70)
#define RPG_CLIENT_CHALLENGELINEUP_GETFIRSTHALFLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC26B20)
#define RPG_CLIENT_CHALLENGELINEUP_GETSECONDHALFLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDC26BA0)

namespace RPG::Client {
namespace offsets {
struct ChallengeLineup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65748u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_m_BuffIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC25CC0u;
    static constexpr ::std::uintptr_t kRva_UpdateByChallengeRecommendLineupInfo = 0xDC25F20u;
    static constexpr ::std::uintptr_t kRva_GetBuffID = 0xDC26950u;
    static constexpr ::std::uintptr_t kRva_GetFirstHalfBuffID = 0xDC269D0u;
    static constexpr ::std::uintptr_t kRva_GetSecondHalfBuffID = 0xDC26A20u;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarIDs = 0xDC26A70u;
    static constexpr ::std::uintptr_t kRva_GetFirstHalfLineupAvatarIDs = 0xDC26B20u;
    static constexpr ::std::uintptr_t kRva_GetSecondHalfLineupAvatarIDs = 0xDC26BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeLineup_TypeDefinitionIndex = 65748u;
#pragma pack(push, 1)
class ChallengeLineup : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppList<::System::UInt32>*>* m_AvatarIDs; // 0x10
    ::Il2CppList<::System::UInt32>* m_BuffIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC25CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateByChallengeRecommendLineupInfo = ::System::Void (*)(void*, ::DAMNNJKJOMM*, const ::MethodInfo*);
    struct Hook_UpdateByChallengeRecommendLineupInfo { static constexpr ::std::uintptr_t rva = 0xDC25F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByChallengeRecommendLineupInfo"; using Fn = Fn_UpdateByChallengeRecommendLineupInfo; };
    ::System::Void UpdateByChallengeRecommendLineupInfo(::DAMNNJKJOMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_UPDATEBYCHALLENGERECOMMENDLINEUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAMNNJKJOMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_UPDATEBYCHALLENGERECOMMENDLINEUPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBuffID { static constexpr ::std::uintptr_t rva = 0xDC26950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffID"; using Fn = Fn_GetBuffID; };
    ::System::UInt32 GetBuffID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_GETBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_GETBUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstHalfBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstHalfBuffID { static constexpr ::std::uintptr_t rva = 0xDC269D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstHalfBuffID"; using Fn = Fn_GetFirstHalfBuffID; };
    ::System::UInt32 GetFirstHalfBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_GETFIRSTHALFBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_GETFIRSTHALFBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecondHalfBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondHalfBuffID { static constexpr ::std::uintptr_t rva = 0xDC26A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondHalfBuffID"; using Fn = Fn_GetSecondHalfBuffID; };
    ::System::UInt32 GetSecondHalfBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_GETSECONDHALFBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_GETSECONDHALFBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC26A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarIDs"; using Fn = Fn_GetLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_GETLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_GETLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstHalfLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstHalfLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC26B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstHalfLineupAvatarIDs"; using Fn = Fn_GetFirstHalfLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetFirstHalfLineupAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_GETFIRSTHALFLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_GETFIRSTHALFLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecondHalfLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondHalfLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDC26BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondHalfLineupAvatarIDs"; using Fn = Fn_GetSecondHalfLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetSecondHalfLineupAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUP_GETSECONDHALFLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUP_GETSECONDHALFLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeLineup) == 0x20, "ChallengeLineup size mismatch");
static_assert(offsetof(ChallengeLineup, m_AvatarIDs) == 0x10, "ChallengeLineup.m_AvatarIDs offset mismatch");
static_assert(offsetof(ChallengeLineup, m_BuffIDs) == 0x18, "ChallengeLineup.m_BuffIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
