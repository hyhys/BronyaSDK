#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TreasureChallengeStatus.h"

#define RPG_CLIENT_TREASURECHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF77DE40)
#define RPG_CLIENT_TREASURECHALLENGEDATA_GETRAIDID_OFFSET UNITYSDK_OFFSET(0xF77DE50)
#define RPG_CLIENT_TREASURECHALLENGEDATA_GETWORLDLV_OFFSET UNITYSDK_OFFSET(0xF77DE90)
#define RPG_CLIENT_TREASURECHALLENGEDATA_GETCHALLENGESTATUS_OFFSET UNITYSDK_OFFSET(0xF77DED0)
#define RPG_CLIENT_TREASURECHALLENGEDATA_SETCHALLENGESTATUS_OFFSET UNITYSDK_OFFSET(0xF77DF10)
#define RPG_CLIENT_TREASURECHALLENGEDATA_GETISSAVE_OFFSET UNITYSDK_OFFSET(0xF77DF60)
#define RPG_CLIENT_TREASURECHALLENGEDATA_SETISSAVE_OFFSET UNITYSDK_OFFSET(0xF77DFA0)

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71333u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaidID = 0x10u;
    static constexpr ::std::size_t kField_m_Status = 0x14u;
    static constexpr ::std::size_t kField_m_WorldLv = 0x18u;
    static constexpr ::std::size_t kField_m_IsSave = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF77DE40u;
    static constexpr ::std::uintptr_t kRva_GetRaidID = 0xF77DE50u;
    static constexpr ::std::uintptr_t kRva_GetWorldLv = 0xF77DE90u;
    static constexpr ::std::uintptr_t kRva_GetChallengeStatus = 0xF77DED0u;
    static constexpr ::std::uintptr_t kRva_SetChallengeStatus = 0xF77DF10u;
    static constexpr ::std::uintptr_t kRva_GetIsSave = 0xF77DF60u;
    static constexpr ::std::uintptr_t kRva_SetIsSave = 0xF77DFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureChallengeData_TypeDefinitionIndex = 71333u;
#pragma pack(push, 1)
class TreasureChallengeData : public ::Il2CppObject {
public:
    ::System::UInt32 m_RaidID; // 0x10
    ::RPG::Client::TreasureChallengeStatus m_Status; // 0x14
    ::System::UInt32 m_WorldLv; // 0x18
    ::System::Boolean m_IsSave; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TreasureChallengeStatus, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF77DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::TreasureChallengeStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::TreasureChallengeStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRaidID { static constexpr ::std::uintptr_t rva = 0xF77DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaidID"; using Fn = Fn_GetRaidID; };
    ::System::UInt32 GetRaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_GETRAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_GETRAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldLv { static constexpr ::std::uintptr_t rva = 0xF77DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldLv"; using Fn = Fn_GetWorldLv; };
    ::System::UInt32 GetWorldLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_GETWORLDLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_GETWORLDLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeStatus = ::RPG::Client::TreasureChallengeStatus (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeStatus { static constexpr ::std::uintptr_t rva = 0xF77DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeStatus"; using Fn = Fn_GetChallengeStatus; };
    ::RPG::Client::TreasureChallengeStatus GetChallengeStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_GETCHALLENGESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_GETCHALLENGESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChallengeStatus = ::System::Void (*)(void*, ::RPG::Client::TreasureChallengeStatus, const ::MethodInfo*);
    struct Hook_SetChallengeStatus { static constexpr ::std::uintptr_t rva = 0xF77DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChallengeStatus"; using Fn = Fn_SetChallengeStatus; };
    ::System::Void SetChallengeStatus(::RPG::Client::TreasureChallengeStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_SETCHALLENGESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureChallengeStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_SETCHALLENGESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsSave { static constexpr ::std::uintptr_t rva = 0xF77DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsSave"; using Fn = Fn_GetIsSave; };
    ::System::Boolean GetIsSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_GETISSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_GETISSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsSave = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsSave { static constexpr ::std::uintptr_t rva = 0xF77DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsSave"; using Fn = Fn_SetIsSave; };
    ::System::Void SetIsSave(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEDATA_SETISSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEDATA_SETISSAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureChallengeData) == 0x20, "TreasureChallengeData size mismatch");
static_assert(offsetof(TreasureChallengeData, m_RaidID) == 0x10, "TreasureChallengeData.m_RaidID offset mismatch");
static_assert(offsetof(TreasureChallengeData, m_Status) == 0x14, "TreasureChallengeData.m_Status offset mismatch");
static_assert(offsetof(TreasureChallengeData, m_WorldLv) == 0x18, "TreasureChallengeData.m_WorldLv offset mismatch");
static_assert(offsetof(TreasureChallengeData, m_IsSave) == 0x1C, "TreasureChallengeData.m_IsSave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
