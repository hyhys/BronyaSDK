#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourRankType.h"

#define RPG_CLIENT_PARKOURRANK_CTOR_OFFSET UNITYSDK_OFFSET(0xEE93740)
#define RPG_CLIENT_PARKOURRANK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE932F0)
#define RPG_CLIENT_PARKOURRANK_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE93300)
#define RPG_CLIENT_PARKOURRANK_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE93310)
#define RPG_CLIENT_PARKOURRANK_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEE93320)
#define RPG_CLIENT_PARKOURRANK_GET_DISTANCETOFINISH_OFFSET UNITYSDK_OFFSET(0xEE93330)
#define RPG_CLIENT_PARKOURRANK_SET_DISTANCETOFINISH_OFFSET UNITYSDK_OFFSET(0xEE93340)
#define RPG_CLIENT_PARKOURRANK_GET_RECORD_OFFSET UNITYSDK_OFFSET(0xEE93350)
#define RPG_CLIENT_PARKOURRANK_SET_RECORD_OFFSET UNITYSDK_OFFSET(0xEE93360)
#define RPG_CLIENT_PARKOURRANK_GET_BALLID_OFFSET UNITYSDK_OFFSET(0xEE93370)
#define RPG_CLIENT_PARKOURRANK_SET_BALLID_OFFSET UNITYSDK_OFFSET(0xEE93380)
#define RPG_CLIENT_PARKOURRANK_GET_BALLIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEE93390)
#define RPG_CLIENT_PARKOURRANK_SET_BALLIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEE933A0)
#define RPG_CLIENT_PARKOURRANK_GET_ISWITHDRAW_OFFSET UNITYSDK_OFFSET(0xEE933B0)
#define RPG_CLIENT_PARKOURRANK_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xEE93400)
#define RPG_CLIENT_PARKOURRANK_CREATE_OFFSET UNITYSDK_OFFSET(0xEE93450)
#define RPG_CLIENT_PARKOURRANK_CREATEPLAYERRANK_OFFSET UNITYSDK_OFFSET(0xEE93750)
#define RPG_CLIENT_PARKOURRANK_CREATECHARACTERRANK_OFFSET UNITYSDK_OFFSET(0xEE93910)
#define RPG_CLIENT_PARKOURRANK_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEE93A50)
#define RPG_CLIENT_PARKOURRANK_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEE93BD0)

