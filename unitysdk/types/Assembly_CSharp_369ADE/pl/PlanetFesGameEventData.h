#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesEventDataBase.h"

#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA5EA0)
#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_SYNCDETAIL_OFFSET UNITYSDK_OFFSET(0xEFA5ED0)
#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xEFA61C0)
#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xEFA6210)
#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xEFA6270)
#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_SET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xEFA6280)
#define RPG_CLIENT_PLANETFESGAMEEVENTDATA_GET_ACTIVEGAMEDATA_OFFSET UNITYSDK_OFFSET(0xEFA6290)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGameEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69686u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameType_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_IsInGamePlayPage = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA5EA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncDetail = 0xEFA5ED0u;
    static constexpr int kSlot_m_SyncDetail = 5;
    static constexpr ::std::uintptr_t kRva_m_ClearDetail = 0xEFA61C0u;
    static constexpr int kSlot_m_ClearDetail = 6;
    static constexpr ::std::uintptr_t kRva_IsInProgress = 0xEFA6210u;
    static constexpr int kSlot_IsInProgress = 9;
    static constexpr ::std::uintptr_t kRva_get_GameType = 0xEFA6270u;
    static constexpr ::std::uintptr_t kRva_set_GameType = 0xEFA6280u;
    static constexpr ::std::uintptr_t kRva_get_ActiveGameData = 0xEFA6290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGameEventData_TypeDefinitionIndex = 69686u;
#pragma pack(push, 1)
class PlanetFesGameEventData : public ::RPG::Client::PlanetFesEventDataBase {
public:
    ::System::UInt32 m_GameType_k_u_BackingField; // 0x68
    ::System::Boolean IsInGamePlayPage; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncDetail = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncDetail { static constexpr ::std::uintptr_t rva = 0xEFA5ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_SyncDetail"; using Fn = Fn_m_SyncDetail; };
    ::System::Void m_SyncDetail(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_SYNCDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_SYNCDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncDetail(::OJHHACMHFKA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_ClearDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDetail { static constexpr ::std::uintptr_t rva = 0xEFA61C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_ClearDetail"; using Fn = Fn_m_ClearDetail; };
    ::System::Void m_ClearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_CLEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_CLEARDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInProgress { static constexpr ::std::uintptr_t rva = 0xEFA6210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsInProgress"; using Fn = Fn_IsInProgress; };
    ::System::Boolean IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInProgress() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_GameType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameType { static constexpr ::std::uintptr_t rva = 0xEFA6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameType"; using Fn = Fn_get_GameType; };
    ::System::UInt32 get_GameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_GET_GAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_GET_GAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameType { static constexpr ::std::uintptr_t rva = 0xEFA6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameType"; using Fn = Fn_set_GameType; };
    ::System::Void set_GameType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_SET_GAMETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_SET_GAMETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveGameData = ::RPG::Client::PlanetFesMiniGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveGameData { static constexpr ::std::uintptr_t rva = 0xEFA6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveGameData"; using Fn = Fn_get_ActiveGameData; };
    ::RPG::Client::PlanetFesMiniGame* get_ActiveGameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMEEVENTDATA_GET_ACTIVEGAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMEEVENTDATA_GET_ACTIVEGAMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGameEventData) == 0x70, "PlanetFesGameEventData size mismatch");
static_assert(offsetof(PlanetFesGameEventData, m_GameType_k_u_BackingField) == 0x68, "PlanetFesGameEventData.m_GameType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesGameEventData, IsInGamePlayPage) == 0x6C, "PlanetFesGameEventData.IsInGamePlayPage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
