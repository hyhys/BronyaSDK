#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTUREBYISINPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4760C0)
#define RPG_GAMECORE_ADVENTUREBYISINPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F476080)
#define RPG_GAMECORE_ADVENTUREBYISINPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4760D0)
#define RPG_GAMECORE_ADVENTUREBYISINPOSITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F476450)
#define RPG_GAMECORE_ADVENTUREBYISINPOSITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F476490)

namespace RPG::GameCore {
namespace offsets {
struct AdventureByIsInPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21766u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGroupID = 0x20u;
    static constexpr ::std::size_t kField_TargetGroupNPCID = 0x24u;
    static constexpr ::std::size_t kField_TargetName = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::size_t kField_NpcID = 0x34u;
    static constexpr ::std::size_t kField_AreaName = 0x38u;
    static constexpr ::std::size_t kField_AnchorName = 0x40u;
    static constexpr ::std::size_t kField_Position = 0x48u;
    static constexpr ::std::size_t kField_Range = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4760C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F476080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4760D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F476450u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F476490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureByIsInPosition_TypeDefinitionIndex = 21766u;
#pragma pack(push, 1)
class AdventureByIsInPosition : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 TargetGroupID; // 0x20
    ::System::UInt32 TargetGroupNPCID; // 0x24
    ::System::String* TargetName; // 0x28
    ::RPG::GameCore::EntityType TargetType; // 0x30
    ::System::UInt32 NpcID; // 0x34
    ::System::String* AreaName; // 0x38
    ::System::String* AnchorName; // 0x40
    ::RPG::MVector3 Position; // 0x48
    ::System::Single Range; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F476080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsInPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsInPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInPosition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F476450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsInPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINPOSITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINPOSITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInPosition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F476490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsInPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINPOSITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINPOSITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureByIsInPosition) == 0x58, "AdventureByIsInPosition size mismatch");
static_assert(offsetof(AdventureByIsInPosition, TargetGroupID) == 0x20, "AdventureByIsInPosition.TargetGroupID offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, TargetGroupNPCID) == 0x24, "AdventureByIsInPosition.TargetGroupNPCID offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, TargetName) == 0x28, "AdventureByIsInPosition.TargetName offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, TargetType) == 0x30, "AdventureByIsInPosition.TargetType offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, NpcID) == 0x34, "AdventureByIsInPosition.NpcID offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, AreaName) == 0x38, "AdventureByIsInPosition.AreaName offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, AnchorName) == 0x40, "AdventureByIsInPosition.AnchorName offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, Position) == 0x48, "AdventureByIsInPosition.Position offset mismatch");
static_assert(offsetof(AdventureByIsInPosition, Range) == 0x54, "AdventureByIsInPosition.Range offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
