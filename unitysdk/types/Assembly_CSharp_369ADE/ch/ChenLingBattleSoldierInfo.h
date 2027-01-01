#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC0870)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDCC0880)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCC0E50)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERCONFIG_OFFSET UNITYSDK_OFFSET(0xDCA3520)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xDCB4370)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERUNITCONFIG_OFFSET UNITYSDK_OFFSET(0xDCB92B0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleSoldierInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64013u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoldierConfigDict = 0x10u;
    static constexpr ::std::size_t kField_m_SoldierLevelConfigDict = 0x18u;
    static constexpr ::std::size_t kField_m_SoldierUnitConfigDict = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC0870u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDCC0880u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCC0E50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetSoldierConfig = 0xDCA3520u;
    static constexpr ::std::uintptr_t kRva_GetSoldierLevelConfig = 0xDCB4370u;
    static constexpr ::std::uintptr_t kRva_GetSoldierUnitConfig = 0xDCB92B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleSoldierInfo_TypeDefinitionIndex = 64013u;
#pragma pack(push, 1)
class ChenLingBattleSoldierInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleSoldierConfig*>* m_SoldierConfigDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleSoldierLevelConfig*>*>* m_SoldierLevelConfigDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleSoldierUnitConfig*>* m_SoldierUnitConfigDict; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDCC0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCC0E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetSoldierConfig = ::RPG::Client::ChenLingBattleSoldierConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSoldierConfig { static constexpr ::std::uintptr_t rva = 0xDCA3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSoldierConfig"; using Fn = Fn_GetSoldierConfig; };
    ::RPG::Client::ChenLingBattleSoldierConfig* GetSoldierConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSoldierLevelConfig = ::RPG::Client::ChenLingBattleSoldierLevelConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSoldierLevelConfig { static constexpr ::std::uintptr_t rva = 0xDCB4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSoldierLevelConfig"; using Fn = Fn_GetSoldierLevelConfig; };
    ::RPG::Client::ChenLingBattleSoldierLevelConfig* GetSoldierLevelConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierLevelConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERLEVELCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSoldierUnitConfig = ::RPG::Client::ChenLingBattleSoldierUnitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSoldierUnitConfig { static constexpr ::std::uintptr_t rva = 0xDCB92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSoldierUnitConfig"; using Fn = Fn_GetSoldierUnitConfig; };
    ::RPG::Client::ChenLingBattleSoldierUnitConfig* GetSoldierUnitConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERUNITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierUnitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERINFO_GETSOLDIERUNITCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleSoldierInfo) == 0x28, "ChenLingBattleSoldierInfo size mismatch");
static_assert(offsetof(ChenLingBattleSoldierInfo, m_SoldierConfigDict) == 0x10, "ChenLingBattleSoldierInfo.m_SoldierConfigDict offset mismatch");
static_assert(offsetof(ChenLingBattleSoldierInfo, m_SoldierLevelConfigDict) == 0x18, "ChenLingBattleSoldierInfo.m_SoldierLevelConfigDict offset mismatch");
static_assert(offsetof(ChenLingBattleSoldierInfo, m_SoldierUnitConfigDict) == 0x20, "ChenLingBattleSoldierInfo.m_SoldierUnitConfigDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
