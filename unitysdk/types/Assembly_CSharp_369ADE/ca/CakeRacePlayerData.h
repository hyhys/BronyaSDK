#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA14F0)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_GET_ISNEEDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDBA1490)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_SET_ISNEEDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDBA14A0)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA14B0)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBA1500)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDBA1540)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_GETCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xDBA15B0)
#define RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_ISCOINENOUGH_OFFSET UNITYSDK_OFFSET(0xDB93BD0)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRacePlayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsNeedTutorial_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA14F0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedTutorial = 0xDBA1490u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedTutorial = 0xDBA14A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA14B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBA1500u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDBA1540u;
    static constexpr ::std::uintptr_t kRva_GetCoinCount = 0xDBA15B0u;
    static constexpr ::std::uintptr_t kRva_IsCoinEnough = 0xDB93BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRacePlayerData_TypeDefinitionIndex = 80048u;
#pragma pack(push, 1)
class CakeRacePlayerData : public ::Il2CppObject {
public:
    ::System::Boolean m_IsNeedTutorial_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNeedTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedTutorial { static constexpr ::std::uintptr_t rva = 0xDBA1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedTutorial"; using Fn = Fn_get_IsNeedTutorial; };
    ::System::Boolean get_IsNeedTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_GET_ISNEEDTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_GET_ISNEEDTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedTutorial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedTutorial { static constexpr ::std::uintptr_t rva = 0xDBA14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedTutorial"; using Fn = Fn_set_IsNeedTutorial; };
    ::System::Void set_IsNeedTutorial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_SET_ISNEEDTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_SET_ISNEEDTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRacePlayerData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRacePlayerData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRacePlayerData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBA1500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JNEODFOHENL*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDBA1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JNEODFOHENL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNEODFOHENL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCoinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoinCount { static constexpr ::std::uintptr_t rva = 0xDBA15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoinCount"; using Fn = Fn_GetCoinCount; };
    ::System::UInt32 GetCoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_GETCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_GETCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCoinEnough = ::System::Boolean (*)(void*, ::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*);
    struct Hook_IsCoinEnough { static constexpr ::std::uintptr_t rva = 0xDB93BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCoinEnough"; using Fn = Fn_IsCoinEnough; };
    ::System::Boolean IsCoinEnough(::RPG::Client::CakeRaceFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_ISCOINENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPLAYERDATA_ISCOINENOUGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRacePlayerData) == 0x18, "CakeRacePlayerData size mismatch");
static_assert(offsetof(CakeRacePlayerData, m_IsNeedTutorial_k_u_BackingField) == 0x10, "CakeRacePlayerData.m_IsNeedTutorial_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
