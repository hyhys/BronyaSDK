#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERAWORKROUNDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE096D0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xDE091D0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE091E0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_WORKIDARR_OFFSET UNITYSDK_OFFSET(0xDE09240)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_NEWCHIMERAIDARR_OFFSET UNITYSDK_OFFSET(0xDE092E0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ISSSR_OFFSET UNITYSDK_OFFSET(0xDE09380)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xDE09420)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_WARNINGTEXT_OFFSET UNITYSDK_OFFSET(0xDE09430)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ARRANGEHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xDE094F0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_RECOMMENDEDARRANGEMENTPRESETIDARR_OFFSET UNITYSDK_OFFSET(0xDE09590)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_DISPLAYTEAMID_OFFSET UNITYSDK_OFFSET(0xDE09630)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONARRANGE_OFFSET UNITYSDK_OFFSET(0xDE098E0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONMISSION_OFFSET UNITYSDK_OFFSET(0xDE09940)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONACCELERATION_OFFSET UNITYSDK_OFFSET(0xDE099A0)
#define RPG_CLIENT_CHIMERAWORKROUNDDATA_ISFINAL_OFFSET UNITYSDK_OFFSET(0xDE09A00)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkRoundData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66127u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoundID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE096D0u;
    static constexpr ::std::uintptr_t kRva_get_RoundID = 0xDE091D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDE091E0u;
    static constexpr ::std::uintptr_t kRva_get_WorkIDArr = 0xDE09240u;
    static constexpr ::std::uintptr_t kRva_get_NewChimeraIDArr = 0xDE092E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSsr = 0xDE09380u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0xDE09420u;
    static constexpr ::std::uintptr_t kRva_get_WarningText = 0xDE09430u;
    static constexpr ::std::uintptr_t kRva_get_ArrangeHintImage = 0xDE094F0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendedArrangementPresetIDArr = 0xDE09590u;
    static constexpr ::std::uintptr_t kRva_get_DisplayTeamID = 0xDE09630u;
    static constexpr ::std::uintptr_t kRva_IsInTutorialOnArrange = 0xDE098E0u;
    static constexpr ::std::uintptr_t kRva_IsInTutorialOnMission = 0xDE09940u;
    static constexpr ::std::uintptr_t kRva_IsInTutorialOnAcceleration = 0xDE099A0u;
    static constexpr ::std::uintptr_t kRva_IsFinal = 0xDE09A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundData_TypeDefinitionIndex = 66127u;
#pragma pack(push, 1)
class ChimeraWorkRoundData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraWorkRoundOptionsData* m_Options_k_u_BackingField; // 0x10
    ::System::UInt32 m_RoundID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundID { static constexpr ::std::uintptr_t rva = 0xDE091D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundID"; using Fn = Fn_get_RoundID; };
    ::System::UInt32 get_RoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraWorkRoundRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDE091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraWorkRoundRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraWorkRoundRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkIDArr { static constexpr ::std::uintptr_t rva = 0xDE09240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkIDArr"; using Fn = Fn_get_WorkIDArr; };
    ::Il2CppArray<::System::UInt32>* get_WorkIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_WORKIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_WORKIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewChimeraIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewChimeraIDArr { static constexpr ::std::uintptr_t rva = 0xDE092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewChimeraIDArr"; using Fn = Fn_get_NewChimeraIDArr; };
    ::Il2CppArray<::System::UInt32>* get_NewChimeraIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_NEWCHIMERAIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_NEWCHIMERAIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSsr = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSsr { static constexpr ::std::uintptr_t rva = 0xDE09380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSsr"; using Fn = Fn_get_IsSsr; };
    ::System::Boolean get_IsSsr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ISSSR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ISSSR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Options = ::RPG::Client::ChimeraWorkRoundOptionsData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0xDE09420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::RPG::Client::ChimeraWorkRoundOptionsData* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkRoundOptionsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WarningText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WarningText { static constexpr ::std::uintptr_t rva = 0xDE09430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WarningText"; using Fn = Fn_get_WarningText; };
    ::RPG::Client::TextID get_WarningText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_WARNINGTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_WARNINGTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrangeHintImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangeHintImage { static constexpr ::std::uintptr_t rva = 0xDE094F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangeHintImage"; using Fn = Fn_get_ArrangeHintImage; };
    ::System::String* get_ArrangeHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ARRANGEHINTIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_ARRANGEHINTIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendedArrangementPresetIDArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendedArrangementPresetIDArr { static constexpr ::std::uintptr_t rva = 0xDE09590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendedArrangementPresetIDArr"; using Fn = Fn_get_RecommendedArrangementPresetIDArr; };
    ::Il2CppArray<::System::UInt32>* get_RecommendedArrangementPresetIDArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_RECOMMENDEDARRANGEMENTPRESETIDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_RECOMMENDEDARRANGEMENTPRESETIDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayTeamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayTeamID { static constexpr ::std::uintptr_t rva = 0xDE09630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayTeamID"; using Fn = Fn_get_DisplayTeamID; };
    ::System::UInt32 get_DisplayTeamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_DISPLAYTEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_GET_DISPLAYTEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTutorialOnArrange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTutorialOnArrange { static constexpr ::std::uintptr_t rva = 0xDE098E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorialOnArrange"; using Fn = Fn_IsInTutorialOnArrange; };
    ::System::Boolean IsInTutorialOnArrange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONARRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONARRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTutorialOnMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTutorialOnMission { static constexpr ::std::uintptr_t rva = 0xDE09940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorialOnMission"; using Fn = Fn_IsInTutorialOnMission; };
    ::System::Boolean IsInTutorialOnMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTutorialOnAcceleration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTutorialOnAcceleration { static constexpr ::std::uintptr_t rva = 0xDE099A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorialOnAcceleration"; using Fn = Fn_IsInTutorialOnAcceleration; };
    ::System::Boolean IsInTutorialOnAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_ISINTUTORIALONACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinal { static constexpr ::std::uintptr_t rva = 0xDE09A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinal"; using Fn = Fn_IsFinal; };
    ::System::Boolean IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDDATA_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDDATA_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundData) == 0x20, "ChimeraWorkRoundData size mismatch");
static_assert(offsetof(ChimeraWorkRoundData, m_Options_k_u_BackingField) == 0x10, "ChimeraWorkRoundData.m_Options_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundData, m_RoundID_k_u_BackingField) == 0x18, "ChimeraWorkRoundData.m_RoundID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
