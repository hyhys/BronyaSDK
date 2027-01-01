#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F47CB80)
#define RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F47CB40)
#define RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F47CB90)
#define RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F47CED0)
#define RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F47CF10)

namespace RPG::GameCore {
namespace offsets {
struct AdventureByPropInPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21767u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGroupID = 0x20u;
    static constexpr ::std::size_t kField_TargetGroupPropID = 0x24u;
    static constexpr ::std::size_t kField_SourceIsOwner = 0x28u;
    static constexpr ::std::size_t kField_AreaName = 0x30u;
    static constexpr ::std::size_t kField_AnchorName = 0x38u;
    static constexpr ::std::size_t kField_IgnoreYAsix = 0x40u;
    static constexpr ::std::size_t kField_Range = 0x44u;
    static constexpr ::std::size_t kField_TargetType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F47CB80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F47CB40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F47CB90u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F47CED0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F47CF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureByPropInPosition_TypeDefinitionIndex = 21767u;
#pragma pack(push, 1)
class AdventureByPropInPosition : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 TargetGroupID; // 0x20
    ::System::UInt32 TargetGroupPropID; // 0x24
    ::System::Boolean SourceIsOwner; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicString* AreaName; // 0x30
    ::RPG::GameCore::DynamicString* AnchorName; // 0x38
    ::System::Boolean IgnoreYAsix; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single Range; // 0x44
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F47CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByPropInPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F47CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByPropInPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByPropInPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByPropInPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F47CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByPropInPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByPropInPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByPropInPosition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F47CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByPropInPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByPropInPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByPropInPosition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F47CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByPropInPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByPropInPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYPROPINPOSITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureByPropInPosition) == 0x50, "AdventureByPropInPosition size mismatch");
static_assert(offsetof(AdventureByPropInPosition, TargetGroupID) == 0x20, "AdventureByPropInPosition.TargetGroupID offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, TargetGroupPropID) == 0x24, "AdventureByPropInPosition.TargetGroupPropID offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, SourceIsOwner) == 0x28, "AdventureByPropInPosition.SourceIsOwner offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, AreaName) == 0x30, "AdventureByPropInPosition.AreaName offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, AnchorName) == 0x38, "AdventureByPropInPosition.AnchorName offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, IgnoreYAsix) == 0x40, "AdventureByPropInPosition.IgnoreYAsix offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, Range) == 0x44, "AdventureByPropInPosition.Range offset mismatch");
static_assert(offsetof(AdventureByPropInPosition, TargetType) == 0x48, "AdventureByPropInPosition.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
