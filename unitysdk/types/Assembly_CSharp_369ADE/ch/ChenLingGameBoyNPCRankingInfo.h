#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD278E0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDD27830)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD278F0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xDD27940)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDD27990)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xDD27A20)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDD27AB0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_FINISHEDTIME_OFFSET UNITYSDK_OFFSET(0xDD27B00)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_PLAYERTYPE_OFFSET UNITYSDK_OFFSET(0xDD27B50)

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoyNPCRankingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78203u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD278E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD27830u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDD278F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDD27940u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDD27990u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xDD27A20u;
    static constexpr int kSlot_get_Signature = 6;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xDD27AB0u;
    static constexpr int kSlot_get_ImagePath = 7;
    static constexpr ::std::uintptr_t kRva_get_FinishedTime = 0xDD27B00u;
    static constexpr int kSlot_get_FinishedTime = 8;
    static constexpr ::std::uintptr_t kRva_get_PlayerType = 0xDD27B50u;
    static constexpr int kSlot_get_PlayerType = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyNPCRankingInfo_TypeDefinitionIndex = 78203u;
#pragma pack(push, 1)
class ChenLingGameBoyNPCRankingInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingGameBoyRankingsNPCRow* m_Meta; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD278E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyNPCRankingInfo* (*)(::RPG::GameCore::ChenLingGameBoyRankingsNPCRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD27830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyNPCRankingInfo* Create(::RPG::GameCore::ChenLingGameBoyRankingsNPCRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyNPCRankingInfo* (*)(::RPG::GameCore::ChenLingGameBoyRankingsNPCRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingGameBoyRankingsNPCRow*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDD278F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::RPG::GameCore::ChenLingGameBoyRankingsNPCRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingGameBoyRankingsNPCRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDD27940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDD27990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xDD27A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Signature() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xDD27AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_FinishedTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedTime { static constexpr ::std::uintptr_t rva = 0xDD27B00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_FinishedTime"; using Fn = Fn_get_FinishedTime; };
    ::System::UInt64 get_FinishedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_FINISHEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_FINISHEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_FinishedTime() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PlayerType = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerType { static constexpr ::std::uintptr_t rva = 0xDD27B50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PlayerType"; using Fn = Fn_get_PlayerType; };
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType get_PlayerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_PLAYERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYNPCRANKINGINFO_GET_PLAYERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType CallVirtual_get_PlayerType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyNPCRankingInfo) == 0x18, "ChenLingGameBoyNPCRankingInfo size mismatch");
static_assert(offsetof(ChenLingGameBoyNPCRankingInfo, m_Meta) == 0x10, "ChenLingGameBoyNPCRankingInfo.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingGameBoy
