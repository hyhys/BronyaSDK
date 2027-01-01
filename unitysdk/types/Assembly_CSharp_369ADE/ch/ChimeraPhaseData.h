#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAPHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF3F60)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0xDDF3A70)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDF3A80)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_NEXTPHASE_OFFSET UNITYSDK_OFFSET(0xDDF3AE0)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_ROUNDIDARR_OFFSET UNITYSDK_OFFSET(0xDDF3C10)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0xDDF3CB0)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_TARGETPARAMS_OFFSET UNITYSDK_OFFSET(0xDDF3D50)
#define RPG_CLIENT_CHIMERAPHASEDATA_GET_LEADERCHARIOTSTATE_OFFSET UNITYSDK_OFFSET(0xDDF3DF0)
#define RPG_CLIENT_CHIMERAPHASEDATA_GETREMAININGROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDDF3E90)
#define RPG_CLIENT_CHIMERAPHASEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDF3F10)

namespace RPG::Client {
namespace offsets {
struct ChimeraPhaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66054u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF3F60u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0xDDF3A70u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDF3A80u;
    static constexpr ::std::uintptr_t kRva_get_NextPhase = 0xDDF3AE0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIDArr = 0xDDF3C10u;
    static constexpr ::std::uintptr_t kRva_get_TargetType = 0xDDF3CB0u;
    static constexpr ::std::uintptr_t kRva_get_TargetParams = 0xDDF3D50u;
    static constexpr ::std::uintptr_t kRva_get_LeaderChariotState = 0xDDF3DF0u;
    static constexpr ::std::uintptr_t kRva_GetRemainingRoundCount = 0xDDF3E90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDF3F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPhaseData_TypeDefinitionIndex = 66054u;
#pragma pack(push, 1)
class ChimeraPhaseData : public ::Il2CppObject {
public:
    ::System::UInt32 m_PhaseID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0xDDF3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraPhaseRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDF3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraPhaseRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraPhaseRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextPhase = ::RPG::Client::ChimeraPhaseData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextPhase { static constexpr ::std::uintptr_t rva = 0xDDF3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextPhase"; using Fn = Fn_get_NextPhase; };
    ::RPG::Client::ChimeraPhaseData* get_NextPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_NEXTPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPhaseData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_NEXTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIDArr { static constexpr ::std::uintptr_t rva = 0xDDF3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIDArr"; using Fn = Fn_get_RoundIDArr; };
    ::Il2CppArray<::System::UInt32>* get_RoundIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_ROUNDIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_ROUNDIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetType = ::RPG::GameCore::ChimeraPhaseTargetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetType { static constexpr ::std::uintptr_t rva = 0xDDF3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetType"; using Fn = Fn_get_TargetType; };
    ::RPG::GameCore::ChimeraPhaseTargetType get_TargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_TARGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraPhaseTargetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_TARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetParams { static constexpr ::std::uintptr_t rva = 0xDDF3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetParams"; using Fn = Fn_get_TargetParams; };
    ::Il2CppArray<::System::UInt32>* get_TargetParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_TARGETPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_TARGETPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaderChariotState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderChariotState { static constexpr ::std::uintptr_t rva = 0xDDF3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderChariotState"; using Fn = Fn_get_LeaderChariotState; };
    ::System::Int32 get_LeaderChariotState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GET_LEADERCHARIOTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GET_LEADERCHARIOTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemainingRoundCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRemainingRoundCount { static constexpr ::std::uintptr_t rva = 0xDDF3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainingRoundCount"; using Fn = Fn_GetRemainingRoundCount; };
    ::System::Int32 GetRemainingRoundCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_GETREMAININGROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_GETREMAININGROUNDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraPhaseData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDF3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraPhaseData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAPHASEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPhaseData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAPHASEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPhaseData) == 0x18, "ChimeraPhaseData size mismatch");
static_assert(offsetof(ChimeraPhaseData, m_PhaseID_k_u_BackingField) == 0x10, "ChimeraPhaseData.m_PhaseID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
