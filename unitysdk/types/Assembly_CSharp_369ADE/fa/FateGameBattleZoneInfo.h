#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E96A0)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1E96B0)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_CONVERTPHASEROUND2ZONEID_OFFSET UNITYSDK_OFFSET(0xE1E9710)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0xE1E97F0)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xE1E9830)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_PREBATTLEBGIMGPATH_OFFSET UNITYSDK_OFFSET(0xE1E9930)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_POSTBATTLEBGIMGPATH_OFFSET UNITYSDK_OFFSET(0xE1E99E0)
#define RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1E98D0)

namespace RPG::Client {
namespace offsets {
struct FateGameBattleZoneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66662u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ZoneID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E96A0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1E96B0u;
    static constexpr ::std::uintptr_t kRva_ConvertPhaseRound2ZoneID = 0xE1E9710u;
    static constexpr ::std::uintptr_t kRva_get_ZoneID = 0xE1E97F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaID = 0xE1E9830u;
    static constexpr ::std::uintptr_t kRva_get_PreBattleBgImgPath = 0xE1E9930u;
    static constexpr ::std::uintptr_t kRva_get_PostBattleBgImgPath = 0xE1E99E0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1E98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameBattleZoneInfo_TypeDefinitionIndex = 66662u;
#pragma pack(push, 1)
class FateGameBattleZoneInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_ZoneID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1E96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KCLHMJHIDOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertPhaseRound2ZoneID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertPhaseRound2ZoneID { static constexpr ::std::uintptr_t rva = 0xE1E9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPhaseRound2ZoneID"; using Fn = Fn_ConvertPhaseRound2ZoneID; };
    static ::System::UInt32 ConvertPhaseRound2ZoneID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_CONVERTPHASEROUND2ZONEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_CONVERTPHASEROUND2ZONEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ZoneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneID { static constexpr ::std::uintptr_t rva = 0xE1E97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneID"; using Fn = Fn_get_ZoneID; };
    ::System::UInt32 get_ZoneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_ZONEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_ZONEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaID { static constexpr ::std::uintptr_t rva = 0xE1E9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaID"; using Fn = Fn_get_BattleAreaID; };
    ::System::UInt32 get_BattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_BATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_BATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreBattleBgImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreBattleBgImgPath { static constexpr ::std::uintptr_t rva = 0xE1E9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreBattleBgImgPath"; using Fn = Fn_get_PreBattleBgImgPath; };
    ::System::String* get_PreBattleBgImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_PREBATTLEBGIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_PREBATTLEBGIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostBattleBgImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostBattleBgImgPath { static constexpr ::std::uintptr_t rva = 0xE1E99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostBattleBgImgPath"; using Fn = Fn_get_PostBattleBgImgPath; };
    ::System::String* get_PostBattleBgImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_POSTBATTLEBGIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_POSTBATTLEBGIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::PMONKDKNIFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1E98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::PMONKDKNIFG* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMONKDKNIFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEBATTLEZONEINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameBattleZoneInfo) == 0x18, "FateGameBattleZoneInfo size mismatch");
static_assert(offsetof(FateGameBattleZoneInfo, m_ZoneID) == 0x10, "FateGameBattleZoneInfo.m_ZoneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
