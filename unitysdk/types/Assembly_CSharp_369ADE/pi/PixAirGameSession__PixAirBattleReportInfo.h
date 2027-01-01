#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirGameSession__PixAirPlaneReportInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirGameSession__PixAirStageReportInfo.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_GET_PLANEINFO_OFFSET UNITYSDK_OFFSET(0x13720)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_SET_PLANEINFO_OFFSET UNITYSDK_OFFSET(0x1003E0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_GET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0x1003F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_SET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0x100410)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSession__PixAirBattleReportInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84042u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlaneInfo_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_StageInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_PlaneInfo = 0x13720u;
    static constexpr ::std::uintptr_t kRva_set_PlaneInfo = 0x1003E0u;
    static constexpr ::std::uintptr_t kRva_get_StageInfo = 0x1003F0u;
    static constexpr ::std::uintptr_t kRva_set_StageInfo = 0x100410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSession__PixAirBattleReportInfo_TypeDefinitionIndex = 84042u;
#pragma pack(push, 1)
struct PixAirGameSession__PixAirBattleReportInfo {
    ::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo m_PlaneInfo_k_u_BackingField; // 0x0
    ::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo m_StageInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PlaneInfo = ::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneInfo { static constexpr ::std::uintptr_t rva = 0x13720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneInfo"; using Fn = Fn_get_PlaneInfo; };
    ::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo get_PlaneInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_GET_PLANEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_GET_PLANEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneInfo = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo, const ::MethodInfo*);
    struct Hook_set_PlaneInfo { static constexpr ::std::uintptr_t rva = 0x1003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneInfo"; using Fn = Fn_set_PlaneInfo; };
    ::System::Void set_PlaneInfo(::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_SET_PLANEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession__PixAirPlaneReportInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_SET_PLANEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInfo = ::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfo { static constexpr ::std::uintptr_t rva = 0x1003F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfo"; using Fn = Fn_get_StageInfo; };
    ::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo get_StageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_GET_STAGEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_GET_STAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInfo = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo, const ::MethodInfo*);
    struct Hook_set_StageInfo { static constexpr ::std::uintptr_t rva = 0x100410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInfo"; using Fn = Fn_set_StageInfo; };
    ::System::Void set_StageInfo(::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_SET_STAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession__PixAirStageReportInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRBATTLEREPORTINFO_SET_STAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSession__PixAirBattleReportInfo) == 0x2C, "PixAirGameSession__PixAirBattleReportInfo size mismatch");
static_assert(offsetof(PixAirGameSession__PixAirBattleReportInfo, m_PlaneInfo_k_u_BackingField) == 0x0, "PixAirGameSession__PixAirBattleReportInfo.m_PlaneInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirBattleReportInfo, m_StageInfo_k_u_BackingField) == 0x18, "PixAirGameSession__PixAirBattleReportInfo.m_StageInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
