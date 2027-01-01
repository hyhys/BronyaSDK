#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE129B0)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_CREATE_OFFSET UNITYSDK_OFFSET(0xDE12870)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_REWARD_OFFSET UNITYSDK_OFFSET(0xDE129C0)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_REWARD_OFFSET UNITYSDK_OFFSET(0xDE129D0)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_LASTMAXSCORE_OFFSET UNITYSDK_OFFSET(0xDE129E0)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_LASTMAXSCORE_OFFSET UNITYSDK_OFFSET(0xDE129F0)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_LASTLEVEL_OFFSET UNITYSDK_OFFSET(0xDE12A00)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_LASTLEVEL_OFFSET UNITYSDK_OFFSET(0xDE12A10)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xDE12A20)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xDE12A30)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xDE12A40)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xDE12A50)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xDE12A60)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xDE12A70)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_UNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xDE12A80)
#define RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_UNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xDE12A90)

namespace RPG::Client {
namespace offsets {
struct ClientAlleyLogisticsScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64870u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reward_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurScore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastLevel_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MapId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LastMaxScore_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE129B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE12870u;
    static constexpr ::std::uintptr_t kRva_get_Reward = 0xDE129C0u;
    static constexpr ::std::uintptr_t kRva_set_Reward = 0xDE129D0u;
    static constexpr ::std::uintptr_t kRva_get_LastMaxScore = 0xDE129E0u;
    static constexpr ::std::uintptr_t kRva_set_LastMaxScore = 0xDE129F0u;
    static constexpr ::std::uintptr_t kRva_get_LastLevel = 0xDE12A00u;
    static constexpr ::std::uintptr_t kRva_set_LastLevel = 0xDE12A10u;
    static constexpr ::std::uintptr_t kRva_get_CurScore = 0xDE12A20u;
    static constexpr ::std::uintptr_t kRva_set_CurScore = 0xDE12A30u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xDE12A40u;
    static constexpr ::std::uintptr_t kRva_set_MaxScore = 0xDE12A50u;
    static constexpr ::std::uintptr_t kRva_get_MapId = 0xDE12A60u;
    static constexpr ::std::uintptr_t kRva_set_MapId = 0xDE12A70u;
    static constexpr ::std::uintptr_t kRva_get_UnlockLevel = 0xDE12A80u;
    static constexpr ::std::uintptr_t kRva_set_UnlockLevel = 0xDE12A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientAlleyLogisticsScore_TypeDefinitionIndex = 64870u;
#pragma pack(push, 1)
class ClientAlleyLogisticsScore : public ::Il2CppObject {
public:
    ::Proto::ItemList* m_Reward_k_u_BackingField; // 0x10
    ::System::UInt32 m_UnlockLevel_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxScore_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurScore_k_u_BackingField; // 0x20
    ::System::UInt32 m_LastLevel_k_u_BackingField; // 0x24
    ::System::UInt32 m_MapId_k_u_BackingField; // 0x28
    ::System::UInt32 m_LastMaxScore_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ClientAlleyLogisticsScore* (*)(::BOLCGIOGIBP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE12870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ClientAlleyLogisticsScore* Create(::BOLCGIOGIBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientAlleyLogisticsScore* (*)(::BOLCGIOGIBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Reward = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reward { static constexpr ::std::uintptr_t rva = 0xDE129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reward"; using Fn = Fn_get_Reward; };
    ::Proto::ItemList* get_Reward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_REWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_REWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reward = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_set_Reward { static constexpr ::std::uintptr_t rva = 0xDE129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reward"; using Fn = Fn_set_Reward; };
    ::System::Void set_Reward(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_REWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_REWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastMaxScore { static constexpr ::std::uintptr_t rva = 0xDE129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastMaxScore"; using Fn = Fn_get_LastMaxScore; };
    ::System::UInt32 get_LastMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_LASTMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_LASTMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastMaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastMaxScore { static constexpr ::std::uintptr_t rva = 0xDE129F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastMaxScore"; using Fn = Fn_set_LastMaxScore; };
    ::System::Void set_LastMaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_LASTMAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_LASTMAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevel { static constexpr ::std::uintptr_t rva = 0xDE12A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevel"; using Fn = Fn_get_LastLevel; };
    ::System::UInt32 get_LastLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_LASTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_LASTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastLevel { static constexpr ::std::uintptr_t rva = 0xDE12A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLevel"; using Fn = Fn_set_LastLevel; };
    ::System::Void set_LastLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_LASTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_LASTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurScore { static constexpr ::std::uintptr_t rva = 0xDE12A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurScore"; using Fn = Fn_get_CurScore; };
    ::System::UInt32 get_CurScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_CURSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_CURSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurScore { static constexpr ::std::uintptr_t rva = 0xDE12A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurScore"; using Fn = Fn_set_CurScore; };
    ::System::Void set_CurScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_CURSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_CURSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xDE12A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxScore { static constexpr ::std::uintptr_t rva = 0xDE12A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxScore"; using Fn = Fn_set_MaxScore; };
    ::System::Void set_MaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_MAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_MAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapId { static constexpr ::std::uintptr_t rva = 0xDE12A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapId"; using Fn = Fn_get_MapId; };
    ::System::UInt32 get_MapId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapId { static constexpr ::std::uintptr_t rva = 0xDE12A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapId"; using Fn = Fn_set_MapId; };
    ::System::Void set_MapId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockLevel { static constexpr ::std::uintptr_t rva = 0xDE12A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockLevel"; using Fn = Fn_get_UnlockLevel; };
    ::System::UInt32 get_UnlockLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_UNLOCKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_GET_UNLOCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockLevel { static constexpr ::std::uintptr_t rva = 0xDE12A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockLevel"; using Fn = Fn_set_UnlockLevel; };
    ::System::Void set_UnlockLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_UNLOCKLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTALLEYLOGISTICSSCORE_SET_UNLOCKLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientAlleyLogisticsScore) == 0x30, "ClientAlleyLogisticsScore size mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_Reward_k_u_BackingField) == 0x10, "ClientAlleyLogisticsScore.m_Reward_k_u_BackingField offset mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_UnlockLevel_k_u_BackingField) == 0x18, "ClientAlleyLogisticsScore.m_UnlockLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_MaxScore_k_u_BackingField) == 0x1C, "ClientAlleyLogisticsScore.m_MaxScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_CurScore_k_u_BackingField) == 0x20, "ClientAlleyLogisticsScore.m_CurScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_LastLevel_k_u_BackingField) == 0x24, "ClientAlleyLogisticsScore.m_LastLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_MapId_k_u_BackingField) == 0x28, "ClientAlleyLogisticsScore.m_MapId_k_u_BackingField offset mismatch");
static_assert(offsetof(ClientAlleyLogisticsScore, m_LastMaxScore_k_u_BackingField) == 0x2C, "ClientAlleyLogisticsScore.m_LastMaxScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