namespace RPG::Client {
namespace offsets {
struct ParkourRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64443u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BallImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BallID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DistanceToFinish_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Record_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE93740u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEE932F0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xEE93300u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE93310u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEE93320u;
    static constexpr ::std::uintptr_t kRva_get_DistanceToFinish = 0xEE93330u;
    static constexpr ::std::uintptr_t kRva_set_DistanceToFinish = 0xEE93340u;
    static constexpr ::std::uintptr_t kRva_get_Record = 0xEE93350u;
    static constexpr ::std::uintptr_t kRva_set_Record = 0xEE93360u;
    static constexpr ::std::uintptr_t kRva_get_BallID = 0xEE93370u;
    static constexpr ::std::uintptr_t kRva_set_BallID = 0xEE93380u;
    static constexpr ::std::uintptr_t kRva_get_BallImagePath = 0xEE93390u;
    static constexpr ::std::uintptr_t kRva_set_BallImagePath = 0xEE933A0u;
    static constexpr ::std::uintptr_t kRva_get_IsWithdraw = 0xEE933B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xEE93400u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE93450u;
    static constexpr ::std::uintptr_t kRva_CreatePlayerRank = 0xEE93750u;
    static constexpr ::std::uintptr_t kRva_CreateCharacterRank = 0xEE93910u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEE93A50u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEE93BD0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourRank_TypeDefinitionIndex = 64443u;
#pragma pack(push, 1)
class ParkourRank : public ::Il2CppObject {
public:
    ::System::String* m_BallImagePath_k_u_BackingField; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::System::UInt32 m_BallID_k_u_BackingField; // 0x20
    ::System::UInt32 m_DistanceToFinish_k_u_BackingField; // 0x24
    ::System::UInt32 m_Record_k_u_BackingField; // 0x28
    ::RPG::Client::ParkourRankType m_Type_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE93740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::ParkourRankType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEE932F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::ParkourRankType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRankType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::ParkourRankType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xEE93300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::ParkourRankType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourRankType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE93310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEE93320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistanceToFinish = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceToFinish { static constexpr ::std::uintptr_t rva = 0xEE93330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceToFinish"; using Fn = Fn_get_DistanceToFinish; };
    ::System::UInt32 get_DistanceToFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_DISTANCETOFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_DISTANCETOFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceToFinish = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DistanceToFinish { static constexpr ::std::uintptr_t rva = 0xEE93340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceToFinish"; using Fn = Fn_set_DistanceToFinish; };
    ::System::Void set_DistanceToFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_SET_DISTANCETOFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_SET_DISTANCETOFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Record = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Record { static constexpr ::std::uintptr_t rva = 0xEE93350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Record"; using Fn = Fn_get_Record; };
    ::System::UInt32 get_Record(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_RECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_RECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Record = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Record { static constexpr ::std::uintptr_t rva = 0xEE93360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Record"; using Fn = Fn_set_Record; };
    ::System::Void set_Record(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_SET_RECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_SET_RECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BallID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BallID { static constexpr ::std::uintptr_t rva = 0xEE93370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BallID"; using Fn = Fn_get_BallID; };
    ::System::UInt32 get_BallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_BALLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_BALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BallID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BallID { static constexpr ::std::uintptr_t rva = 0xEE93380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BallID"; using Fn = Fn_set_BallID; };
    ::System::Void set_BallID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_SET_BALLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_SET_BALLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BallImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BallImagePath { static constexpr ::std::uintptr_t rva = 0xEE93390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BallImagePath"; using Fn = Fn_get_BallImagePath; };
    ::System::String* get_BallImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_BALLIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_BALLIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BallImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BallImagePath { static constexpr ::std::uintptr_t rva = 0xEE933A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BallImagePath"; using Fn = Fn_set_BallImagePath; };
    ::System::Void set_BallImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_SET_BALLIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_SET_BALLIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWithdraw = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWithdraw { static constexpr ::std::uintptr_t rva = 0xEE933B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWithdraw"; using Fn = Fn_get_IsWithdraw; };
    ::System::Boolean get_IsWithdraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_ISWITHDRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_ISWITHDRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xEE93400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourRank* (*)(::HANMCLKOCBO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE93450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourRank* Create(::HANMCLKOCBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRank* (*)(::HANMCLKOCBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePlayerRank = ::RPG::Client::ParkourRank* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePlayerRank { static constexpr ::std::uintptr_t rva = 0xEE93750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayerRank"; using Fn = Fn_CreatePlayerRank; };
    static ::RPG::Client::ParkourRank* CreatePlayerRank(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_CREATEPLAYERRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRank* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_CREATEPLAYERRANK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCharacterRank = ::RPG::Client::ParkourRank* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateCharacterRank { static constexpr ::std::uintptr_t rva = 0xEE93910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCharacterRank"; using Fn = Fn_CreateCharacterRank; };
    static ::RPG::Client::ParkourRank* CreateCharacterRank(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_CREATECHARACTERRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRank* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_CREATECHARACTERRANK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ParkourRank* (*)(::RPG::GameCore::ParkourRankingListConfigRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEE93A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ParkourRank* Create_2(::RPG::GameCore::ParkourRankingListConfigRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourRank* (*)(::RPG::GameCore::ParkourRankingListConfigRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ParkourRank*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEE93BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ParkourRank* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURRANK_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ParkourRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURRANK_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ParkourRank* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourRank) == 0x30, "ParkourRank size mismatch");
static_assert(offsetof(ParkourRank, m_BallImagePath_k_u_BackingField) == 0x10, "ParkourRank.m_BallImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourRank, m_Name_k_u_BackingField) == 0x18, "ParkourRank.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourRank, m_BallID_k_u_BackingField) == 0x20, "ParkourRank.m_BallID_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourRank, m_DistanceToFinish_k_u_BackingField) == 0x24, "ParkourRank.m_DistanceToFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourRank, m_Record_k_u_BackingField) == 0x28, "ParkourRank.m_Record_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourRank, m_Type_k_u_BackingField) == 0x2C, "ParkourRank.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
