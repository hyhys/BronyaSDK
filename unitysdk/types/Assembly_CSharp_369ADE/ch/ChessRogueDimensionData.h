#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD93650)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDD93870)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD93C00)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDD93E20)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SYNCDIMENSIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xDD93E70)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_DIMENSIONINFO_OFFSET UNITYSDK_OFFSET(0xDD94320)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_DIMENSIONINFO_OFFSET UNITYSDK_OFFSET(0xDD94330)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_CABINETINFO_OFFSET UNITYSDK_OFFSET(0xDD94340)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_CABINETINFO_OFFSET UNITYSDK_OFFSET(0xDD94350)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_REPLAYINFO_OFFSET UNITYSDK_OFFSET(0xDD94360)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_REPLAYINFO_OFFSET UNITYSDK_OFFSET(0xDD94370)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_NOUSSTORYINFO_OFFSET UNITYSDK_OFFSET(0xDD94380)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_NOUSSTORYINFO_OFFSET UNITYSDK_OFFSET(0xDD94390)

namespace RPG::Client {
namespace offsets {
struct ChessRogueDimensionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70076u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NousStoryInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReplayInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DimensionInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CabinetInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD93650u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD93870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD93C00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD93E20u;
    static constexpr ::std::uintptr_t kRva_SyncDimensionProgress = 0xDD93E70u;
    static constexpr ::std::uintptr_t kRva_get_DimensionInfo = 0xDD94320u;
    static constexpr ::std::uintptr_t kRva_set_DimensionInfo = 0xDD94330u;
    static constexpr ::std::uintptr_t kRva_get_CabinetInfo = 0xDD94340u;
    static constexpr ::std::uintptr_t kRva_set_CabinetInfo = 0xDD94350u;
    static constexpr ::std::uintptr_t kRva_get_ReplayInfo = 0xDD94360u;
    static constexpr ::std::uintptr_t kRva_set_ReplayInfo = 0xDD94370u;
    static constexpr ::std::uintptr_t kRva_get_NousStoryInfo = 0xDD94380u;
    static constexpr ::std::uintptr_t kRva_set_NousStoryInfo = 0xDD94390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueDimensionData_TypeDefinitionIndex = 70076u;
#pragma pack(push, 1)
class ChessRogueDimensionData : public ::Il2CppObject {
public:
    ::RPG::Client::RogueNousStoryInfo* m_NousStoryInfo_k_u_BackingField; // 0x10
    ::RPG::Client::ChessRogueReplayInfo* m_ReplayInfo_k_u_BackingField; // 0x18
    ::RPG::Client::ChessRogueDimensionInfo* m_DimensionInfo_k_u_BackingField; // 0x20
    ::RPG::Client::ChessRogueCabinetDataInfo* m_CabinetInfo_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD93650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD93870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD93C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD93E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DJEKEGMEHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDimensionProgress = ::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*);
    struct Hook_SyncDimensionProgress { static constexpr ::std::uintptr_t rva = 0xDD93E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDimensionProgress"; using Fn = Fn_SyncDimensionProgress; };
    ::System::Void SyncDimensionProgress(::DJEKEGMEHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SYNCDIMENSIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SYNCDIMENSIONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DimensionInfo = ::RPG::Client::ChessRogueDimensionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionInfo { static constexpr ::std::uintptr_t rva = 0xDD94320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionInfo"; using Fn = Fn_get_DimensionInfo; };
    ::RPG::Client::ChessRogueDimensionInfo* get_DimensionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_DIMENSIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDimensionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_DIMENSIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DimensionInfo = ::System::Void (*)(void*, ::RPG::Client::ChessRogueDimensionInfo*, const ::MethodInfo*);
    struct Hook_set_DimensionInfo { static constexpr ::std::uintptr_t rva = 0xDD94330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DimensionInfo"; using Fn = Fn_set_DimensionInfo; };
    ::System::Void set_DimensionInfo(::RPG::Client::ChessRogueDimensionInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_DIMENSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueDimensionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_DIMENSIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CabinetInfo = ::RPG::Client::ChessRogueCabinetDataInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CabinetInfo { static constexpr ::std::uintptr_t rva = 0xDD94340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CabinetInfo"; using Fn = Fn_get_CabinetInfo; };
    ::RPG::Client::ChessRogueCabinetDataInfo* get_CabinetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_CABINETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueCabinetDataInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_CABINETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CabinetInfo = ::System::Void (*)(void*, ::RPG::Client::ChessRogueCabinetDataInfo*, const ::MethodInfo*);
    struct Hook_set_CabinetInfo { static constexpr ::std::uintptr_t rva = 0xDD94350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CabinetInfo"; using Fn = Fn_set_CabinetInfo; };
    ::System::Void set_CabinetInfo(::RPG::Client::ChessRogueCabinetDataInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_CABINETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueCabinetDataInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_CABINETINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplayInfo = ::RPG::Client::ChessRogueReplayInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayInfo { static constexpr ::std::uintptr_t rva = 0xDD94360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplayInfo"; using Fn = Fn_get_ReplayInfo; };
    ::RPG::Client::ChessRogueReplayInfo* get_ReplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_REPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueReplayInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_REPLAYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplayInfo = ::System::Void (*)(void*, ::RPG::Client::ChessRogueReplayInfo*, const ::MethodInfo*);
    struct Hook_set_ReplayInfo { static constexpr ::std::uintptr_t rva = 0xDD94370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayInfo"; using Fn = Fn_set_ReplayInfo; };
    ::System::Void set_ReplayInfo(::RPG::Client::ChessRogueReplayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_REPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueReplayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_REPLAYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NousStoryInfo = ::RPG::Client::RogueNousStoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NousStoryInfo { static constexpr ::std::uintptr_t rva = 0xDD94380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NousStoryInfo"; using Fn = Fn_get_NousStoryInfo; };
    ::RPG::Client::RogueNousStoryInfo* get_NousStoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_NOUSSTORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousStoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_GET_NOUSSTORYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NousStoryInfo = ::System::Void (*)(void*, ::RPG::Client::RogueNousStoryInfo*, const ::MethodInfo*);
    struct Hook_set_NousStoryInfo { static constexpr ::std::uintptr_t rva = 0xDD94390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NousStoryInfo"; using Fn = Fn_set_NousStoryInfo; };
    ::System::Void set_NousStoryInfo(::RPG::Client::RogueNousStoryInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_NOUSSTORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueNousStoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATA_SET_NOUSSTORYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueDimensionData) == 0x30, "ChessRogueDimensionData size mismatch");
static_assert(offsetof(ChessRogueDimensionData, m_NousStoryInfo_k_u_BackingField) == 0x10, "ChessRogueDimensionData.m_NousStoryInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDimensionData, m_ReplayInfo_k_u_BackingField) == 0x18, "ChessRogueDimensionData.m_ReplayInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDimensionData, m_DimensionInfo_k_u_BackingField) == 0x20, "ChessRogueDimensionData.m_DimensionInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDimensionData, m_CabinetInfo_k_u_BackingField) == 0x28, "ChessRogueDimensionData.m_CabinetInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
