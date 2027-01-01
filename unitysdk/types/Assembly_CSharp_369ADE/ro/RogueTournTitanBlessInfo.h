#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF46CCF0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xF46E930)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CREATEDISPLAYDATABYMAZEBUFFS_OFFSET UNITYSDK_OFFSET(0xF46C3C0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_TRYINITMAZEBUFF2BLESSKEY_OFFSET UNITYSDK_OFFSET(0xF46C9F0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF46CD40)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF46CF50)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_ADDBLESS_OFFSET UNITYSDK_OFFSET(0xF46D740)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_REMOVEBLESS_OFFSET UNITYSDK_OFFSET(0xF46DA40)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETDAYBLESSRATIO_OFFSET UNITYSDK_OFFSET(0xF46DBA0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETTIMESPEEDUPRATIO_OFFSET UNITYSDK_OFFSET(0xF46E0D0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETALLTITANBLESSES_OFFSET UNITYSDK_OFFSET(0xF46E6D0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_ISOWNEDBLESS_OFFSET UNITYSDK_OFFSET(0xF46E710)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETDAYBLESSRATIO_OFFSET_2 UNITYSDK_OFFSET(0xF46D620)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETNIGHTBLESSRATIO_OFFSET UNITYSDK_OFFSET(0xF46E870)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETTIMESPEEDUPRATIO_OFFSET_2 UNITYSDK_OFFSET(0xF46D6B0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GET_MAX_TIME_SPEED_UP_RATIO_OFFSET UNITYSDK_OFFSET(0xF46E5D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournTitanBlessInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnedBlesses = 0x10u;
    static constexpr ::std::size_t kField_m_MazeBuff2BlessIndex = 0x18u;
    static constexpr ::std::uint32_t kStatic_POLAR_NIGHT_RATIO = 0xD60u;
    static constexpr ::std::uint32_t kStatic_POLAR_DAY_RATIO = 0xD64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF46CCF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF46E930u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayDataByMazeBuffs = 0xF46C3C0u;
    static constexpr ::std::uintptr_t kRva_m_TryInitMazeBuff2BlessKey = 0xF46C9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF46CD40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF46CF50u;
    static constexpr ::std::uintptr_t kRva_AddBless = 0xF46D740u;
    static constexpr ::std::uintptr_t kRva_RemoveBless = 0xF46DA40u;
    static constexpr ::std::uintptr_t kRva_GetDayBlessRatio = 0xF46DBA0u;
    static constexpr ::std::uintptr_t kRva_GetTimeSpeedUpRatio = 0xF46E0D0u;
    static constexpr ::std::uintptr_t kRva_GetAllTitanBlesses = 0xF46E6D0u;
    static constexpr ::std::uintptr_t kRva_IsOwnedBless = 0xF46E710u;
    static constexpr ::std::uintptr_t kRva_GetDayBlessRatio_2 = 0xF46D620u;
    static constexpr ::std::uintptr_t kRva_GetNightBlessRatio = 0xF46E870u;
    static constexpr ::std::uintptr_t kRva_GetTimeSpeedUpRatio_2 = 0xF46D6B0u;
    static constexpr ::std::uintptr_t kRva_get_MAX_TIME_SPEED_UP_RATIO = 0xF46E5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanBlessInfo_TypeDefinitionIndex = 71007u;
