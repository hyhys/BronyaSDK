#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F57CDA0)
#define RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F57CD60)
#define RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F57CDB0)
#define RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F57D050)
#define RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F57D090)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareMissionCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21420u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainMissionID = 0x20u;
    static constexpr ::std::size_t kField_MissionCustomValue = 0x28u;
    static constexpr ::std::size_t kField_EquationType = 0x30u;
    static constexpr ::std::size_t kField_ShowCompareValue = 0x34u;
    static constexpr ::std::size_t kField_TargetValue = 0x38u;
    static constexpr ::std::size_t kField_MissionCustomValueCompare = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F57CDA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F57CD60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F57CDB0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F57D050u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F57D090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareMissionCustomValue_TypeDefinitionIndex = 21420u;
#pragma pack(push, 1)
class ByCompareMissionCustomValue : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 MainMissionID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::MissionCustomValue* MissionCustomValue; // 0x28
    ::RPG::GameCore::CompareType EquationType; // 0x30
    ::System::Boolean ShowCompareValue; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 TargetValue; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::MissionCustomValue* MissionCustomValueCompare; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F57CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMissionCustomValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F57CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareMissionCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMissionCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMissionCustomValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F57CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareMissionCustomValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareMissionCustomValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMissionCustomValue**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F57D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareMissionCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMissionCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMissionCustomValue*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F57D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareMissionCustomValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareMissionCustomValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMISSIONCUSTOMVALUE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareMissionCustomValue) == 0x48, "ByCompareMissionCustomValue size mismatch");
static_assert(offsetof(ByCompareMissionCustomValue, MainMissionID) == 0x20, "ByCompareMissionCustomValue.MainMissionID offset mismatch");
static_assert(offsetof(ByCompareMissionCustomValue, MissionCustomValue) == 0x28, "ByCompareMissionCustomValue.MissionCustomValue offset mismatch");
static_assert(offsetof(ByCompareMissionCustomValue, EquationType) == 0x30, "ByCompareMissionCustomValue.EquationType offset mismatch");
static_assert(offsetof(ByCompareMissionCustomValue, ShowCompareValue) == 0x34, "ByCompareMissionCustomValue.ShowCompareValue offset mismatch");
static_assert(offsetof(ByCompareMissionCustomValue, TargetValue) == 0x38, "ByCompareMissionCustomValue.TargetValue offset mismatch");
static_assert(offsetof(ByCompareMissionCustomValue, MissionCustomValueCompare) == 0x40, "ByCompareMissionCustomValue.MissionCustomValueCompare offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
