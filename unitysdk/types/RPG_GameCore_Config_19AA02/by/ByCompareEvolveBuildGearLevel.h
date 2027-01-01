#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5689A0)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F568970)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5689B0)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F568C40)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F568C70)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareEvolveBuildGearLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23574u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGearID = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x24u;
    static constexpr ::std::size_t kField_CompareValue = 0x28u;
    static constexpr ::std::size_t kField_CompareToMax = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5689A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F568970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5689B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F568C40u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F568C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareEvolveBuildGearLevel_TypeDefinitionIndex = 23574u;
#pragma pack(push, 1)
class ByCompareEvolveBuildGearLevel : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 TargetGearID; // 0x20
    ::RPG::GameCore::CompareType CompareType; // 0x24
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x28
    ::System::Boolean CompareToMax; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5689A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F568970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareEvolveBuildGearLevel** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5689B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareEvolveBuildGearLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F568C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareEvolveBuildGearLevel** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F568C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareEvolveBuildGearLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildGearLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDGEARLEVEL_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareEvolveBuildGearLevel) == 0x38, "ByCompareEvolveBuildGearLevel size mismatch");
static_assert(offsetof(ByCompareEvolveBuildGearLevel, TargetGearID) == 0x20, "ByCompareEvolveBuildGearLevel.TargetGearID offset mismatch");
static_assert(offsetof(ByCompareEvolveBuildGearLevel, CompareType) == 0x24, "ByCompareEvolveBuildGearLevel.CompareType offset mismatch");
static_assert(offsetof(ByCompareEvolveBuildGearLevel, CompareValue) == 0x28, "ByCompareEvolveBuildGearLevel.CompareValue offset mismatch");
static_assert(offsetof(ByCompareEvolveBuildGearLevel, CompareToMax) == 0x30, "ByCompareEvolveBuildGearLevel.CompareToMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