#pragma pack(push, 1)
class RogueTournTitanBlessInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* m_OwnedBlesses; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MazeBuff2BlessIndex; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_POLAR_NIGHT_RATIO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournTitanBlessInfo_TypeDefinitionIndex, 0xD60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_POLAR_DAY_RATIO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournTitanBlessInfo_TypeDefinitionIndex, 0xD64u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF46CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF46E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateDisplayDataByMazeBuffs = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDisplayDataByMazeBuffs { static constexpr ::std::uintptr_t rva = 0xF46C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayDataByMazeBuffs"; using Fn = Fn_CreateDisplayDataByMazeBuffs; };
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* CreateDisplayDataByMazeBuffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CREATEDISPLAYDATABYMAZEBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_CREATEDISPLAYDATABYMAZEBUFFS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryInitMazeBuff2BlessKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitMazeBuff2BlessKey { static constexpr ::std::uintptr_t rva = 0xF46C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitMazeBuff2BlessKey"; using Fn = Fn_m_TryInitMazeBuff2BlessKey; };
    ::System::Void m_TryInitMazeBuff2BlessKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_TRYINITMAZEBUFF2BLESSKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_TRYINITMAZEBUFF2BLESSKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF46CD40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FGGJCLDLMMI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF46CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FGGJCLDLMMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGGJCLDLMMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBless = ::System::Void (*)(void*, ::NBFAGOOJIOB*, const ::MethodInfo*);
    struct Hook_AddBless { static constexpr ::std::uintptr_t rva = 0xF46D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBless"; using Fn = Fn_AddBless; };
    ::System::Void AddBless(::NBFAGOOJIOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_ADDBLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBFAGOOJIOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_ADDBLESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveBless = ::System::Void (*)(void*, ::NBFAGOOJIOB*, const ::MethodInfo*);
    struct Hook_RemoveBless { static constexpr ::std::uintptr_t rva = 0xF46DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBless"; using Fn = Fn_RemoveBless; };
    ::System::Void RemoveBless(::NBFAGOOJIOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_REMOVEBLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBFAGOOJIOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_REMOVEBLESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayBlessRatio = ::System::Single (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetDayBlessRatio { static constexpr ::std::uintptr_t rva = 0xF46DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayBlessRatio"; using Fn = Fn_GetDayBlessRatio; };
    static ::System::Single GetDayBlessRatio(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETDAYBLESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETDAYBLESSRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTimeSpeedUpRatio = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTimeSpeedUpRatio { static constexpr ::std::uintptr_t rva = 0xF46E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSpeedUpRatio"; using Fn = Fn_GetTimeSpeedUpRatio; };
    static ::System::UInt32 GetTimeSpeedUpRatio(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETTIMESPEEDUPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETTIMESPEEDUPRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllTitanBlesses = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTitanBlesses { static constexpr ::std::uintptr_t rva = 0xF46E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTitanBlesses"; using Fn = Fn_GetAllTitanBlesses; };
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* GetAllTitanBlesses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETALLTITANBLESSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETALLTITANBLESSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOwnedBless = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*);
    struct Hook_IsOwnedBless { static constexpr ::std::uintptr_t rva = 0xF46E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOwnedBless"; using Fn = Fn_IsOwnedBless; };
    ::System::Boolean IsOwnedBless(::RPG::Client::RogueTournTitanBless* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_ISOWNEDBLESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_ISOWNEDBLESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayBlessRatio_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDayBlessRatio_2 { static constexpr ::std::uintptr_t rva = 0xF46D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayBlessRatio"; using Fn = Fn_GetDayBlessRatio_2; };
    ::System::Single GetDayBlessRatio_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETDAYBLESSRATIO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETDAYBLESSRATIO_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNightBlessRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNightBlessRatio { static constexpr ::std::uintptr_t rva = 0xF46E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNightBlessRatio"; using Fn = Fn_GetNightBlessRatio; };
    ::System::Single GetNightBlessRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETNIGHTBLESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETNIGHTBLESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeSpeedUpRatio_2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeSpeedUpRatio_2 { static constexpr ::std::uintptr_t rva = 0xF46D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSpeedUpRatio"; using Fn = Fn_GetTimeSpeedUpRatio_2; };
    ::System::UInt32 GetTimeSpeedUpRatio_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETTIMESPEEDUPRATIO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GETTIMESPEEDUPRATIO_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MAX_TIME_SPEED_UP_RATIO = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MAX_TIME_SPEED_UP_RATIO { static constexpr ::std::uintptr_t rva = 0xF46E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MAX_TIME_SPEED_UP_RATIO"; using Fn = Fn_get_MAX_TIME_SPEED_UP_RATIO; };
    static ::System::UInt32 get_MAX_TIME_SPEED_UP_RATIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GET_MAX_TIME_SPEED_UP_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSINFO_GET_MAX_TIME_SPEED_UP_RATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanBlessInfo) == 0x20, "RogueTournTitanBlessInfo size mismatch");
static_assert(offsetof(RogueTournTitanBlessInfo, m_OwnedBlesses) == 0x10, "RogueTournTitanBlessInfo.m_OwnedBlesses offset mismatch");
static_assert(offsetof(RogueTournTitanBlessInfo, m_MazeBuff2BlessIndex) == 0x18, "RogueTournTitanBlessInfo.m_MazeBuff2BlessIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
