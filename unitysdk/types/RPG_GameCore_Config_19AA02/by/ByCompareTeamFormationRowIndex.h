#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F59F220)
#define RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F59F1F0)
#define RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F59F230)
#define RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F59F4C0)
#define RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F59F4F0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareTeamFormationRowIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23996u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x28u;
    static constexpr ::std::size_t kField_CompareValue = 0x30u;
    static constexpr ::std::size_t kField_ActiveRow = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F59F220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F59F1F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F59F230u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F59F4C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F59F4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareTeamFormationRowIndex_TypeDefinitionIndex = 23996u;
#pragma pack(push, 1)
class ByCompareTeamFormationRowIndex : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::CompareType CompareType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x30
    ::System::Boolean ActiveRow; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F59F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareTeamFormationRowIndex**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F59F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareTeamFormationRowIndex** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareTeamFormationRowIndex**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareTeamFormationRowIndex*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F59F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareTeamFormationRowIndex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareTeamFormationRowIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareTeamFormationRowIndex**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F59F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareTeamFormationRowIndex** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareTeamFormationRowIndex**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareTeamFormationRowIndex*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F59F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareTeamFormationRowIndex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareTeamFormationRowIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARETEAMFORMATIONROWINDEX_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareTeamFormationRowIndex) == 0x40, "ByCompareTeamFormationRowIndex size mismatch");
static_assert(offsetof(ByCompareTeamFormationRowIndex, TargetType) == 0x20, "ByCompareTeamFormationRowIndex.TargetType offset mismatch");
static_assert(offsetof(ByCompareTeamFormationRowIndex, CompareType) == 0x28, "ByCompareTeamFormationRowIndex.CompareType offset mismatch");
static_assert(offsetof(ByCompareTeamFormationRowIndex, CompareValue) == 0x30, "ByCompareTeamFormationRowIndex.CompareValue offset mismatch");
static_assert(offsetof(ByCompareTeamFormationRowIndex, ActiveRow) == 0x38, "ByCompareTeamFormationRowIndex.ActiveRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
