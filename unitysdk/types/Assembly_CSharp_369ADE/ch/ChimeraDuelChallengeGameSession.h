#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB8F10)
#define RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB8E90)
#define RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_INITFRIENDS_OFFSET UNITYSDK_OFFSET(0xDDB8F90)
#define RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_INITMASTERS_OFFSET UNITYSDK_OFFSET(0xDDB92A0)
#define RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_GET_FRIENDS_OFFSET UNITYSDK_OFFSET(0xDDB9510)
#define RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_GET_MASTERS_OFFSET UNITYSDK_OFFSET(0xDDB9520)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChallengeGameSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65925u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Masters_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Friends_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB8F10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB8E90u;
    static constexpr ::std::uintptr_t kRva_m_InitFriends = 0xDDB8F90u;
    static constexpr ::std::uintptr_t kRva_m_InitMasters = 0xDDB92A0u;
    static constexpr ::std::uintptr_t kRva_get_Friends = 0xDDB9510u;
    static constexpr ::std::uintptr_t kRva_get_Masters = 0xDDB9520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChallengeGameSession_TypeDefinitionIndex = 65925u;
#pragma pack(push, 1)
class ChimeraDuelChallengeGameSession : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* m_Masters_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* m_Friends_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelChallengeGameSession* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelChallengeGameSession* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChallengeGameSession* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_InitFriends = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFriends { static constexpr ::std::uintptr_t rva = 0xDDB8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFriends"; using Fn = Fn_m_InitFriends; };
    ::System::Void m_InitFriends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_INITFRIENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_INITFRIENDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMasters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMasters { static constexpr ::std::uintptr_t rva = 0xDDB92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMasters"; using Fn = Fn_m_InitMasters; };
    ::System::Void m_InitMasters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_INITMASTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_INITMASTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Friends = ::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Friends { static constexpr ::std::uintptr_t rva = 0xDDB9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Friends"; using Fn = Fn_get_Friends; };
    ::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* get_Friends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_GET_FRIENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_GET_FRIENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Masters = ::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Masters { static constexpr ::std::uintptr_t rva = 0xDDB9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Masters"; using Fn = Fn_get_Masters; };
    ::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* get_Masters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_GET_MASTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IChimeraDuelChallengeTeam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHALLENGEGAMESESSION_GET_MASTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChallengeGameSession) == 0x20, "ChimeraDuelChallengeGameSession size mismatch");
static_assert(offsetof(ChimeraDuelChallengeGameSession, m_Masters_k_u_BackingField) == 0x10, "ChimeraDuelChallengeGameSession.m_Masters_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelChallengeGameSession, m_Friends_k_u_BackingField) == 0x18, "ChimeraDuelChallengeGameSession.m_Friends_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
