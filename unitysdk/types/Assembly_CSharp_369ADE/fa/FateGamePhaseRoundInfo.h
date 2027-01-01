#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EA9E0)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_REBUILDALLPHASES_OFFSET UNITYSDK_OFFSET(0xE1EB390)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1EBA20)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASEID_OFFSET UNITYSDK_OFFSET(0xE1F8750)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASEINDEX_OFFSET UNITYSDK_OFFSET(0xE1E0DC0)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xE1E1760)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASE_OFFSET UNITYSDK_OFFSET(0xE1E17A0)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_LASTPHASE_OFFSET UNITYSDK_OFFSET(0xE1F8BA0)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUND_OFFSET UNITYSDK_OFFSET(0xE1F8D20)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_PHASEROUNDTEXT_OFFSET UNITYSDK_OFFSET(0xE1F8E50)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASE_B_10_0_OFFSET UNITYSDK_OFFSET(0xE1F9060)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_LASTPHASE_B_12_0_OFFSET UNITYSDK_OFFSET(0xE1F90C0)
#define RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUND_B_14_0_OFFSET UNITYSDK_OFFSET(0xE1F9200)

namespace RPG::Client {
namespace offsets {
struct FateGamePhaseRoundInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66745u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Phases = 0x10u;
    static constexpr ::std::size_t kField_m_RoundIndex = 0x18u;
    static constexpr ::std::size_t kField_m_PhaseID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EA9E0u;
    static constexpr ::std::uintptr_t kRva_RebuildAllPhases = 0xE1EB390u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1EBA20u;
    static constexpr ::std::uintptr_t kRva_get_CurPhaseID = 0xE1F8750u;
    static constexpr ::std::uintptr_t kRva_get_CurPhaseIndex = 0xE1E0DC0u;
    static constexpr ::std::uintptr_t kRva_get_CurRoundIndex = 0xE1E1760u;
    static constexpr ::std::uintptr_t kRva_get_CurPhase = 0xE1E17A0u;
    static constexpr ::std::uintptr_t kRva_get_LastPhase = 0xE1F8BA0u;
    static constexpr ::std::uintptr_t kRva_get_CurRound = 0xE1F8D20u;
    static constexpr ::std::uintptr_t kRva_get_PhaseRoundText = 0xE1F8E50u;
    static constexpr ::std::uintptr_t kRva__get_CurPhase_b_u_10_0 = 0xE1F9060u;
    static constexpr ::std::uintptr_t kRva__get_LastPhase_b_u_12_0 = 0xE1F90C0u;
    static constexpr ::std::uintptr_t kRva__get_CurRound_b_u_14_0 = 0xE1F9200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGamePhaseRoundInfo_TypeDefinitionIndex = 66745u;
#pragma pack(push, 1)
class FateGamePhaseRoundInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FatePhaseInfoItem*>* m_Phases; // 0x10
    ::System::UInt32 m_RoundIndex; // 0x18
    ::System::UInt32 m_PhaseID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildAllPhases = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RebuildAllPhases { static constexpr ::std::uintptr_t rva = 0xE1EB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildAllPhases"; using Fn = Fn_RebuildAllPhases; };
    ::System::Void RebuildAllPhases(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_REBUILDALLPHASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_REBUILDALLPHASES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1EBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KCLHMJHIDOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPhaseID { static constexpr ::std::uintptr_t rva = 0xE1F8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPhaseID"; using Fn = Fn_get_CurPhaseID; };
    ::System::UInt32 get_CurPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPhaseIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPhaseIndex { static constexpr ::std::uintptr_t rva = 0xE1E0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPhaseIndex"; using Fn = Fn_get_CurPhaseIndex; };
    ::System::UInt32 get_CurPhaseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRoundIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoundIndex { static constexpr ::std::uintptr_t rva = 0xE1E1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRoundIndex"; using Fn = Fn_get_CurRoundIndex; };
    ::System::UInt32 get_CurRoundIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUNDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUNDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPhase = ::RPG::Client::FatePhaseInfoItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPhase { static constexpr ::std::uintptr_t rva = 0xE1E17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPhase"; using Fn = Fn_get_CurPhase; };
    ::RPG::Client::FatePhaseInfoItem* get_CurPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FatePhaseInfoItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastPhase = ::RPG::Client::FatePhaseInfoItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastPhase { static constexpr ::std::uintptr_t rva = 0xE1F8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastPhase"; using Fn = Fn_get_LastPhase; };
    ::RPG::Client::FatePhaseInfoItem* get_LastPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_LASTPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FatePhaseInfoItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_LASTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRound = ::RPG::Client::FateRoundInfoItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRound { static constexpr ::std::uintptr_t rva = 0xE1F8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRound"; using Fn = Fn_get_CurRound; };
    ::RPG::Client::FateRoundInfoItem* get_CurRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRoundInfoItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseRoundText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseRoundText { static constexpr ::std::uintptr_t rva = 0xE1F8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseRoundText"; using Fn = Fn_get_PhaseRoundText; };
    ::System::String* get_PhaseRoundText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_PHASEROUNDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_PHASEROUNDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CurPhase_b_u_10_0 = ::System::Boolean (*)(void*, ::RPG::Client::FatePhaseInfoItem*, const ::MethodInfo*);
    struct Hook__get_CurPhase_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE1F9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurPhase>b__10_0"; using Fn = Fn__get_CurPhase_b_u_10_0; };
    ::System::Boolean _get_CurPhase_b_u_10_0(::RPG::Client::FatePhaseInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FatePhaseInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURPHASE_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_LastPhase_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::FatePhaseInfoItem*, const ::MethodInfo*);
    struct Hook__get_LastPhase_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE1F90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_LastPhase>b__12_0"; using Fn = Fn__get_LastPhase_b_u_12_0; };
    ::System::Boolean _get_LastPhase_b_u_12_0(::RPG::Client::FatePhaseInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_LASTPHASE_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FatePhaseInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_LASTPHASE_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CurRound_b_u_14_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRoundInfoItem*, const ::MethodInfo*);
    struct Hook__get_CurRound_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE1F9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurRound>b__14_0"; using Fn = Fn__get_CurRound_b_u_14_0; };
    ::System::Boolean _get_CurRound_b_u_14_0(::RPG::Client::FateRoundInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUND_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRoundInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEPHASEROUNDINFO_GET_CURROUND_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGamePhaseRoundInfo) == 0x20, "FateGamePhaseRoundInfo size mismatch");
static_assert(offsetof(FateGamePhaseRoundInfo, m_Phases) == 0x10, "FateGamePhaseRoundInfo.m_Phases offset mismatch");
static_assert(offsetof(FateGamePhaseRoundInfo, m_RoundIndex) == 0x18, "FateGamePhaseRoundInfo.m_RoundIndex offset mismatch");
static_assert(offsetof(FateGamePhaseRoundInfo, m_PhaseID) == 0x1C, "FateGamePhaseRoundInfo.m_PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
