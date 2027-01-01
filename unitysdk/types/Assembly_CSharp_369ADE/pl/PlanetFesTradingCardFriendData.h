#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF023E50)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF023DF0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xF023E60)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CHECKCANFRIENDEXCHANGECARD_OFFSET UNITYSDK_OFFSET(0xF023EC0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETDEMANDFRIENDDATAWITHPERMISSION_OFFSET UNITYSDK_OFFSET(0xF023F30)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETPRESENTFRIENDDATAWITHPERMISSION_OFFSET UNITYSDK_OFFSET(0xF024280)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GET_FRIENDSDATALIST_OFFSET UNITYSDK_OFFSET(0xF024230)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardFriendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69711u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Agent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF023E50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF023DF0u;
    static constexpr ::std::uintptr_t kRva_GetFriendData = 0xF023E60u;
    static constexpr ::std::uintptr_t kRva_CheckCanFriendExchangeCard = 0xF023EC0u;
    static constexpr ::std::uintptr_t kRva_GetDemandFriendDataWithPermission = 0xF023F30u;
    static constexpr ::std::uintptr_t kRva_GetPresentFriendDataWithPermission = 0xF024280u;
    static constexpr ::std::uintptr_t kRva_get_FriendsDataList = 0xF024230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardFriendData_TypeDefinitionIndex = 69711u;
#pragma pack(push, 1)
class PlanetFesTradingCardFriendData : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::PlanetFesTradingCardFriendData__IServerAgent;
    ::RPG::Client::PlanetFesTradingCardFriendData__IServerAgent* m_Agent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF023E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardFriendData* (*)(::RPG::Client::PlanetFesTradingCardFriendData__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF023DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardFriendData* Create(::RPG::Client::PlanetFesTradingCardFriendData__IServerAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardFriendData* (*)(::RPG::Client::PlanetFesTradingCardFriendData__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFriendData = ::RPG::Client::PlanetFesTradingCardFriendsItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFriendData { static constexpr ::std::uintptr_t rva = 0xF023E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendData"; using Fn = Fn_GetFriendData; };
    ::RPG::Client::PlanetFesTradingCardFriendsItem* GetFriendData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETFRIENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardFriendsItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETFRIENDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCanFriendExchangeCard = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckCanFriendExchangeCard { static constexpr ::std::uintptr_t rva = 0xF023EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanFriendExchangeCard"; using Fn = Fn_CheckCanFriendExchangeCard; };
    ::System::Boolean CheckCanFriendExchangeCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CHECKCANFRIENDEXCHANGECARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_CHECKCANFRIENDEXCHANGECARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDemandFriendDataWithPermission = ::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDemandFriendDataWithPermission { static constexpr ::std::uintptr_t rva = 0xF023F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDemandFriendDataWithPermission"; using Fn = Fn_GetDemandFriendDataWithPermission; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* GetDemandFriendDataWithPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETDEMANDFRIENDDATAWITHPERMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETDEMANDFRIENDDATAWITHPERMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPresentFriendDataWithPermission = ::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPresentFriendDataWithPermission { static constexpr ::std::uintptr_t rva = 0xF024280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresentFriendDataWithPermission"; using Fn = Fn_GetPresentFriendDataWithPermission; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* GetPresentFriendDataWithPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETPRESENTFRIENDDATAWITHPERMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GETPRESENTFRIENDDATAWITHPERMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendsDataList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendsDataList { static constexpr ::std::uintptr_t rva = 0xF024230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendsDataList"; using Fn = Fn_get_FriendsDataList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* get_FriendsDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GET_FRIENDSDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardFriendsItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDDATA_GET_FRIENDSDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardFriendData) == 0x18, "PlanetFesTradingCardFriendData size mismatch");
static_assert(offsetof(PlanetFesTradingCardFriendData, m_Agent) == 0x10, "PlanetFesTradingCardFriendData.m_Agent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
