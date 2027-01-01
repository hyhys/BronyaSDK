#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/ResidentActivityPanelIndexKey.h"

#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISGRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xF2E2F20)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETSIMULATEDROGUEASLATESTPLAYED_OFFSET UNITYSDK_OFFSET(0xF2E2F80)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETCHESSROGUEASLATESTPLAYED_OFFSET UNITYSDK_OFFSET(0xF2E3120)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUENOUSASLATESTPLAYED_OFFSET UNITYSDK_OFFSET(0xF2E3160)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUEMAGICASLATESTPLAYED_OFFSET UNITYSDK_OFFSET(0xF2E31A0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUETOURNASLATESTPLAYED_OFFSET UNITYSDK_OFFSET(0xF2E31E0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUEASLATESTPLAYED_OFFSET UNITYSDK_OFFSET(0xF2E2FC0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISROGUE_OFFSET UNITYSDK_OFFSET(0xF2E32C0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_GETLATESTPLAYEDINDEXKEY_OFFSET UNITYSDK_OFFSET(0xF2E3340)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETLATESTPLAYEDDATA_OFFSET UNITYSDK_OFFSET(0xF2E33F0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETLATESTPLAYEDINDEXKEY_OFFSET UNITYSDK_OFFSET(0xF2E3220)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_GETISSHOWFINISHED_OFFSET UNITYSDK_OFFSET(0xF2E3560)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETISSHOWFINISHED_OFFSET UNITYSDK_OFFSET(0xF2E35B0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISROGUEORGRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xF2E3640)

