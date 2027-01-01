#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD274D0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDD27420)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDD274E0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xDD27530)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0xDD27540)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDD27550)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xDD27670)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDD276D0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_FINISHEDTIME_OFFSET UNITYSDK_OFFSET(0xDD27730)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLAYERTYPE_OFFSET UNITYSDK_OFFSET(0xDD27780)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDD277D0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDD275D0)

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoyMyRankingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78205u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD274D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD27420u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xDD274E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDD27530u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDD27540u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDD27550u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xDD27670u;
    static constexpr int kSlot_get_Signature = 6;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xDD276D0u;
    static constexpr int kSlot_get_ImagePath = 7;
    static constexpr ::std::uintptr_t kRva_get_FinishedTime = 0xDD27730u;
    static constexpr int kSlot_get_FinishedTime = 8;
    static constexpr ::std::uintptr_t kRva_get_PlayerType = 0xDD27780u;
    static constexpr int kSlot_get_PlayerType = 9;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xDD277D0u;
    static constexpr ::std::uintptr_t kRva_get_u_PlayerData = 0xDD275D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyMyRankingInfo_TypeDefinitionIndex = 78205u;
#pragma pack(push, 1)
class ChenLingGameBoyMyRankingInfo : public ::Il2CppObject {
public:
    ::NBHDCJHGKCN* m_Meta; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD274D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyMyRankingInfo* (*)(::NBHDCJHGKCN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD27420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyMyRankingInfo* Create(::NBHDCJHGKCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyMyRankingInfo* (*)(::NBHDCJHGKCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::NBHDCJHGKCN*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xDD274E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::NBHDCJHGKCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBHDCJHGKCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDD27530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDD27540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDD27550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xDD27670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Signature() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xDD276D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_FinishedTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedTime { static constexpr ::std::uintptr_t rva = 0xDD27730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_FinishedTime"; using Fn = Fn_get_FinishedTime; };
    ::System::UInt64 get_FinishedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_FINISHEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_FINISHEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_FinishedTime() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PlayerType = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerType { static constexpr ::std::uintptr_t rva = 0xDD27780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PlayerType"; using Fn = Fn_get_PlayerType; };
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType get_PlayerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLAYERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLAYERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType CallVirtual_get_PlayerType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xDD277D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PlayerData = ::RPG::Client::PlayerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PlayerData { static constexpr ::std::uintptr_t rva = 0xDD275D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PlayerData"; using Fn = Fn_get_u_PlayerData; };
    ::RPG::Client::PlayerData* get_u_PlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYMYRANKINGINFO_GET_PLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyMyRankingInfo) == 0x20, "ChenLingGameBoyMyRankingInfo size mismatch");
static_assert(offsetof(ChenLingGameBoyMyRankingInfo, m_Meta) == 0x10, "ChenLingGameBoyMyRankingInfo.m_Meta offset mismatch");
static_assert(offsetof(ChenLingGameBoyMyRankingInfo, m_ID_k_u_BackingField) == 0x18, "ChenLingGameBoyMyRankingInfo.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingGameBoy
