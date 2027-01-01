#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAC530)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCPLANETFESSTARTMINIGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xEFAC6B0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCMINIGAMEINFO_OFFSET UNITYSDK_OFFSET(0xEFAC900)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCMINIGAMEINFO_OFFSET_2 UNITYSDK_OFFSET(0xEFACDC0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCPLANETFESGAMEBINGOFLIPSCRSP_OFFSET UNITYSDK_OFFSET(0xEFAD020)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEFAD820)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGameBingoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69736u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MatchedList = 0x10u;
    static constexpr ::std::size_t kField_DistributionList = 0x18u;
    static constexpr ::std::size_t kField_Ratio = 0x20u;
    static constexpr ::std::size_t kField_FlipCount = 0x24u;
    static constexpr ::std::size_t kField_MaxFlipCount = 0x28u;
    static constexpr ::std::size_t kField_LastFlippedPos = 0x2Cu;
    static constexpr ::std::size_t kField_IsGameOver = 0x30u;
    static constexpr ::std::size_t kField_IsStart = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAC530u;
    static constexpr ::std::uintptr_t kRva_SyncPlanetFesStartMiniGameScRsp = 0xEFAC6B0u;
    static constexpr ::std::uintptr_t kRva_SyncMiniGameInfo = 0xEFAC900u;
    static constexpr ::std::uintptr_t kRva_SyncMiniGameInfo_2 = 0xEFACDC0u;
    static constexpr ::std::uintptr_t kRva_SyncPlanetFesGameBingoFlipScRsp = 0xEFAD020u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEFAD820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGameBingoData_TypeDefinitionIndex = 69736u;
#pragma pack(push, 1)
class PlanetFesMiniGameBingoData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* MatchedList; // 0x10
    ::Il2CppList<::System::UInt32>* DistributionList; // 0x18
    ::System::UInt32 Ratio; // 0x20
    ::System::UInt32 FlipCount; // 0x24
    ::System::UInt32 MaxFlipCount; // 0x28
    ::System::UInt32 LastFlippedPos; // 0x2C
    ::System::Boolean IsGameOver; // 0x30
    ::System::Boolean IsStart; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncPlanetFesStartMiniGameScRsp = ::System::Void (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*);
    struct Hook_SyncPlanetFesStartMiniGameScRsp { static constexpr ::std::uintptr_t rva = 0xEFAC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlanetFesStartMiniGameScRsp"; using Fn = Fn_SyncPlanetFesStartMiniGameScRsp; };
    ::System::Void SyncPlanetFesStartMiniGameScRsp(::LBFNAJJGCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCPLANETFESSTARTMINIGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCPLANETFESSTARTMINIGAMESCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMiniGameInfo = ::System::Void (*)(void*, ::KFKLIDNFCOP*, const ::MethodInfo*);
    struct Hook_SyncMiniGameInfo { static constexpr ::std::uintptr_t rva = 0xEFAC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMiniGameInfo"; using Fn = Fn_SyncMiniGameInfo; };
    ::System::Void SyncMiniGameInfo(::KFKLIDNFCOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCMINIGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFKLIDNFCOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCMINIGAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMiniGameInfo_2 = ::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*);
    struct Hook_SyncMiniGameInfo_2 { static constexpr ::std::uintptr_t rva = 0xEFACDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMiniGameInfo"; using Fn = Fn_SyncMiniGameInfo_2; };
    ::System::Void SyncMiniGameInfo_2(::BACHHBGNENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCMINIGAMEINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCMINIGAMEINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlanetFesGameBingoFlipScRsp = ::System::Boolean (*)(void*, ::CPLFEKKNLDO*, const ::MethodInfo*);
    struct Hook_SyncPlanetFesGameBingoFlipScRsp { static constexpr ::std::uintptr_t rva = 0xEFAD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlanetFesGameBingoFlipScRsp"; using Fn = Fn_SyncPlanetFesGameBingoFlipScRsp; };
    ::System::Boolean SyncPlanetFesGameBingoFlipScRsp(::CPLFEKKNLDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCPLANETFESGAMEBINGOFLIPSCRSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CPLFEKKNLDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_SYNCPLANETFESGAMEBINGOFLIPSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEFAD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGODATA_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGameBingoData) == 0x38, "PlanetFesMiniGameBingoData size mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, MatchedList) == 0x10, "PlanetFesMiniGameBingoData.MatchedList offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, DistributionList) == 0x18, "PlanetFesMiniGameBingoData.DistributionList offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, Ratio) == 0x20, "PlanetFesMiniGameBingoData.Ratio offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, FlipCount) == 0x24, "PlanetFesMiniGameBingoData.FlipCount offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, MaxFlipCount) == 0x28, "PlanetFesMiniGameBingoData.MaxFlipCount offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, LastFlippedPos) == 0x2C, "PlanetFesMiniGameBingoData.LastFlippedPos offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, IsGameOver) == 0x30, "PlanetFesMiniGameBingoData.IsGameOver offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoData, IsStart) == 0x31, "PlanetFesMiniGameBingoData.IsStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