namespace RPG::Client {
namespace offsets {
struct ResidentActivityPanelUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64360u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsGridFight = 0xF2E2F20u;
    static constexpr ::std::uintptr_t kRva_SetSimulatedRogueAsLatestPlayed = 0xF2E2F80u;
    static constexpr ::std::uintptr_t kRva_SetChessRogueAsLatestPlayed = 0xF2E3120u;
    static constexpr ::std::uintptr_t kRva_SetRogueNousAsLatestPlayed = 0xF2E3160u;
    static constexpr ::std::uintptr_t kRva_SetRogueMagicAsLatestPlayed = 0xF2E31A0u;
    static constexpr ::std::uintptr_t kRva_SetRogueTournAsLatestPlayed = 0xF2E31E0u;
    static constexpr ::std::uintptr_t kRva_m_SetRogueAsLatestPlayed = 0xF2E2FC0u;
    static constexpr ::std::uintptr_t kRva_IsRogue = 0xF2E32C0u;
    static constexpr ::std::uintptr_t kRva_GetLatestPlayedIndexKey = 0xF2E3340u;
    static constexpr ::std::uintptr_t kRva_SetLatestPlayedData = 0xF2E33F0u;
    static constexpr ::std::uintptr_t kRva_m_SetLatestPlayedIndexKey = 0xF2E3220u;
    static constexpr ::std::uintptr_t kRva_GetIsShowFinished = 0xF2E3560u;
    static constexpr ::std::uintptr_t kRva_SetIsShowFinished = 0xF2E35B0u;
    static constexpr ::std::uintptr_t kRva_IsRogueOrGridFight = 0xF2E3640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentActivityPanelUtils_TypeDefinitionIndex = 64360u;
#pragma pack(push, 1)
class ResidentActivityPanelUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsGridFight = ::System::Boolean (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_IsGridFight { static constexpr ::std::uintptr_t rva = 0xF2E2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGridFight"; using Fn = Fn_IsGridFight; };
    static ::System::Boolean IsGridFight(::RPG::Client::IResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISGRIDFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISGRIDFIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSimulatedRogueAsLatestPlayed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetSimulatedRogueAsLatestPlayed { static constexpr ::std::uintptr_t rva = 0xF2E2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulatedRogueAsLatestPlayed"; using Fn = Fn_SetSimulatedRogueAsLatestPlayed; };
    static ::System::Void SetSimulatedRogueAsLatestPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETSIMULATEDROGUEASLATESTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETSIMULATEDROGUEASLATESTPLAYED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetChessRogueAsLatestPlayed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetChessRogueAsLatestPlayed { static constexpr ::std::uintptr_t rva = 0xF2E3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChessRogueAsLatestPlayed"; using Fn = Fn_SetChessRogueAsLatestPlayed; };
    static ::System::Void SetChessRogueAsLatestPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETCHESSROGUEASLATESTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETCHESSROGUEASLATESTPLAYED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRogueNousAsLatestPlayed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetRogueNousAsLatestPlayed { static constexpr ::std::uintptr_t rva = 0xF2E3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueNousAsLatestPlayed"; using Fn = Fn_SetRogueNousAsLatestPlayed; };
    static ::System::Void SetRogueNousAsLatestPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUENOUSASLATESTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUENOUSASLATESTPLAYED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRogueMagicAsLatestPlayed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetRogueMagicAsLatestPlayed { static constexpr ::std::uintptr_t rva = 0xF2E31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueMagicAsLatestPlayed"; using Fn = Fn_SetRogueMagicAsLatestPlayed; };
    static ::System::Void SetRogueMagicAsLatestPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUEMAGICASLATESTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUEMAGICASLATESTPLAYED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRogueTournAsLatestPlayed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetRogueTournAsLatestPlayed { static constexpr ::std::uintptr_t rva = 0xF2E31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueTournAsLatestPlayed"; using Fn = Fn_SetRogueTournAsLatestPlayed; };
    static ::System::Void SetRogueTournAsLatestPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUETOURNASLATESTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUETOURNASLATESTPLAYED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SetRogueAsLatestPlayed = ::System::Void (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_m_SetRogueAsLatestPlayed { static constexpr ::std::uintptr_t rva = 0xF2E2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRogueAsLatestPlayed"; using Fn = Fn_m_SetRogueAsLatestPlayed; };
    static ::System::Void m_SetRogueAsLatestPlayed(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUEASLATESTPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETROGUEASLATESTPLAYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRogue = ::System::Boolean (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_IsRogue { static constexpr ::std::uintptr_t rva = 0xF2E32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogue"; using Fn = Fn_IsRogue; };
    static ::System::Boolean IsRogue(::RPG::Client::IResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISROGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISROGUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLatestPlayedIndexKey = ::RPG::Client::ResidentActivityPanelIndexKey (*)(const ::MethodInfo*);
    struct Hook_GetLatestPlayedIndexKey { static constexpr ::std::uintptr_t rva = 0xF2E3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestPlayedIndexKey"; using Fn = Fn_GetLatestPlayedIndexKey; };
    static ::RPG::Client::ResidentActivityPanelIndexKey GetLatestPlayedIndexKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_GETLATESTPLAYEDINDEXKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResidentActivityPanelIndexKey (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_GETLATESTPLAYEDINDEXKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLatestPlayedData = ::System::Void (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_SetLatestPlayedData { static constexpr ::std::uintptr_t rva = 0xF2E33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLatestPlayedData"; using Fn = Fn_SetLatestPlayedData; };
    static ::System::Void SetLatestPlayedData(::RPG::Client::IResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETLATESTPLAYEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETLATESTPLAYEDDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetLatestPlayedIndexKey = ::System::Void (*)(::RPG::Client::ResidentActivityPanelIndexKey, const ::MethodInfo*);
    struct Hook_m_SetLatestPlayedIndexKey { static constexpr ::std::uintptr_t rva = 0xF2E3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLatestPlayedIndexKey"; using Fn = Fn_m_SetLatestPlayedIndexKey; };
    static ::System::Void m_SetLatestPlayedIndexKey(::RPG::Client::ResidentActivityPanelIndexKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETLATESTPLAYEDINDEXKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ResidentActivityPanelIndexKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETLATESTPLAYEDINDEXKEY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsShowFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetIsShowFinished { static constexpr ::std::uintptr_t rva = 0xF2E3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsShowFinished"; using Fn = Fn_GetIsShowFinished; };
    static ::System::Boolean GetIsShowFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_GETISSHOWFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_GETISSHOWFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetIsShowFinished = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsShowFinished { static constexpr ::std::uintptr_t rva = 0xF2E35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsShowFinished"; using Fn = Fn_SetIsShowFinished; };
    static ::System::Void SetIsShowFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETISSHOWFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_SETISSHOWFINISHED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRogueOrGridFight = ::System::Boolean (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_IsRogueOrGridFight { static constexpr ::std::uintptr_t rva = 0xF2E3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueOrGridFight"; using Fn = Fn_IsRogueOrGridFight; };
    static ::System::Boolean IsRogueOrGridFight(::RPG::Client::IResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISROGUEORGRIDFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELUTILS_ISROGUEORGRIDFIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentActivityPanelUtils) == 0x10, "ResidentActivityPanelUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
