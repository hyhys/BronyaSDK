#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB4D90)
#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_PARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBB4CD0)
#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_SET_PARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBB4CE0)
#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET UNITYSDK_OFFSET(0xDBB4CF0)
#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_GUESSCOIN_OFFSET UNITYSDK_OFFSET(0xDBB4D40)
#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB3B60)
#define RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB4DA0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameGuessParticipantData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuessPlayerData = 0x10u;
    static constexpr ::std::size_t kField_m_ParticipantData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB4D90u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantData = 0xDBB4CD0u;
    static constexpr ::std::uintptr_t kRva_set_ParticipantData = 0xDBB4CE0u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantID = 0xDBB4CF0u;
    static constexpr ::std::uintptr_t kRva_get_GuessCoin = 0xDBB4D40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB3B60u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB4DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameGuessParticipantData_TypeDefinitionIndex = 65663u;
#pragma pack(push, 1)
class CakeRaceGameGuessParticipantData : public ::Il2CppObject {
public:
    ::FHHGBMIEBOE* m_GuessPlayerData; // 0x10
    ::RPG::Client::CakeRaceParticipantData* m_ParticipantData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FHHGBMIEBOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FHHGBMIEBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHHGBMIEBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParticipantData = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantData { static constexpr ::std::uintptr_t rva = 0xDBB4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantData"; using Fn = Fn_get_ParticipantData; };
    ::RPG::Client::CakeRaceParticipantData* get_ParticipantData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_PARTICIPANTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_PARTICIPANTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticipantData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_set_ParticipantData { static constexpr ::std::uintptr_t rva = 0xDBB4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticipantData"; using Fn = Fn_set_ParticipantData; };
    ::System::Void set_ParticipantData(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_SET_PARTICIPANTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_SET_PARTICIPANTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParticipantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantID { static constexpr ::std::uintptr_t rva = 0xDBB4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantID"; using Fn = Fn_get_ParticipantID; };
    ::System::UInt32 get_ParticipantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuessCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuessCoin { static constexpr ::std::uintptr_t rva = 0xDBB4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuessCoin"; using Fn = Fn_get_GuessCoin; };
    ::System::UInt32 get_GuessCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_GUESSCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_GET_GUESSCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameGuessParticipantData* (*)(::FHHGBMIEBOE*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameGuessParticipantData* Create(::FHHGBMIEBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameGuessParticipantData* (*)(::FHHGBMIEBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSPARTICIPANTDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameGuessParticipantData) == 0x20, "CakeRaceGameGuessParticipantData size mismatch");
static_assert(offsetof(CakeRaceGameGuessParticipantData, m_GuessPlayerData) == 0x10, "CakeRaceGameGuessParticipantData.m_GuessPlayerData offset mismatch");
static_assert(offsetof(CakeRaceGameGuessParticipantData, m_ParticipantData_k_u_BackingField) == 0x18, "CakeRaceGameGuessParticipantData.m_ParticipantData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
